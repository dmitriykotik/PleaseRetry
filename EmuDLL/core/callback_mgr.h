#pragma once

#include <vector>
#include <map>
#include <unordered_map>
#include <deque>
#include <mutex>
#include <cstring>
#include <algorithm>
#include <chrono>
#include "steamapi.h"
#include "logger.h"

class CCallbackMgr {
public:
    static CCallbackMgr &Get() {
        static CCallbackMgr instance;
        return instance;
    }

    void RegisterCallback(CCallbackBase *pCallback, int iCallback) {
        if (!pCallback) return;
        std::lock_guard<std::mutex> lock(m_Mutex);

        pCallback->m_nCallbackFlags |= CCallbackBase::k_ECallbackFlagsRegistered;
        pCallback->m_iCallback = iCallback;

        auto &vec = m_Callbacks[iCallback];
        if (std::find(vec.begin(), vec.end(), pCallback) == vec.end()) {
            vec.push_back(pCallback);
        }
        PR_LOG("Registered callback ID=%d (ptr=%p)", iCallback, pCallback);
    }

    void UnregisterCallback(CCallbackBase *pCallback) {
        if (!pCallback) return;
        std::lock_guard<std::mutex> lock(m_Mutex);

        int iCallback = pCallback->m_iCallback;
        pCallback->m_nCallbackFlags &= ~CCallbackBase::k_ECallbackFlagsRegistered;

        auto it = m_Callbacks.find(iCallback);
        if (it != m_Callbacks.end()) {
            auto &vec = it->second;
            vec.erase(std::remove(vec.begin(), vec.end(), pCallback), vec.end());
        }
    }

    void RegisterCallResult(CCallbackBase *pCallback, SteamAPICall_t hAPICall) {
        if (!pCallback || hAPICall == k_uAPICallInvalid) return;
        std::lock_guard<std::mutex> lock(m_Mutex);

        pCallback->m_nCallbackFlags |= CCallbackBase::k_ECallbackFlagsRegistered;
        m_CallResults[hAPICall] = pCallback;
        PR_LOG("Registered CallResult handle=%llu (iCallback=%d)", hAPICall, pCallback->GetICallback());
    }

    void UnregisterCallResult(CCallbackBase *pCallback, SteamAPICall_t hAPICall) {
        if (!pCallback) return;
        std::lock_guard<std::mutex> lock(m_Mutex);

        auto it = m_CallResults.find(hAPICall);
        if (it != m_CallResults.end() && it->second == pCallback) {
            pCallback->m_nCallbackFlags &= ~CCallbackBase::k_ECallbackFlagsRegistered;
            m_CallResults.erase(it);
        }
    }

    template <typename T>
    void PostCallback(const T &data, uint32_t delayMs = 0) {
        std::lock_guard<std::mutex> lock(m_Mutex);
        PendingItem item;
        item.iCallback = T::k_iCallback;
        item.hAPICall = k_uAPICallInvalid;
        item.readyTime = std::chrono::steady_clock::now() + std::chrono::milliseconds(delayMs);
        item.payload.resize(sizeof(T));
        std::memcpy(item.payload.data(), &data, sizeof(T));
        m_Queue.push_back(std::move(item));
    }

    template <typename T>
    SteamAPICall_t PostCallResult(const T &data, uint32_t delayMs = 0) {
        std::lock_guard<std::mutex> lock(m_Mutex);
        SteamAPICall_t hCall = ++m_NextCallHandle;

        PendingItem item;
        item.iCallback = T::k_iCallback;
        item.hAPICall = hCall;
        item.readyTime = std::chrono::steady_clock::now() + std::chrono::milliseconds(delayMs);
        item.payload.resize(sizeof(T));
        std::memcpy(item.payload.data(), &data, sizeof(T));

        CompletedCall comp;
        comp.iCallback = T::k_iCallback;
        comp.payload = item.payload;
        comp.bFailed = false;
        m_CompletedCalls[hCall] = std::move(comp);

        m_Queue.push_back(std::move(item));
        return hCall;
    }

    bool IsAPICallCompleted(SteamAPICall_t hSteamAPICall, bool *pbFailed) {
        std::lock_guard<std::mutex> lock(m_Mutex);
        if (pbFailed) *pbFailed = false;
        auto it = m_CompletedCalls.find(hSteamAPICall);
        if (it != m_CompletedCalls.end()) {
            if (pbFailed) *pbFailed = it->second.bFailed;
            return true;
        }
        return false;
    }

    bool GetAPICallResult(SteamAPICall_t hSteamAPICall, void *pCallback, int cubCallback, int iCallbackExpected, bool *pbFailed) {
        std::lock_guard<std::mutex> lock(m_Mutex);
        if (pbFailed) *pbFailed = false;

        auto it = m_CompletedCalls.find(hSteamAPICall);
        if (it == m_CompletedCalls.end()) return false;

        const CompletedCall &comp = it->second;
        if (comp.iCallback != iCallbackExpected || cubCallback < static_cast<int>(comp.payload.size())) {
            if (pbFailed) *pbFailed = true;
            return false;
        }

        if (pCallback && !comp.payload.empty()) {
            std::memcpy(pCallback, comp.payload.data(), comp.payload.size());
        }
        if (pbFailed) *pbFailed = comp.bFailed;
        m_CompletedCalls.erase(it);
        return true;
    }

    void RunCallbacks() {
        std::vector<PendingItem> readyItems;
        auto now = std::chrono::steady_clock::now();

        {
            std::lock_guard<std::mutex> lock(m_Mutex);
            auto it = m_Queue.begin();
            while (it != m_Queue.end()) {
                if (now >= it->readyTime) {
                    readyItems.push_back(std::move(*it));
                    it = m_Queue.erase(it);
                } else {
                    ++it;
                }
            }
        }

        for (auto &item : readyItems) {
            if (item.hAPICall != k_uAPICallInvalid) {
                CCallbackBase *pTarget = nullptr;
                {
                    std::lock_guard<std::mutex> lock(m_Mutex);
                    auto it = m_CallResults.find(item.hAPICall);
                    if (it != m_CallResults.end()) {
                        pTarget = it->second;
                        pTarget->m_nCallbackFlags &= ~CCallbackBase::k_ECallbackFlagsRegistered;
                        m_CallResults.erase(it);
                    }
                }
                if (pTarget) {
                    pTarget->Run(item.payload.data(), false, item.hAPICall);
                }
            }

            std::vector<CCallbackBase *> listeners;
            {
                std::lock_guard<std::mutex> lock(m_Mutex);
                auto it = m_Callbacks.find(item.iCallback);
                if (it != m_Callbacks.end()) {
                    listeners = it->second;
                }
            }
            for (CCallbackBase *pCb : listeners) {
                if (pCb) {
                    pCb->Run(item.payload.data());
                }
            }
        }
    }

private:
    struct PendingItem {
        int iCallback;
        SteamAPICall_t hAPICall;
        std::chrono::steady_clock::time_point readyTime;
        std::vector<uint8> payload;
    };

    struct CompletedCall {
        int iCallback;
        std::vector<uint8> payload;
        bool bFailed;
    };

    std::mutex m_Mutex;
    SteamAPICall_t m_NextCallHandle = 1000;
    std::map<int, std::vector<CCallbackBase *>> m_Callbacks;
    std::map<SteamAPICall_t, CCallbackBase *> m_CallResults;
    std::unordered_map<SteamAPICall_t, CompletedCall> m_CompletedCalls;
    std::deque<PendingItem> m_Queue;
};
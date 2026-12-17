// main/EmuDLL/core/gc_mgr.h
#pragma once

#include "steamtypes.h"
#include "isteamgamecoordinator.h"
#include "ipc_pipe.h"
#include "callback_mgr.h"
#include "memory_helpers.h"
#include "logger.h"
#include <deque>
#include <vector>
#include <mutex>

class CGameCoordinatorMgr {
public:
    static constexpr uint32 k_EMsgProtoMask = 0x80000000;

    void SetIpc(CIpcPipe* pIpc) { m_pIpc = pIpc; }

    void PushMessage(uint32 unMsgType, const void *pData, uint32 cubData) {
        {
            std::lock_guard<std::mutex> lock(m_Mutex);
            GCMessage msg;
            msg.msgType = unMsgType;
            if (pData && cubData > 0) {
                const auto *bytes = static_cast<const uint8 *>(pData);
                msg.data.assign(bytes, bytes + cubData);
            }
            m_IncomingQueue.push_back(std::move(msg));
        }

        GCMessageAvailable_t cb{};
        cb.m_nMessageSize = cubData;
        CCallbackMgr::Get().PostCallback(cb);
    }

    EGCResults SendMessage(uint32 unMsgType, const void *pubData, uint32 cubData) {
        bool isProto = (unMsgType & k_EMsgProtoMask) != 0;
        uint32 msgId = unMsgType & ~k_EMsgProtoMask;

        PR_LOG("GC SendMessage: ID=%u (proto=%d), size=%u bytes", msgId, isProto ? 1 : 0, cubData);

        std::vector<uint8_t> buf(sizeof(uint32) + cubData);
        std::memcpy(buf.data(), &unMsgType, sizeof(unMsgType));
        if (pubData && cubData > 0) {
            std::memcpy(buf.data() + sizeof(unMsgType), pubData, cubData);
        }

        m_pIpc->Send(IpcOp::GC_Send, buf.data(), static_cast<uint32_t>(buf.size()));

        return k_EGCResultOK;
    }

    bool IsMessageAvailable(uint32 *pcubMsgSize) {
        std::lock_guard<std::mutex> lock(m_Mutex);
        if (m_IncomingQueue.empty()) {
            PREmu::WritePtr(pcubMsgSize, 0);
            return false;
        }

        PREmu::WritePtr(pcubMsgSize, static_cast<uint32>(m_IncomingQueue.front().data.size()));
        return true;
    }

    EGCResults RetrieveMessage(uint32 *punMsgType, void *pubDest, uint32 cubDest, uint32 *pcubMsgSize) {
        std::lock_guard<std::mutex> lock(m_Mutex);
        if (m_IncomingQueue.empty()) {
            PREmu::WritePtr(pcubMsgSize, 0);
            return k_EGCResultNoMessage;
        }

        const GCMessage &front = m_IncomingQueue.front();
        uint32 msgSize = static_cast<uint32>(front.data.size());

        PREmu::WritePtr(punMsgType, front.msgType);
        PREmu::WritePtr(pcubMsgSize, msgSize);

        if (!pubDest || cubDest < msgSize) {
            return k_EGCResultBufferTooSmall;
        }

        if (msgSize > 0) {
            PREmu::WriteBytesToBuffer(front.data.data(), msgSize, pubDest, cubDest);
        }

        m_IncomingQueue.pop_front();
        return k_EGCResultOK;
    }

private:
    struct GCMessage {
        uint32 msgType = 0;
        std::vector<uint8> data;
    };

    CIpcPipe* m_pIpc = nullptr;

    std::mutex m_Mutex;
    std::deque<GCMessage> m_IncomingQueue;
};
// main/EmuDLL/core/memory_helpers.h
#pragma once

#include "steamtypes.h"
#include <string>
#include <cstring>
#include <mutex>
#include <algorithm>

namespace PREmu {

template <typename T, typename U>
inline void WritePtr(T *pOut, const U &value) {
    if (pOut)
        *pOut = static_cast<T>(value);
}

inline uint32 WriteStringToBuffer(const std::string &src, char *pchDest, int cchDestSize) {
    uint32 required = static_cast<uint32>(src.size() + 1);
    if (!pchDest || cchDestSize <= 0)
        return 0;
    size_t copyLen = std::min(src.size(), static_cast<size_t>(cchDestSize - 1));
    if (copyLen > 0)
        std::memcpy(pchDest, src.data(), copyLen);
    pchDest[copyLen] = '\0';
    return static_cast<uint32>(copyLen + 1);
}

inline bool WriteBytesToBuffer(const void *pSrc, uint32 srcSize, void *pDest, uint32 cubDestSize, uint32 *pOutSize = nullptr) {
    WritePtr(pOutSize, srcSize);
    if (!pDest || cubDestSize < srcSize)
        return false;
    if (pSrc && srcSize > 0)
        std::memcpy(pDest, pSrc, srcSize);
    return true;
}

inline void ZeroGameBuffer(void *pDest, size_t cubDestSize) {
    if (pDest && cubDestSize > 0)
        std::memset(pDest, 0, cubDestSize);
}

inline const char *InternString(const std::string &str) {
    static std::mutex s_Mutex;
    static std::string s_Ring[64];
    static size_t s_Idx = 0;

    std::lock_guard<std::mutex> lock(s_Mutex);
    std::string &slot = s_Ring[s_Idx];
    s_Idx = (s_Idx + 1) % 64;
    slot = str;
    return slot.c_str();
}

}
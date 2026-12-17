#pragma once

#include <cstdint>
#include <vector>
#include <string>
#include <mutex>
#include <chrono>

namespace IpcOp {
    constexpr uint16_t Handshake  = 1;
    constexpr uint16_t PollEvents = 2;
    constexpr uint16_t GC_Send    = 3;
    constexpr uint16_t GetAvatar  = 4;
    constexpr uint16_t GetFriends = 5;
}

namespace IpcEvent {
    constexpr uint16_t GC_Message = 100;
}

class CIpcPipe {
public:
    ~CIpcPipe();

    bool Connect(const char* pipeName = "\\\\.\\pipe\\PleaseRetry_IPC");
    void Disconnect();
    bool IsConnected() const;

    bool TryReconnect(uint32_t intervalMs = 3000);

    bool Request(uint16_t opcode, const void* sendData, uint32_t sendSize, std::vector<uint8_t>& outResp);

    bool Request(uint16_t opcode, std::vector<uint8_t>& outResp) { return Request(opcode, nullptr, 0, outResp); }

    bool Send(uint16_t opcode, const void* sendData, uint32_t sendSize) {
        std::vector<uint8_t> dummy;
        return Request(opcode, sendData, sendSize, dummy);
    }

private:
    void DisconnectLocked();

    std::string m_PipeName = "\\\\.\\pipe\\PleaseRetry_IPC";
    void* m_Pipe = nullptr;
    mutable std::mutex m_Mutex;
    std::chrono::steady_clock::time_point m_LastReconnect{};
};
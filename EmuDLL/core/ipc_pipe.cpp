#define WIN32_LEAN_AND_MEAN
#define NOMINMAX
#include <windows.h>

#include "ipc_pipe.h"
#include "logger.h"
#include <cstring>

CIpcPipe::~CIpcPipe() {
    Disconnect();
}

bool CIpcPipe::Connect(const char* pipeName) {
    std::lock_guard<std::mutex> lock(m_Mutex);
    m_PipeName = pipeName;
    if (m_Pipe != nullptr) return true;

    HANDLE h = CreateFileA(
        m_PipeName.c_str(),
        GENERIC_READ | GENERIC_WRITE,
        0, nullptr, OPEN_EXISTING, 0, nullptr);

    if (h == INVALID_HANDLE_VALUE) {
        return false;
    }

    DWORD mode = PIPE_READMODE_MESSAGE;
    if (!SetNamedPipeHandleState(h, &mode, nullptr, nullptr)) {
        CloseHandle(h);
        return false;
    }

    m_Pipe = h;
    PR_LOG("IPC: Подключено к %s", m_PipeName.c_str());
    return true;
}

void CIpcPipe::Disconnect() {
    std::lock_guard<std::mutex> lock(m_Mutex);
    DisconnectLocked();
}

void CIpcPipe::DisconnectLocked() {
    if (m_Pipe != nullptr) {
        CloseHandle(static_cast<HANDLE>(m_Pipe));
        m_Pipe = nullptr;
    }
}

bool CIpcPipe::IsConnected() const {
    std::lock_guard<std::mutex> lock(m_Mutex);
    return m_Pipe != nullptr;
}

bool CIpcPipe::TryReconnect(uint32_t intervalMs) {
    if (IsConnected()) return false;

    auto now = std::chrono::steady_clock::now();
    if (std::chrono::duration_cast<std::chrono::milliseconds>(now - m_LastReconnect).count() < intervalMs) {
        return false;
    }
    m_LastReconnect = now;
    return Connect(m_PipeName.c_str());
}

bool CIpcPipe::Request(uint16_t opcode, const void* sendData, uint32_t sendSize, std::vector<uint8_t>& outResp) {
    std::lock_guard<std::mutex> lock(m_Mutex);
    outResp.clear();
    if (m_Pipe == nullptr) return false;

    std::vector<uint8_t> sendBuf(sizeof(uint16_t) + sendSize);
    std::memcpy(sendBuf.data(), &opcode, sizeof(opcode));
    if (sendData && sendSize > 0)
        std::memcpy(sendBuf.data() + sizeof(opcode), sendData, sendSize);

    std::vector<uint8_t> raw(16384);
    DWORD bytesRead = 0;

    BOOL ok = TransactNamedPipe(
        static_cast<HANDLE>(m_Pipe),
        sendBuf.data(), static_cast<DWORD>(sendBuf.size()),
        raw.data(), static_cast<DWORD>(raw.size()),
        &bytesRead,
        nullptr);

    if (ok)
        raw.resize(bytesRead);
    else {
        DWORD err = GetLastError();
        if (err == ERROR_MORE_DATA) {
            raw.resize(bytesRead);
            uint8_t chunk[16384];
            while (err == ERROR_MORE_DATA) {
                DWORD extra = 0;
                ok = ReadFile(static_cast<HANDLE>(m_Pipe), chunk, sizeof(chunk), &extra, nullptr);
                raw.insert(raw.end(), chunk, chunk + extra);
                if (ok) break;
                err = GetLastError();
            }
        }

        if (!ok) {
            if (err == ERROR_BROKEN_PIPE || err == ERROR_NO_DATA || err == ERROR_PIPE_NOT_CONNECTED) {
                PR_LOG("IPC: Связь с клиентом потеряна (err=%lu)", err);
                DisconnectLocked();
            }
            return false;
        }
    }

    if (raw.empty() || raw[0] == 0)
        return false;

    outResp.assign(raw.begin() + 1, raw.end());
    return true;
}
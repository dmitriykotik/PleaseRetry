// main/EmuDLL/logger.h
#pragma once

#include <cstdio>
#include <cstdarg>
#include <mutex>

namespace PREmu {

inline uint64_t GetElapsedMs() {
    static const auto s_Start = std::chrono::steady_clock::now();
    auto now = std::chrono::steady_clock::now();
    return static_cast<uint64_t>(
        std::chrono::duration_cast<std::chrono::milliseconds>(now - s_Start).count()
    );
}

inline void Log(const char *fmt, ...) {
    static std::mutex s_LogMutex;
    std::lock_guard<std::mutex> lock(s_LogMutex);

    static FILE *s_File = nullptr;
    if (!s_File)
        s_File = std::fopen("pleaseretry.log", "w");

    char buffer[2048];
    va_list args;
    va_start(args, fmt);
    std::vsnprintf(buffer, sizeof(buffer), fmt, args);
    va_end(args);

    uint64_t ms = GetElapsedMs();
    if (s_File) {
        std::fprintf(s_File, "[%7llu ms] [PleaseRetry] %s\n", ms, buffer);
        std::fflush(s_File);
    }
    std::printf("[%7llu ms] [PleaseRetry] %s\n", ms, buffer);
}

}

#define PR_LOG(fmt, ...) PREmu::Log("[%s] " fmt, __FUNCTION__, ##__VA_ARGS__)

#define PR_LOG_ONCE(fmt, ...) do { \
    static bool s_LoggedOnce = false; \
    if (!s_LoggedOnce) { \
        s_LoggedOnce = true; \
        PREmu::Log("[%s] (ONCE) " fmt, __FUNCTION__, ##__VA_ARGS__); \
    } \
} while (0)
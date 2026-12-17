//========= Copyright (C) 2026, dmitriykotik. Released under the MIT License. ==//
// This file is part of PleaseRetryEmu, an open-source project. This software 
// is provided "AS IS", without warranty of any kind, express or implied, 
// including but not limited to the warranties of merchantability, fitness 
// for a particular purpose and noninfringement.
//
// LEGAL NOTICE: This software is an independent compatibility layer and is NOT 
// affiliated with, endorsed, or authorized by Valve Corporation. "Steam" and 
// "Steamworks" are registered trademarks of Valve Corporation. 
//
// Developed strictly for EDUCATIONAL, RESEARCH, and software preservation 
// purposes. The author holds NO LIABILITY for any misuse, legal consequences, 
// or third-party restrictions. All actions are performed at your own risk.
//=============================================================================//

//========= Copyright (C) 2026, dmitriykotik. Released under the MIT License. ==//
// main/EmuDLL/main.cpp

#include "steamapi.h"
#include "core/logger.h"
#include "core/callback_mgr.h"
#include "core/emu_context.h"
#include <cstring>
#include <cstdio>
#include <windows.h>

// Глобальный счётчик инициализаций для SteamInternal_ContextInit
static uintp g_ContextInitCounter = 1;

BOOL APIENTRY DllMain(HMODULE hModule, DWORD ul_reason_for_call, LPVOID lpReserved) {
    switch (ul_reason_for_call) {
        case DLL_PROCESS_ATTACH:
            PR_LOG("DLL attached");
            break;
        case DLL_THREAD_ATTACH:
        case DLL_THREAD_DETACH:
        case DLL_PROCESS_DETACH:
            break;
    }
    return TRUE;
}

static void *ResolveInterface(const char *pszVersion) {
    PR_LOG("Requesting interface: \"%s\"", pszVersion);
    return CEmuContext::Get().ResolveInterface(pszVersion);
}

extern "C" __declspec(dllexport) void* CreateInterface(const char* pName, int* pReturnCode) {
    PR_LOG("CreateInterface: %s", pName ? pName : "null");
    void* iface = CEmuContext::Get().ResolveInterface(pName);
    if (pReturnCode) {
        *pReturnCode = iface ? 0 : 1; // 0 = IFACE_OK, 1 = IFACE_FAILED
    }
    return iface;
}

// ============================================================================
// Инициализация и завершение Steam API
// ============================================================================
bool InitStop = false;

#if defined(_PS3)
PR_API bool PR_CALLTYPE SteamAPI_Init(SteamPS3Params_t *pParams) {
    PR_LOG("Called (PS3)");
    return true;
}
#else
PR_API bool PR_CALLTYPE SteamAPI_Init() {
    auto& ctx = CEmuContext::Get();

    if (ctx.m_Ipc.IsConnected()) {
        return true;
    }

    if (!ctx.m_Ipc.Connect()) {
        PR_LOG("SteamAPI_Init: Клиент не найден, отменяем запуск.");
        InitStop = true;
        return false;
    }

    uint32_t appId = 730;
    std::vector<uint8_t> resp;

    if (!ctx.m_Ipc.Request(IpcOp::Handshake, &appId, sizeof(appId), resp) || resp.size() < sizeof(ProfileData)) {
        ctx.m_Ipc.Disconnect();
        InitStop = true;
        return false;
    }

    // Копируем полученные байты в структуру профиля
    std::memcpy(&ctx.m_Profile, resp.data(), sizeof(ProfileData));

    // Даём менеджеру GC доступ к пайпу
    ctx.m_GCMgr.SetIpc(&ctx.m_Ipc);

    PR_LOG("SteamAPI_Init: Профиль от клиента -> '%s' (AccountID=%u, Lang=%s, Country=%s)",
        ctx.m_Profile.personaName, ctx.m_Profile.accountId,
        ctx.m_Profile.language, ctx.m_Profile.country);
    return true;
}
#endif

PR_API bool PR_CALLTYPE SteamAPI_InitSafe() {
    auto& ctx = CEmuContext::Get();

    if (ctx.m_Ipc.IsConnected()) {
        return true;
    }

    if (!ctx.m_Ipc.Connect()) {
        PR_LOG("SteamAPI_Init: Клиент не найден, отменяем запуск.");
        InitStop = true;
        return false;
    }

    uint32_t appId = 730;
    std::vector<uint8_t> resp;

    if (!ctx.m_Ipc.Request(IpcOp::Handshake, &appId, sizeof(appId), resp) || resp.size() < sizeof(ProfileData)) {
        ctx.m_Ipc.Disconnect();
        InitStop = true;
        return false;
    }

    // Копируем полученные байты в структуру профиля
    std::memcpy(&ctx.m_Profile, resp.data(), sizeof(ProfileData));

    // Даём менеджеру GC доступ к пайпу
    ctx.m_GCMgr.SetIpc(&ctx.m_Ipc);

    PR_LOG("SteamAPI_Init: Профиль от клиента -> '%s' (AccountID=%u, Lang=%s, Country=%s)",
        ctx.m_Profile.personaName, ctx.m_Profile.accountId,
        ctx.m_Profile.language, ctx.m_Profile.country);
    return true;
}

PR_API ESteamAPIInitResult PR_CALLTYPE SteamAPI_InitFlat(SteamErrMsg *pOutErrMsg) {
    PR_LOG("Called");
    return k_ESteamAPIInitResult_OK;
}

PR_API ESteamAPIInitResult PR_CALLTYPE SteamInternal_SteamAPI_Init(const char *pszInternalCheckInterfaceVersions, SteamErrMsg *pOutErrMsg) {
    PR_LOG("Called");
    if (pszInternalCheckInterfaceVersions) {
        // В pszInternalCheckInterfaceVersions лежит список строк версий через '\0', заканчивающийся двойным '\0'
        const char *p = pszInternalCheckInterfaceVersions;
        while (*p) {
            PR_LOG("Game uses interface version: %s", p);
            p += std::strlen(p) + 1;
        }
    }
    return k_ESteamAPIInitResult_OK;
}

PR_API void PR_CALLTYPE SteamAPI_Shutdown() {
    PR_LOG("Called");
}

PR_API bool PR_CALLTYPE SteamAPI_RestartApp(uint32 unOwnAppID) {
    PR_LOG("AppID=%u -> returning false (no restart needed)", unOwnAppID);
    return false;
}

PR_API bool PR_CALLTYPE SteamAPI_RestartAppIfNecessary(uint32 unOwnAppID) {
    PR_LOG("AppID=%u -> returning false (no restart needed)", unOwnAppID);
    return false;
}

PR_API void PR_CALLTYPE SteamAPI_ReleaseCurrentThreadMemory() {}

// ============================================================================
// Минидампы и статус Steam
// ============================================================================

PR_API void PR_CALLTYPE SteamAPI_WriteMiniDump(uint32 uStructuredExceptionCode, void *pvExceptionInfo, uint32 uBuildID) {
    PR_LOG("ExceptionCode=0x%X, BuildID=%u", uStructuredExceptionCode, uBuildID);
}

PR_API void PR_CALLTYPE SteamAPI_SetMiniDumpComment(const char *pchMsg) {}

PR_API void PR_CALLTYPE SteamAPI_UseBreakpadCrashHandler(char const *pchVersion, char const *pchDate, char const *pchTime, bool bFullMemoryDumps, void *pvContext, PFNPreMinidumpCallback m_pfnPreMinidumpCallback) {
    PR_LOG("Version=%s, Date=%s", pchVersion ? pchVersion : "null", pchDate ? pchDate : "null");
}

PR_API void PR_CALLTYPE SteamAPI_SetBreakpadAppID(uint32 unAppID) {
    PR_LOG("AppID=%u", unAppID);
}

PR_API bool PR_CALLTYPE SteamAPI_IsSteamRunning() {
    return !InitStop;
}

PR_API const char *PR_CALLTYPE SteamAPI_GetSteamInstallPath() {
    return ".";
}

PR_API void PR_CALLTYPE SteamAPI_SetTryCatchCallbacks(bool bTryCatchCallbacks) {}

// ============================================================================
// Коллбэки и цикл выполнения
// ============================================================================

PR_API void PR_CALLTYPE SteamAPI_RunCallbacks() {
    auto& ctx = CEmuContext::Get();

    if (ctx.m_Ipc.TryReconnect()) {
        uint32_t appId = 730;
        std::vector<uint8_t> resp;
        if (ctx.m_Ipc.Request(IpcOp::Handshake, &appId, sizeof(appId), resp) && resp.size() >= sizeof(ProfileData)) {
            std::memcpy(&ctx.m_Profile, resp.data(), sizeof(ProfileData));
        }
    }

    // 2. Раз в 50 мс забираем накопившиеся события от клиента
    if (ctx.m_Ipc.IsConnected()) {
        static auto lastPoll = std::chrono::steady_clock::now();
        auto now = std::chrono::steady_clock::now();

        if (std::chrono::duration_cast<std::chrono::milliseconds>(now - lastPoll).count() >= 50) {
            lastPoll = now;

            std::vector<uint8_t> ev;
            // Цикл while заберёт сразу все события из очереди (например, 4004 и 9110 за один кадр)
            while (ctx.m_Ipc.Request(IpcOp::PollEvents, ev) && ev.size() >= 2) {
                uint16_t eventOp = 0;
                std::memcpy(&eventOp, ev.data(), 2);
                const uint8_t* payload = ev.data() + 2;
                uint32_t payloadSize = static_cast<uint32_t>(ev.size() - 2);

                if (eventOp == IpcEvent::GC_Message && payloadSize >= 4) {
                    uint32 msgType = 0;
                    std::memcpy(&msgType, payload, 4);
                    ctx.m_GCMgr.PushMessage(msgType, payload + 4, payloadSize - 4);
                }
                // Сюда в будущем добавятся новые события:
                // else if (eventOp == IpcEvent::FriendUpdated) { ... }
            }
        }
    }

    CCallbackMgr::Get().RunCallbacks();
}

PR_API void PR_CALLTYPE Steam_RunCallbacks(HSteamPipe hSteamPipe, bool bGameServerCallbacks) {
    CCallbackMgr::Get().RunCallbacks();
}

PR_API void PR_CALLTYPE SteamAPI_RegisterCallback(CCallbackBase *pCallback, int iCallback) {
    CCallbackMgr::Get().RegisterCallback(pCallback, iCallback);
}

PR_API void PR_CALLTYPE SteamAPI_UnregisterCallback(CCallbackBase *pCallback) {
    CCallbackMgr::Get().UnregisterCallback(pCallback);
}

PR_API void PR_CALLTYPE SteamAPI_RegisterCallResult(CCallbackBase *pCallback, SteamAPICall_t hAPICall) {
    CCallbackMgr::Get().RegisterCallResult(pCallback, hAPICall);
}

PR_API void PR_CALLTYPE SteamAPI_UnregisterCallResult(CCallbackBase *pCallback, SteamAPICall_t hAPICall) {
    CCallbackMgr::Get().UnregisterCallResult(pCallback, hAPICall);
}

// ============================================================================
// Пайпы, Юзеры и Фабрики Интерфейсов (SteamInternal_*)
// ============================================================================

PR_API void PR_CALLTYPE Steam_RegisterInterfaceFuncs(void *hModule) {
    PR_LOG("hModule=%p", hModule);
}

PR_API HSteamUser PR_CALLTYPE Steam_GetHSteamUserCurrent() { return 1; }
PR_API HSteamPipe PR_CALLTYPE GetHSteamPipe() { return 1; }
PR_API HSteamUser PR_CALLTYPE GetHSteamUser() { return 1; }
PR_API HSteamPipe PR_CALLTYPE SteamAPI_GetHSteamPipe() { return 1; }
PR_API HSteamUser PR_CALLTYPE SteamAPI_GetHSteamUser() { return 1; }
PR_API HSteamPipe PR_CALLTYPE SteamGameServer_GetHSteamPipe() { return 1; }
PR_API HSteamUser PR_CALLTYPE SteamGameServer_GetHSteamUser() { return 1; }

PR_API bool PR_CALLTYPE SteamInternal_Init() {
    PR_LOG("Called");
    return true;
}

// Структура блока контекста, которую передаёт бинарник игры в SteamInternal_ContextInit
struct SteamContextInitDataLayout {
    void (PR_CALLTYPE *pfnInit)(void *pCtx);
    uintp counter;
    void *pInterface;
};

PR_API void *PR_CALLTYPE SteamInternal_ContextInit(void *pContextInitData) {
    if (!pContextInitData) return nullptr;
    auto *pData = static_cast<SteamContextInitDataLayout *>(pContextInitData);
    if (pData->counter != g_ContextInitCounter) {
        pData->counter = g_ContextInitCounter;
        if (pData->pfnInit) {
            pData->pfnInit(&pData->pInterface);
        }
    }
    return &pData->pInterface;
}

PR_API void *PR_CALLTYPE SteamInternal_CreateInterface(const char *ver) {
    if (InitStop)
        return nullptr;
    return ResolveInterface(ver);
}

PR_API void *PR_CALLTYPE SteamInternal_FindOrCreateUserInterface(HSteamUser hSteamUser, const char *pszVersion) {
    if (InitStop)
        return nullptr;
    return ResolveInterface(pszVersion);
}

PR_API void *PR_CALLTYPE SteamInternal_FindOrCreateGameServerInterface(HSteamUser hSteamUser, const char *pszVersion) {
    if (InitStop)
        return nullptr;
    return ResolveInterface(pszVersion);
}

// ============================================================================
// Manual Dispatch API
// ============================================================================

PR_API void PR_CALLTYPE SteamAPI_ManualDispatch_Init() { PR_LOG("Called"); }
PR_API void PR_CALLTYPE SteamAPI_ManualDispatch_RunFrame(HSteamPipe hSteamPipe) {}
PR_API bool PR_CALLTYPE SteamAPI_ManualDispatch_GetNextCallback(HSteamPipe hSteamPipe, CallbackMsg_t *pCallbackMsg) { return false; }
PR_API void PR_CALLTYPE SteamAPI_ManualDispatch_FreeLastCallback(HSteamPipe hSteamPipe) {}
PR_API bool PR_CALLTYPE SteamAPI_ManualDispatch_GetAPICallResult(HSteamPipe hSteamPipe, SteamAPICall_t hSteamAPICall, void *pCallback, int cubCallback, int iCallbackExpected, bool *pbFailed) { return false; }

// ============================================================================
// GameServer API
// ============================================================================

PR_API bool PR_CALLTYPE SteamGameServer_Init(uint32 unIP, uint16 usSteamPort, uint16 usGamePort, uint16 usQueryPort, EServerMode eServerMode, const char *pchVersionString) {
    PR_LOG("GamePort=%u, QueryPort=%u, Version=%s", usGamePort, usQueryPort, pchVersionString ? pchVersionString : "null");
    return true;
}

PR_API bool PR_CALLTYPE SteamGameServer_InitSafe(uint32 unIP, uint16 usSteamPort, uint16 usGamePort, uint16 usQueryPort, EServerMode eServerMode, const char *pchVersionString) {
    return SteamGameServer_Init(unIP, usSteamPort, usGamePort, usQueryPort, eServerMode, pchVersionString);
}

PR_API bool PR_CALLTYPE SteamInternal_GameServer_Init(uint32 unIP, uint16 usGamePort, uint16 usQueryPort, EServerMode eServerMode, const char *pchVersionString) {
    return SteamGameServer_Init(unIP, 0, usGamePort, usQueryPort, eServerMode, pchVersionString);
}

PR_API ESteamAPIInitResult PR_CALLTYPE SteamInternal_GameServer_Init_V2(uint32 unIP, uint16 usGamePort, uint16 usQueryPort, EServerMode eServerMode, const char *pchVersionString, const char *pszInternalCheckInterfaceVersions, SteamErrMsg *pOutErrMsg) {
    SteamGameServer_Init(unIP, 0, usGamePort, usQueryPort, eServerMode, pchVersionString);
    return k_ESteamAPIInitResult_OK;
}

PR_API void PR_CALLTYPE SteamGameServer_Shutdown() { PR_LOG("Called"); }
PR_API void PR_CALLTYPE SteamGameServer_RunCallbacks() { CCallbackMgr::Get().RunCallbacks(); }
PR_API bool PR_CALLTYPE SteamGameServer_BSecure() { return true; }
PR_API uint64 PR_CALLTYPE SteamGameServer_GetSteamID() { return CSteamID(1, k_EUniversePublic, k_EAccountTypeAnonGameServer).ConvertToUint64(); }
PR_API uint32 PR_CALLTYPE SteamGameServer_GetIPCCallCount() { return 1; }

PR_API void *PR_CALLTYPE SteamGameServerInternal_CreateInterface(const char *ver) {
    return ResolveInterface(ver);
}

PR_API HSteamPipe PR_CALLTYPE Steam_GetHSteamPipe() {
    return 1;
}

// ============================================================================
// Прямые экспорты интерфейсов для движка Source и старых игр
// ============================================================================

PR_API void *PR_CALLTYPE SteamClient() { return ResolveInterface("SteamClient017"); }
PR_API void *PR_CALLTYPE SteamUser() { return ResolveInterface("SteamUser019"); }
PR_API void *PR_CALLTYPE SteamFriends() { return ResolveInterface("SteamFriends015"); }
PR_API void *PR_CALLTYPE SteamUtils() { return ResolveInterface("SteamUtils009"); }
PR_API void *PR_CALLTYPE SteamMatchmaking() { return ResolveInterface("SteamMatchMaking009"); }
PR_API void *PR_CALLTYPE SteamUserStats() { return ResolveInterface("STEAMUSERSTATS_INTERFACE_VERSION011"); }
PR_API void *PR_CALLTYPE SteamApps() { return ResolveInterface("STEAMAPPS_INTERFACE_VERSION008"); }
PR_API void *PR_CALLTYPE SteamNetworking() { return ResolveInterface("SteamNetworking005"); }
PR_API void *PR_CALLTYPE SteamMatchmakingServers() { return ResolveInterface("SteamMatchMakingServers002"); }
PR_API void *PR_CALLTYPE SteamRemoteStorage() { return ResolveInterface("STEAMREMOTESTORAGE_INTERFACE_VERSION014"); }
PR_API void *PR_CALLTYPE SteamScreenshots() { return ResolveInterface("STEAMSCREENSHOTS_INTERFACE_VERSION003"); }
PR_API void *PR_CALLTYPE SteamHTTP() { return ResolveInterface("STEAMHTTP_INTERFACE_VERSION002"); }
PR_API void *PR_CALLTYPE SteamUnifiedMessages() { return ResolveInterface("STEAMUNIFIEDMESSAGES_INTERFACE_VERSION001"); }
PR_API void *PR_CALLTYPE SteamController() { return ResolveInterface("SteamController006"); }
PR_API void *PR_CALLTYPE SteamUGC() { return ResolveInterface("STEAMUGC_INTERFACE_VERSION010"); }
PR_API void *PR_CALLTYPE SteamAppList() { return ResolveInterface("STEAMAPPLIST_INTERFACE_VERSION001"); }
PR_API void *PR_CALLTYPE SteamMusic() { return ResolveInterface("STEAMMUSIC_INTERFACE_VERSION001"); }
PR_API void *PR_CALLTYPE SteamMusicRemote() { return ResolveInterface("STEAMMUSICREMOTE_INTERFACE_VERSION001"); }
PR_API void *PR_CALLTYPE SteamHTMLSurface() { return ResolveInterface("STEAMHTMLSURFACE_INTERFACE_VERSION_004"); }
PR_API void *PR_CALLTYPE SteamInventory() { return ResolveInterface("STEAMINVENTORY_INTERFACE_V002"); }
PR_API void *PR_CALLTYPE SteamVideo() { return ResolveInterface("STEAMVIDEO_INTERFACE_V002"); }

PR_API void *PR_CALLTYPE SteamGameServer() { return ResolveInterface("SteamGameServer012"); }
PR_API void *PR_CALLTYPE SteamGameServerUtils() { return ResolveInterface("SteamUtils009"); }
PR_API void *PR_CALLTYPE SteamGameServerNetworking() { return ResolveInterface("SteamNetworking005"); }
PR_API void *PR_CALLTYPE SteamGameServerStats() { return ResolveInterface("SteamGameServerStats001"); }
PR_API void *PR_CALLTYPE SteamGameServerHTTP() { return ResolveInterface("STEAMHTTP_INTERFACE_VERSION002"); }
PR_API void *PR_CALLTYPE SteamGameServerInventory() { return ResolveInterface("STEAMINVENTORY_INTERFACE_V002"); }
PR_API void *PR_CALLTYPE SteamGameServerUGC() { return ResolveInterface("STEAMUGC_INTERFACE_VERSION010"); }
PR_API void *PR_CALLTYPE SteamGameServerApps() { return ResolveInterface("STEAMAPPS_INTERFACE_VERSION008"); }
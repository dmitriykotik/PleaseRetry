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

#include "csteamclient.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

HSteamPipe CSteamClient::CreateSteamPipe() {
    PR_LOG("-> 1");
    return 1;
}

bool CSteamClient::BReleaseSteamPipe(HSteamPipe hSteamPipe) {
    PR_LOG("hSteamPipe=%d", hSteamPipe);
    return true;
}

HSteamUser CSteamClient::ConnectToGlobalUser(HSteamPipe hSteamPipe) {
    PR_LOG("hSteamPipe=%d -> 1", hSteamPipe);
    return 1;
}

HSteamUser CSteamClient::CreateLocalUser(HSteamPipe *phSteamPipe) {
    if (phSteamPipe) *phSteamPipe = 1;
    return 1;
}

void CSteamClient::ReleaseUser(HSteamPipe hSteamPipe, HSteamUser hUser) {
    PR_LOG("Called stub");
}

ISteamUser *CSteamClient::GetISteamUser(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamUser *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

ISteamGameServer *CSteamClient::GetISteamGameServer(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamGameServer *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

void CSteamClient::SetLocalIPBinding(uint32 unIP, uint16 usPort) {
    PR_LOG("Called stub");
}

ISteamFriends *CSteamClient::GetISteamFriends(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamFriends *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

ISteamUtils *CSteamClient::GetISteamUtils(HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamUtils *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

ISteamMatchmaking *CSteamClient::GetISteamMatchmaking(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamMatchmaking *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

ISteamContentServer *CSteamClient::GetISteamContentServer(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamContentServer *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

ISteamMasterServerUpdater *CSteamClient::GetISteamMasterServerUpdater(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamMasterServerUpdater *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

ISteamMatchmakingServers *CSteamClient::GetISteamMatchmakingServers(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamMatchmakingServers *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

void *CSteamClient::GetISteamGenericInterface(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? m_pContext->ResolveInterface(pchVersion) : nullptr;
}

void CSteamClient::RunFrame() {
    PR_LOG("Called stub");
}

uint32 CSteamClient::GetIPCCallCount() {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

ISteamUserStats *CSteamClient::GetISteamUserStats(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamUserStats *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

ISteamApps *CSteamClient::GetISteamApps(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamApps *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

ISteamNetworking *CSteamClient::GetISteamNetworking(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamNetworking *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

void CSteamClient::SetWarningMessageHook(SteamAPIWarningMessageHook_t pFunction) {
    PR_LOG("Called stub");
}

ISteamRemoteStorage *CSteamClient::GetISteamRemoteStorage(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamRemoteStorage *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

HSteamUser CSteamClient::CreateLocalUser(HSteamPipe *phSteamPipe, EAccountType eAccountType) {
    if (phSteamPipe) *phSteamPipe = 1;
    return 1;
}

ISteamGameServerStats *CSteamClient::GetISteamGameServerStats(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamGameServerStats *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

bool CSteamClient::BShutdownIfAllPipesClosed() {
    PR_LOG("Called stub");
    return false;
}

#ifdef _PS3
ISteamPS3OverlayRender *CSteamClient::GetISteamPS3OverlayRender() {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamPS3OverlayRender *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

#endif

ISteamHTTP *CSteamClient::GetISteamHTTP(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamHTTP *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

ISteamScreenshots *CSteamClient::GetISteamScreenshots(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamScreenshots *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

ISteamUnifiedMessages *CSteamClient::GetISteamUnifiedMessages(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamUnifiedMessages *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

ISteamController *CSteamClient::GetISteamController(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamController *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

ISteamUGC *CSteamClient::GetISteamUGC(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamUGC *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

ISteamInventory *CSteamClient::GetISteamInventory(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamInventory *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

ISteamVideo *CSteamClient::GetISteamVideo(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamVideo *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

ISteamAppList *CSteamClient::GetISteamAppList(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamAppList *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

ISteamMusic *CSteamClient::GetISteamMusic(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamMusic *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

ISteamMusicRemote *CSteamClient::GetISteamMusicRemote(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamMusicRemote *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

ISteamHTMLSurface *CSteamClient::GetISteamHTMLSurface(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamHTMLSurface *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

void CSteamClient::Set_SteamAPI_CPostAPIResultInProcess(SteamAPI_PostAPIResultInProcess_t func) {
    PR_LOG("Called stub");
}

void CSteamClient::Remove_SteamAPI_CPostAPIResultInProcess(SteamAPI_PostAPIResultInProcess_t func) {
    PR_LOG("Called stub");
}

void CSteamClient::Set_SteamAPI_CCheckCallbackRegisteredInProcess(SteamAPI_CheckCallbackRegistered_t func) {
    PR_LOG("Called stub");
}

void *CSteamClient::DEPRECATED_GetISteamUnifiedMessages(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("pchVersion=%s", pchVersion ? pchVersion : "null");
    return m_pContext ? m_pContext->ResolveInterface(pchVersion) : nullptr;
}

void CSteamClient::DEPRECATED_Set_SteamAPI_CPostAPIResultInProcess(void ( *fnArg0)()) {
    PR_LOG("Called stub");
}

void CSteamClient::DEPRECATED_Remove_SteamAPI_CPostAPIResultInProcess(void ( *fnArg0)()) {
    PR_LOG("Called stub");
}

ISteamParentalSettings *CSteamClient::GetISteamParentalSettings(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamParentalSettings *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

ISteamGameSearch *CSteamClient::GetISteamGameSearch(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamGameSearch *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

ISteamInput *CSteamClient::GetISteamInput(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamInput *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

ISteamParties *CSteamClient::GetISteamParties(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamParties *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

ISteamRemotePlay *CSteamClient::GetISteamRemotePlay(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) {
    PR_LOG("Called stub");
    return m_pContext ? static_cast<ISteamRemotePlay *>(m_pContext->ResolveInterface(pchVersion)) : nullptr;
}

void CSteamClient::SetLocalIPBinding(const SteamIPAddress_t &unIP, uint16 usPort) {
    PR_LOG("Called stub");
}

void CSteamClient::DestroyAllInterfaces() {
    PR_LOG("Called stub");
}

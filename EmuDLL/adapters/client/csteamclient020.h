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

#pragma once

#include "isteamclient020.h"
#include "../../implementations/csteamclient.h"

class CSteamClient020 : public ISteamClient020 {
private:
    CSteamClient *m_pImpl;

public:
    explicit CSteamClient020(CSteamClient *pImpl) : m_pImpl(pImpl) {}

    HSteamPipe CreateSteamPipe() override {
        return m_pImpl->CreateSteamPipe();
    }

    bool BReleaseSteamPipe(HSteamPipe hSteamPipe) override {
        return m_pImpl->BReleaseSteamPipe(hSteamPipe);
    }

    HSteamUser ConnectToGlobalUser(HSteamPipe hSteamPipe) override {
        return m_pImpl->ConnectToGlobalUser(hSteamPipe);
    }

    HSteamUser CreateLocalUser(HSteamPipe *phSteamPipe, EAccountType eAccountType) override {
        return m_pImpl->CreateLocalUser(phSteamPipe, eAccountType);
    }

    void ReleaseUser(HSteamPipe hSteamPipe, HSteamUser hUser) override {
        m_pImpl->ReleaseUser(hSteamPipe, hUser);
    }

    ISteamUser *GetISteamUser(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) override {
        return m_pImpl->GetISteamUser(hSteamUser, hSteamPipe, pchVersion);
    }

    ISteamGameServer *GetISteamGameServer(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) override {
        return m_pImpl->GetISteamGameServer(hSteamUser, hSteamPipe, pchVersion);
    }

    void SetLocalIPBinding(const SteamIPAddress_t &unIP, uint16 usPort) override {
        m_pImpl->SetLocalIPBinding(unIP, usPort);
    }

    ISteamFriends *GetISteamFriends(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) override {
        return m_pImpl->GetISteamFriends(hSteamUser, hSteamPipe, pchVersion);
    }

    ISteamUtils *GetISteamUtils(HSteamPipe hSteamPipe, const char *pchVersion) override {
        return m_pImpl->GetISteamUtils(hSteamPipe, pchVersion);
    }

    ISteamMatchmaking *GetISteamMatchmaking(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) override {
        return m_pImpl->GetISteamMatchmaking(hSteamUser, hSteamPipe, pchVersion);
    }

    ISteamMatchmakingServers *GetISteamMatchmakingServers(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) override {
        return m_pImpl->GetISteamMatchmakingServers(hSteamUser, hSteamPipe, pchVersion);
    }

    void *GetISteamGenericInterface(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) override {
        return m_pImpl->GetISteamGenericInterface(hSteamUser, hSteamPipe, pchVersion);
    }

    ISteamUserStats *GetISteamUserStats(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) override {
        return m_pImpl->GetISteamUserStats(hSteamUser, hSteamPipe, pchVersion);
    }

    ISteamGameServerStats *GetISteamGameServerStats(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char *pchVersion) override {
        return m_pImpl->GetISteamGameServerStats(hSteamuser, hSteamPipe, pchVersion);
    }

    ISteamApps *GetISteamApps(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) override {
        return m_pImpl->GetISteamApps(hSteamUser, hSteamPipe, pchVersion);
    }

    ISteamNetworking *GetISteamNetworking(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) override {
        return m_pImpl->GetISteamNetworking(hSteamUser, hSteamPipe, pchVersion);
    }

    ISteamRemoteStorage *GetISteamRemoteStorage(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char *pchVersion) override {
        return m_pImpl->GetISteamRemoteStorage(hSteamuser, hSteamPipe, pchVersion);
    }

    ISteamScreenshots *GetISteamScreenshots(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char *pchVersion) override {
        return m_pImpl->GetISteamScreenshots(hSteamuser, hSteamPipe, pchVersion);
    }

    ISteamGameSearch *GetISteamGameSearch(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char *pchVersion) override {
        return m_pImpl->GetISteamGameSearch(hSteamuser, hSteamPipe, pchVersion);
    }

    void RunFrame() override {
        m_pImpl->RunFrame();
    }

    uint32 GetIPCCallCount() override {
        return m_pImpl->GetIPCCallCount();
    }

    void SetWarningMessageHook(SteamAPIWarningMessageHook_t pFunction) override {
        m_pImpl->SetWarningMessageHook(pFunction);
    }

    bool BShutdownIfAllPipesClosed() override {
        return m_pImpl->BShutdownIfAllPipesClosed();
    }

    ISteamHTTP *GetISteamHTTP(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char *pchVersion) override {
        return m_pImpl->GetISteamHTTP(hSteamuser, hSteamPipe, pchVersion);
    }

    void *DEPRECATED_GetISteamUnifiedMessages(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char *pchVersion) override {
        return m_pImpl->DEPRECATED_GetISteamUnifiedMessages(hSteamuser, hSteamPipe, pchVersion);
    }

    ISteamController *GetISteamController(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) override {
        return m_pImpl->GetISteamController(hSteamUser, hSteamPipe, pchVersion);
    }

    ISteamUGC *GetISteamUGC(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) override {
        return m_pImpl->GetISteamUGC(hSteamUser, hSteamPipe, pchVersion);
    }

    ISteamAppList *GetISteamAppList(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) override {
        return m_pImpl->GetISteamAppList(hSteamUser, hSteamPipe, pchVersion);
    }

    ISteamMusic *GetISteamMusic(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char *pchVersion) override {
        return m_pImpl->GetISteamMusic(hSteamuser, hSteamPipe, pchVersion);
    }

    ISteamMusicRemote *GetISteamMusicRemote(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char *pchVersion) override {
        return m_pImpl->GetISteamMusicRemote(hSteamuser, hSteamPipe, pchVersion);
    }

    ISteamHTMLSurface *GetISteamHTMLSurface(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char *pchVersion) override {
        return m_pImpl->GetISteamHTMLSurface(hSteamuser, hSteamPipe, pchVersion);
    }

    void DEPRECATED_Set_SteamAPI_CPostAPIResultInProcess(void ( *fnArg0)()) override {
        m_pImpl->DEPRECATED_Set_SteamAPI_CPostAPIResultInProcess(fnArg0);
    }

    void DEPRECATED_Remove_SteamAPI_CPostAPIResultInProcess(void ( *fnArg0)()) override {
        m_pImpl->DEPRECATED_Remove_SteamAPI_CPostAPIResultInProcess(fnArg0);
    }

    void Set_SteamAPI_CCheckCallbackRegisteredInProcess(SteamAPI_CheckCallbackRegistered_t func) override {
        m_pImpl->Set_SteamAPI_CCheckCallbackRegisteredInProcess(func);
    }

    ISteamInventory *GetISteamInventory(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char *pchVersion) override {
        return m_pImpl->GetISteamInventory(hSteamuser, hSteamPipe, pchVersion);
    }

    ISteamVideo *GetISteamVideo(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char *pchVersion) override {
        return m_pImpl->GetISteamVideo(hSteamuser, hSteamPipe, pchVersion);
    }

    ISteamParentalSettings *GetISteamParentalSettings(HSteamUser hSteamuser, HSteamPipe hSteamPipe, const char *pchVersion) override {
        return m_pImpl->GetISteamParentalSettings(hSteamuser, hSteamPipe, pchVersion);
    }

    ISteamInput *GetISteamInput(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) override {
        return m_pImpl->GetISteamInput(hSteamUser, hSteamPipe, pchVersion);
    }

    ISteamParties *GetISteamParties(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) override {
        return m_pImpl->GetISteamParties(hSteamUser, hSteamPipe, pchVersion);
    }

    ISteamRemotePlay *GetISteamRemotePlay(HSteamUser hSteamUser, HSteamPipe hSteamPipe, const char *pchVersion) override {
        return m_pImpl->GetISteamRemotePlay(hSteamUser, hSteamPipe, pchVersion);
    }

    void DestroyAllInterfaces() override {
        m_pImpl->DestroyAllInterfaces();
    }

};

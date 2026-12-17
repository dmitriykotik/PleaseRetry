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

#include "isteamgameserver010.h"
#include "../../implementations/csteamgameserver.h"

class CSteamGameServer010 : public ISteamGameServer010 {
private:
    CSteamGameServer *m_pImpl;

public:
    explicit CSteamGameServer010(CSteamGameServer *pImpl) : m_pImpl(pImpl) {}

    void LogOn() override {
        m_pImpl->LogOn();
    }

    void LogOff() override {
        m_pImpl->LogOff();
    }

    bool BLoggedOn() override {
        return m_pImpl->BLoggedOn();
    }

    bool BSecure() override {
        return m_pImpl->BSecure();
    }

    CSteamID GetSteamID() override {
        return m_pImpl->GetSteamID();
    }

    bool SendUserConnectAndAuthenticate(uint32 unIPClient, const void *pvAuthBlob, uint32 cubAuthBlobSize, CSteamID *pSteamIDUser) override {
        return m_pImpl->SendUserConnectAndAuthenticate(unIPClient, pvAuthBlob, cubAuthBlobSize, pSteamIDUser);
    }

    CSteamID CreateUnauthenticatedUserConnection() override {
        return m_pImpl->CreateUnauthenticatedUserConnection();
    }

    void SendUserDisconnect(CSteamID steamIDUser) override {
        m_pImpl->SendUserDisconnect(steamIDUser);
    }

    bool BUpdateUserData(CSteamID steamIDUser, const char *pchPlayerName, uint32 uScore) override {
        return m_pImpl->BUpdateUserData(steamIDUser, pchPlayerName, uScore);
    }

    bool BSetServerType(uint32 unServerFlags, uint32 unGameIP, uint16 unGamePort, uint16 unSpectatorPort, uint16 usQueryPort, const char *pchGameDir, const char *pchVersion, bool bLANMode) override {
        return m_pImpl->BSetServerType(unServerFlags, unGameIP, unGamePort, unSpectatorPort, usQueryPort, pchGameDir, pchVersion, bLANMode);
    }

    void UpdateServerStatus(int cPlayers, int cPlayersMax, int cBotPlayers, const char *pchServerName, const char *pSpectatorServerName, const char *pchMapName) override {
        m_pImpl->UpdateServerStatus(cPlayers, cPlayersMax, cBotPlayers, pchServerName, pSpectatorServerName, pchMapName);
    }

    void UpdateSpectatorPort(uint16 unSpectatorPort) override {
        m_pImpl->UpdateSpectatorPort(unSpectatorPort);
    }

    void SetGameTags(const char *pchGameTags) override {
        m_pImpl->SetGameTags(pchGameTags);
    }

    void GetGameplayStats() override {
        m_pImpl->GetGameplayStats();
    }

    SteamAPICall_t GetServerReputation() override {
        return m_pImpl->GetServerReputation();
    }

    bool RequestUserGroupStatus(CSteamID steamIDUser, CSteamID steamIDGroup) override {
        return m_pImpl->RequestUserGroupStatus(steamIDUser, steamIDGroup);
    }

    uint32 GetPublicIP() override {
        return m_pImpl->GetPublicIP();
    }

    void SetGameData(const char *pchGameData) override {
        m_pImpl->SetGameData(pchGameData);
    }

    EUserHasLicenseForAppResult UserHasLicenseForApp(CSteamID steamID, AppId_t appID) override {
        return m_pImpl->UserHasLicenseForApp(steamID, appID);
    }

    HAuthTicket GetAuthSessionTicket(void *pTicket, int cbMaxTicket, uint32 *pcbTicket) override {
        return m_pImpl->GetAuthSessionTicket(pTicket, cbMaxTicket, pcbTicket);
    }

    EBeginAuthSessionResult BeginAuthSession(const void *pAuthTicket, int cbAuthTicket, CSteamID steamID) override {
        return m_pImpl->BeginAuthSession(pAuthTicket, cbAuthTicket, steamID);
    }

    void EndAuthSession(CSteamID steamID) override {
        m_pImpl->EndAuthSession(steamID);
    }

    void CancelAuthTicket(HAuthTicket hAuthTicket) override {
        m_pImpl->CancelAuthTicket(hAuthTicket);
    }

};

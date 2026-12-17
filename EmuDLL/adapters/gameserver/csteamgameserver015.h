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

#include "isteamgameserver015.h"
#include "../../implementations/csteamgameserver.h"

class CSteamGameServer015 : public ISteamGameServer015 {
private:
    CSteamGameServer *m_pImpl;

public:
    explicit CSteamGameServer015(CSteamGameServer *pImpl) : m_pImpl(pImpl) {}

    bool InitGameServer(uint32 unIP, uint16 usGamePort, uint16 usQueryPort, uint32 unFlags, AppId_t nGameAppId, const char *pchVersionString) override {
        return m_pImpl->InitGameServer(unIP, usGamePort, usQueryPort, unFlags, nGameAppId, pchVersionString);
    }

    void SetProduct(const char *pszProduct) override {
        m_pImpl->SetProduct(pszProduct);
    }

    void SetGameDescription(const char *pszGameDescription) override {
        m_pImpl->SetGameDescription(pszGameDescription);
    }

    void SetModDir(const char *pszModDir) override {
        m_pImpl->SetModDir(pszModDir);
    }

    void SetDedicatedServer(bool bDedicated) override {
        m_pImpl->SetDedicatedServer(bDedicated);
    }

    void LogOn(const char *pszToken) override {
        m_pImpl->LogOn(pszToken);
    }

    void LogOnAnonymous() override {
        m_pImpl->LogOnAnonymous();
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

    bool WasRestartRequested() override {
        return m_pImpl->WasRestartRequested();
    }

    void SetMaxPlayerCount(int cPlayersMax) override {
        m_pImpl->SetMaxPlayerCount(cPlayersMax);
    }

    void SetBotPlayerCount(int cBotplayers) override {
        m_pImpl->SetBotPlayerCount(cBotplayers);
    }

    void SetServerName(const char *pszServerName) override {
        m_pImpl->SetServerName(pszServerName);
    }

    void SetMapName(const char *pszMapName) override {
        m_pImpl->SetMapName(pszMapName);
    }

    void SetPasswordProtected(bool bPasswordProtected) override {
        m_pImpl->SetPasswordProtected(bPasswordProtected);
    }

    void SetSpectatorPort(uint16 unSpectatorPort) override {
        m_pImpl->SetSpectatorPort(unSpectatorPort);
    }

    void SetSpectatorServerName(const char *pszSpectatorServerName) override {
        m_pImpl->SetSpectatorServerName(pszSpectatorServerName);
    }

    void ClearAllKeyValues() override {
        m_pImpl->ClearAllKeyValues();
    }

    void SetKeyValue(const char *pKey, const char *pValue) override {
        m_pImpl->SetKeyValue(pKey, pValue);
    }

    void SetGameTags(const char *pchGameTags) override {
        m_pImpl->SetGameTags(pchGameTags);
    }

    void SetGameData(const char *pchGameData) override {
        m_pImpl->SetGameData(pchGameData);
    }

    void SetRegion(const char *pszRegion) override {
        m_pImpl->SetRegion(pszRegion);
    }

    void SetAdvertiseServerActive(bool bActive) override {
        m_pImpl->SetAdvertiseServerActive(bActive);
    }

    HAuthTicket GetAuthSessionTicket(void *pTicket, int cbMaxTicket, uint32 *pcbTicket, const SteamNetworkingIdentity *pSnid) override {
        return m_pImpl->GetAuthSessionTicket(pTicket, cbMaxTicket, pcbTicket, pSnid);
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

    EUserHasLicenseForAppResult UserHasLicenseForApp(CSteamID steamID, AppId_t appID) override {
        return m_pImpl->UserHasLicenseForApp(steamID, appID);
    }

    bool RequestUserGroupStatus(CSteamID steamIDUser, CSteamID steamIDGroup) override {
        return m_pImpl->RequestUserGroupStatus(steamIDUser, steamIDGroup);
    }

    void GetGameplayStats() override {
        m_pImpl->GetGameplayStats();
    }

    SteamAPICall_t GetServerReputation() override {
        return m_pImpl->GetServerReputation();
    }

    SteamIPAddress_t GetPublicIP() override {
        return m_pImpl->GetPublicIP_SteamIPAddress_t();
    }

    bool HandleIncomingPacket(const void *pData, int cbData, uint32 srcIP, uint16 srcPort) override {
        return m_pImpl->HandleIncomingPacket(pData, cbData, srcIP, srcPort);
    }

    int GetNextOutgoingPacket(void *pOut, int cbMaxOut, uint32 *pNetAdr, uint16 *pPort) override {
        return m_pImpl->GetNextOutgoingPacket(pOut, cbMaxOut, pNetAdr, pPort);
    }

    SteamAPICall_t AssociateWithClan(CSteamID steamIDClan) override {
        return m_pImpl->AssociateWithClan(steamIDClan);
    }

    SteamAPICall_t ComputeNewPlayerCompatibility(CSteamID steamIDNewPlayer) override {
        return m_pImpl->ComputeNewPlayerCompatibility(steamIDNewPlayer);
    }

    bool SendUserConnectAndAuthenticate_DEPRECATED(uint32 unIPClient, const void *pvAuthBlob, uint32 cubAuthBlobSize, CSteamID *pSteamIDUser) override {
        return m_pImpl->SendUserConnectAndAuthenticate_DEPRECATED(unIPClient, pvAuthBlob, cubAuthBlobSize, pSteamIDUser);
    }

    CSteamID CreateUnauthenticatedUserConnection() override {
        return m_pImpl->CreateUnauthenticatedUserConnection();
    }

    void SendUserDisconnect_DEPRECATED(CSteamID steamIDUser) override {
        m_pImpl->SendUserDisconnect_DEPRECATED(steamIDUser);
    }

    bool BUpdateUserData(CSteamID steamIDUser, const char *pchPlayerName, uint32 uScore) override {
        return m_pImpl->BUpdateUserData(steamIDUser, pchPlayerName, uScore);
    }

    void SetMasterServerHeartbeatInterval_DEPRECATED(int iHeartbeatInterval) override {
        m_pImpl->SetMasterServerHeartbeatInterval_DEPRECATED(iHeartbeatInterval);
    }

    void ForceMasterServerHeartbeat_DEPRECATED() override {
        m_pImpl->ForceMasterServerHeartbeat_DEPRECATED();
    }

};

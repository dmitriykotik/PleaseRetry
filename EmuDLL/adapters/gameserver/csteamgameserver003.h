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

#include "isteamgameserver003.h"
#include "../../implementations/csteamgameserver.h"

class CSteamGameServer003 : public ISteamGameServer003 {
private:
    CSteamGameServer *m_pImpl;

public:
    explicit CSteamGameServer003(CSteamGameServer *pImpl) : m_pImpl(pImpl) {}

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

    bool GetSteam2GetEncryptionKeyToSendToNewClient(void *pvEncryptionKey, uint32 *pcbEncryptionKey, uint32 cbMaxEncryptionKey) override {
        return m_pImpl->GetSteam2GetEncryptionKeyToSendToNewClient(pvEncryptionKey, pcbEncryptionKey, cbMaxEncryptionKey);
    }

    bool SendUserConnect(uint32 arg0, uint32 arg1, uint16 arg2, const void *arg3, uint32 arg4) override {
        return m_pImpl->SendUserConnect(arg0, arg1, arg2, arg3, arg4);
    }

    bool RemoveUserConnect(uint32 unUserID) override {
        return m_pImpl->RemoveUserConnect(unUserID);
    }

    bool SendUserDisconnect(CSteamID steamID, uint32 unUserID) override {
        return m_pImpl->SendUserDisconnect(steamID, unUserID);
    }

    void SetSpawnCount(uint32 ucSpawn) override {
        m_pImpl->SetSpawnCount(ucSpawn);
    }

    bool SetServerType(int32 nGameAppId, uint32 unServerFlags, uint32 unGameIP, uint16 unGamePort, uint16 usSpectatorPort, uint16 usQueryPort, const char *pchGameDir, const char *pchVersion, bool bLANMode) override {
        return m_pImpl->SetServerType(nGameAppId, unServerFlags, unGameIP, unGamePort, usSpectatorPort, usQueryPort, pchGameDir, pchVersion, bLANMode);
    }

    bool UpdateStatus(int cPlayers, int cPlayersMax, int cBotPlayers, const char *pchServerName, const char *pSpectatorServerName, const char *pchMapName) override {
        return m_pImpl->UpdateStatus(cPlayers, cPlayersMax, cBotPlayers, pchServerName, pSpectatorServerName, pchMapName);
    }

    bool CreateUnauthenticatedUser(CSteamID *pSteamID) override {
        return m_pImpl->CreateUnauthenticatedUser(pSteamID);
    }

    bool SetUserData(CSteamID steamIDUser, const char *pchPlayerName, uint32 uScore) override {
        return m_pImpl->SetUserData(steamIDUser, pchPlayerName, uScore);
    }

    void UpdateSpectatorPort(uint16 unSpectatorPort) override {
        m_pImpl->UpdateSpectatorPort(unSpectatorPort);
    }

    void SetGameType(const char *pchGameType) override {
        m_pImpl->SetGameType(pchGameType);
    }

    bool GetUserAchievementStatus(CSteamID steamID, const char *pchAchievementName) override {
        return m_pImpl->GetUserAchievementStatus(steamID, pchAchievementName);
    }

};

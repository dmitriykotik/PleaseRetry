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

#include "isteamuser018.h"
#include "../../implementations/csteamuser.h"

class CSteamUser018 : public ISteamUser018 {
private:
    CSteamUser *m_pImpl;

public:
    explicit CSteamUser018(CSteamUser *pImpl) : m_pImpl(pImpl) {}

    HSteamUser GetHSteamUser() override {
        return m_pImpl->GetHSteamUser();
    }

    bool BLoggedOn() override {
        return m_pImpl->BLoggedOn();
    }

    CSteamID GetSteamID() override {
        return m_pImpl->GetSteamID();
    }

    int InitiateGameConnection(void *pAuthBlob, int cbMaxAuthBlob, CSteamID steamIDGameServer, uint32 unIPServer, uint16 usPortServer, bool bSecure) override {
        return m_pImpl->InitiateGameConnection(pAuthBlob, cbMaxAuthBlob, steamIDGameServer, unIPServer, usPortServer, bSecure);
    }

    void TerminateGameConnection(uint32 unIPServer, uint16 usPortServer) override {
        m_pImpl->TerminateGameConnection(unIPServer, usPortServer);
    }

    void TrackAppUsageEvent(CGameID gameID, int eAppUsageEvent, const char *pchExtraInfo) override {
        m_pImpl->TrackAppUsageEvent(gameID, eAppUsageEvent, pchExtraInfo);
    }

    bool GetUserDataFolder(char *pchBuffer, int cubBuffer) override {
        return m_pImpl->GetUserDataFolder(pchBuffer, cubBuffer);
    }

    void StartVoiceRecording() override {
        m_pImpl->StartVoiceRecording();
    }

    void StopVoiceRecording() override {
        m_pImpl->StopVoiceRecording();
    }

    EVoiceResult GetAvailableVoice(uint32 *pcbCompressed, uint32 *pcbUncompressed, uint32 nUncompressedVoiceDesiredSampleRate) override {
        return m_pImpl->GetAvailableVoice(pcbCompressed, pcbUncompressed, nUncompressedVoiceDesiredSampleRate);
    }

    EVoiceResult GetVoice(bool bWantCompressed, void *pDestBuffer, uint32 cbDestBufferSize, uint32 *nBytesWritten, bool bWantUncompressed, void *pUncompressedDestBuffer, uint32 cbUncompressedDestBufferSize, uint32 *nUncompressBytesWritten, uint32 nUncompressedVoiceDesiredSampleRate) override {
        return m_pImpl->GetVoice(bWantCompressed, pDestBuffer, cbDestBufferSize, nBytesWritten, bWantUncompressed, pUncompressedDestBuffer, cbUncompressedDestBufferSize, nUncompressBytesWritten, nUncompressedVoiceDesiredSampleRate);
    }

    EVoiceResult DecompressVoice(const void *pCompressed, uint32 cbCompressed, void *pDestBuffer, uint32 cbDestBufferSize, uint32 *nBytesWritten, uint32 nDesiredSampleRate) override {
        return m_pImpl->DecompressVoice(pCompressed, cbCompressed, pDestBuffer, cbDestBufferSize, nBytesWritten, nDesiredSampleRate);
    }

    uint32 GetVoiceOptimalSampleRate() override {
        return m_pImpl->GetVoiceOptimalSampleRate();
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

    EUserHasLicenseForAppResult UserHasLicenseForApp(CSteamID steamID, AppId_t appID) override {
        return m_pImpl->UserHasLicenseForApp(steamID, appID);
    }

    bool BIsBehindNAT() override {
        return m_pImpl->BIsBehindNAT();
    }

    void AdvertiseGame(CSteamID steamIDGameServer, uint32 unIPServer, uint16 usPortServer) override {
        m_pImpl->AdvertiseGame(steamIDGameServer, unIPServer, usPortServer);
    }

    SteamAPICall_t RequestEncryptedAppTicket(void *pDataToInclude, int cbDataToInclude) override {
        return m_pImpl->RequestEncryptedAppTicket(pDataToInclude, cbDataToInclude);
    }

    bool GetEncryptedAppTicket(void *pTicket, int cbMaxTicket, uint32 *pcbTicket) override {
        return m_pImpl->GetEncryptedAppTicket(pTicket, cbMaxTicket, pcbTicket);
    }

    int GetGameBadgeLevel(int nSeries, bool bFoil) override {
        return m_pImpl->GetGameBadgeLevel(nSeries, bFoil);
    }

    int GetPlayerSteamLevel() override {
        return m_pImpl->GetPlayerSteamLevel();
    }

    SteamAPICall_t RequestStoreAuthURL(const char *pchRedirectURL) override {
        return m_pImpl->RequestStoreAuthURL(pchRedirectURL);
    }

    #ifdef _PS3
    void LogOn(bool bInteractive) override {
        m_pImpl->LogOn(bInteractive);
    }
    #endif

    #ifdef _PS3
    void LogOnAndLinkSteamAccountToPSN(bool bInteractive, const char *pchUserName, const char *pchPassword) override {
        m_pImpl->LogOnAndLinkSteamAccountToPSN(bInteractive, pchUserName, pchPassword);
    }
    #endif

    #ifdef _PS3
    void LogOnAndCreateNewSteamAccountIfNeeded(bool bInteractive) override {
        m_pImpl->LogOnAndCreateNewSteamAccountIfNeeded(bInteractive);
    }
    #endif

    #ifdef _PS3
    CSteamID GetConsoleSteamID() override {
        return m_pImpl->GetConsoleSteamID();
    }
    #endif

};

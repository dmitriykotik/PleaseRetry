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

#include "isteamuser.h"

class CEmuContext;

class CSteamUser {
private:
    CEmuContext *m_pContext;

public:
    explicit CSteamUser(CEmuContext *pContext) : m_pContext(pContext) {}

    HSteamUser GetHSteamUser();
    bool BLoggedOn();
    CSteamID GetSteamID();
    int InitiateGameConnection(void *pAuthBlob, int cbMaxAuthBlob, CSteamID steamIDGameServer, CGameID gameID, uint32 unIPServer, uint16 usPortServer, bool bSecure);
    void TerminateGameConnection(uint32 unIPServer, uint16 usPortServer);
    void TrackAppUsageEvent(CGameID gameID, int eAppUsageEvent, const char *pchExtraInfo);
    void RefreshSteam2Login();
    int InitiateGameConnection(void *pAuthBlob, int cbMaxAuthBlob, CSteamID steamIDGameServer, uint32 unIPServer, uint16 usPortServer, bool bSecure);
    bool GetUserDataFolder(char *pchBuffer, int cubBuffer);
    void StartVoiceRecording();
    void StopVoiceRecording();
    EVoiceResult GetCompressedVoice(void *pDestBuffer, uint32 cbDestBufferSize, uint32 *nBytesWritten);
    EVoiceResult DecompressVoice(void *pCompressed, uint32 cbCompressed, void *pDestBuffer, uint32 cbDestBufferSize, uint32 *nBytesWritten);
    HAuthTicket GetAuthSessionTicket(void *pTicket, int cbMaxTicket, uint32 *pcbTicket);
    EBeginAuthSessionResult BeginAuthSession(const void *pAuthTicket, int cbAuthTicket, CSteamID steamID);
    void EndAuthSession(CSteamID steamID);
    void CancelAuthTicket(HAuthTicket hAuthTicket);
    EUserHasLicenseForAppResult UserHasLicenseForApp(CSteamID steamID, AppId_t appID);
    EVoiceResult GetAvailableVoice(uint32 *pcbCompressed, uint32 *pcbUncompressed);
    EVoiceResult GetVoice(bool bWantCompressed, void *pDestBuffer, uint32 cbDestBufferSize, uint32 *nBytesWritten, bool bWantUncompressed, void *pUncompressedDestBuffer, uint32 cbUncompressedDestBufferSize, uint32 *nUncompressBytesWritten);
    EVoiceResult DecompressVoice(const void *pCompressed, uint32 cbCompressed, void *pDestBuffer, uint32 cbDestBufferSize, uint32 *nBytesWritten);
    bool BIsBehindNAT();
    void AdvertiseGame(CSteamID steamIDGameServer, uint32 unIPServer, uint16 usPortServer);
    SteamAPICall_t RequestEncryptedAppTicket(void *pDataToInclude, int cbDataToInclude);
    bool GetEncryptedAppTicket(void *pTicket, int cbMaxTicket, uint32 *pcbTicket);
    #ifdef _PS3
    void LogOn(bool bInteractive);
    #endif
    #ifdef _PS3
    void LogOnAndLinkSteamAccountToPSN(bool bInteractive, const char *pchUserName, const char *pchPassword);
    #endif
    #ifdef _PS3
    void LogOnAndCreateNewSteamAccountIfNeeded(bool bInteractive);
    #endif
    EVoiceResult DecompressVoice(const void *pCompressed, uint32 cbCompressed, void *pDestBuffer, uint32 cbDestBufferSize, uint32 *nBytesWritten, uint32 nDesiredSampleRate);
    uint32 GetVoiceOptimalSampleRate();
    #ifdef _PS3
    CSteamID GetConsoleSteamID();
    #endif
    EVoiceResult GetAvailableVoice(uint32 *pcbCompressed, uint32 *pcbUncompressed, uint32 nUncompressedVoiceDesiredSampleRate);
    EVoiceResult GetVoice(bool bWantCompressed, void *pDestBuffer, uint32 cbDestBufferSize, uint32 *nBytesWritten, bool bWantUncompressed, void *pUncompressedDestBuffer, uint32 cbUncompressedDestBufferSize, uint32 *nUncompressBytesWritten, uint32 nUncompressedVoiceDesiredSampleRate);
    int GetGameBadgeLevel(int nSeries, bool bFoil);
    int GetPlayerSteamLevel();
    SteamAPICall_t RequestStoreAuthURL(const char *pchRedirectURL);
    bool BIsPhoneVerified();
    bool BIsTwoFactorEnabled();
    bool BIsPhoneIdentifying();
    bool BIsPhoneRequiringVerification();
    SteamAPICall_t GetMarketEligibility();
    SteamAPICall_t GetDurationControl();
    int InitiateGameConnection_DEPRECATED(void *pAuthBlob, int cbMaxAuthBlob, CSteamID steamIDGameServer, uint32 unIPServer, uint16 usPortServer, bool bSecure);
    void TerminateGameConnection_DEPRECATED(uint32 unIPServer, uint16 usPortServer);
    bool BSetDurationControlOnlineState(EDurationControlOnlineState eNewState);
    HAuthTicket GetAuthSessionTicket(void *pTicket, int cbMaxTicket, uint32 *pcbTicket, const SteamNetworkingIdentity *pSteamNetworkingIdentity);
    HAuthTicket GetAuthTicketForWebApi(const char *pchIdentity);
};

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

#include "isteamgameserver.h"

class CEmuContext;

class CSteamGameServer {
private:
    CEmuContext *m_pContext;

public:
    explicit CSteamGameServer(CEmuContext *pContext) : m_pContext(pContext) {}

    void LogOn();
    void LogOff();
    bool BLoggedOn();
    void SetSpawnCount(uint32 ucSpawn);
    bool GetSteam2GetEncryptionKeyToSendToNewClient(void *pvEncryptionKey, uint32 *pcbEncryptionKey, uint32 cbMaxEncryptionKey);
    bool SendSteam2UserConnect(uint32 unUserID, const void *pvRawKey, uint32 unKeyLen, uint32 unIPPublic, uint16 usPort, const void *pvCookie, uint32 cubCookie);
    bool SendSteam3UserConnect(CSteamID steamID, uint32 unIPPublic, const void *pvCookie, uint32 cubCookie);
    bool RemoveUserConnect(uint32 unUserID);
    bool SendUserDisconnect(CSteamID steamID, uint32 unUserID);
    bool SendUserStatusResponse(CSteamID steamID, int nSecondsConnected, int nSecondsSinceLast);
    bool Obsolete_GSSetStatus(int32 nAppIdServed, uint32 unServerFlags, int cPlayers, int cPlayersMax, int cBotPlayers, int unGamePort, const char *pchServerName, const char *pchGameDir, const char *pchMapName, const char *pchVersion);
    bool UpdateStatus(int cPlayers, int cPlayersMax, int cBotPlayers, const char *pchServerName, const char *pchMapName);
    bool BSecure();
    CSteamID GetSteamID();
    bool SetServerType(int32 nGameAppId, uint32 unServerFlags, uint32 unGameIP, uint32 unGamePort, const char *pchGameDir, const char *pchVersion);
    bool SetServerType2(int32 nGameAppId, uint32 unServerFlags, uint32 unGameIP, uint16 unGamePort, uint16 usSpectatorPort, uint16 usQueryPort, const char *pchGameDir, const char *pchVersion, bool bLANMode);
    bool UpdateStatus2(int cPlayers, int cPlayersMax, int cBotPlayers, const char *pchServerName, const char *pSpectatorServerName, const char *pchMapName);
    bool CreateUnauthenticatedUser(CSteamID *pSteamID);
    bool SetUserData(CSteamID steamIDUser, const char *pchPlayerName, uint32 uScore);
    void UpdateSpectatorPort(uint16 unSpectatorPort);
    void SetGameType(const char *pchGameType);
    bool SendUserConnect(uint32 arg0, uint32 arg1, uint16 arg2, const void *arg3, uint32 arg4);
    bool SetServerType(int32 nGameAppId, uint32 unServerFlags, uint32 unGameIP, uint16 unGamePort, uint16 usSpectatorPort, uint16 usQueryPort, const char *pchGameDir, const char *pchVersion, bool bLANMode);
    bool UpdateStatus(int cPlayers, int cPlayersMax, int cBotPlayers, const char *pchServerName, const char *pSpectatorServerName, const char *pchMapName);
    bool GetUserAchievementStatus(CSteamID steamID, const char *pchAchievementName);
    void SendUserConnectAndAuthenticate(CSteamID steamIDUser, uint32 unIPClient, void *pvAuthBlob, uint32 cubAuthBlobSize);
    CSteamID CreateUnauthenticatedUserConnection();
    void SendUserDisconnect(CSteamID steamIDUser);
    bool BUpdateUserData(CSteamID steamIDUser, const char *pchPlayerName, uint32 uScore);
    bool BSetServerType(int32 nGameAppId, uint32 unServerFlags, uint32 unGameIP, uint16 unGamePort, uint16 unSpectatorPort, uint16 usQueryPort, const char *pchGameDir, const char *pchVersion, bool bLANMode);
    void UpdateServerStatus(int cPlayers, int cPlayersMax, int cBotPlayers, const char *pchServerName, const char *pSpectatorServerName, const char *pchMapName);
    bool BGetUserAchievementStatus(CSteamID steamID, const char *pchAchievementName);
    bool SendUserConnectAndAuthenticate(uint32 unIPClient, const void *pvAuthBlob, uint32 cubAuthBlobSize, CSteamID *pSteamIDUser);
    bool BSetServerType(uint32 unServerFlags, uint32 unGameIP, uint16 unGamePort, uint16 unSpectatorPort, uint16 usQueryPort, const char *pchGameDir, const char *pchVersion, bool bLANMode);
    void GetGameplayStats();
    bool RequestUserGroupStatus(CSteamID steamIDUser, CSteamID steamIDGroup);
    uint32 GetPublicIP();
    SteamIPAddress_t GetPublicIP_SteamIPAddress_t();
    void SetGameData(const char *pchGameData);
    EUserHasLicenseForAppResult UserHasLicenseForApp(CSteamID steamID, AppId_t appID);
    void SetGameTags(const char *pchGameTags);
    SteamAPICall_t GetServerReputation();
    HAuthTicket GetAuthSessionTicket(void *pTicket, int cbMaxTicket, uint32 *pcbTicket);
    EBeginAuthSessionResult BeginAuthSession(const void *pAuthTicket, int cbAuthTicket, CSteamID steamID);
    void EndAuthSession(CSteamID steamID);
    void CancelAuthTicket(HAuthTicket hAuthTicket);
    bool InitGameServer(uint32 unIP, uint16 usGamePort, uint16 usQueryPort, uint32 unFlags, AppId_t nGameAppId, const char *pchVersionString);
    void SetProduct(const char *pszProduct);
    void SetGameDescription(const char *pszGameDescription);
    void SetModDir(const char *pszModDir);
    void SetDedicatedServer(bool bDedicated);
    void LogOn(const char *pszAccountName, const char *pszPassword);
    void LogOnAnonymous();
    bool WasRestartRequested();
    void SetMaxPlayerCount(int cPlayersMax);
    void SetBotPlayerCount(int cBotplayers);
    void SetServerName(const char *pszServerName);
    void SetMapName(const char *pszMapName);
    void SetPasswordProtected(bool bPasswordProtected);
    void SetSpectatorPort(uint16 unSpectatorPort);
    void SetSpectatorServerName(const char *pszSpectatorServerName);
    void ClearAllKeyValues();
    void SetKeyValue(const char *pKey, const char *pValue);
    void SetRegion(const char *pszRegion);
    bool HandleIncomingPacket(const void *pData, int cbData, uint32 srcIP, uint16 srcPort);
    int GetNextOutgoingPacket(void *pOut, int cbMaxOut, uint32 *pNetAdr, uint16 *pPort);
    void EnableHeartbeats(bool bActive);
    void SetHeartbeatInterval(int iHeartbeatInterval);
    void ForceHeartbeat();
    SteamAPICall_t AssociateWithClan(CSteamID steamIDClan);
    SteamAPICall_t ComputeNewPlayerCompatibility(CSteamID steamIDNewPlayer);
    void LogOn(const char *pszToken);
    void SetAdvertiseServerActive(bool bActive);
    bool SendUserConnectAndAuthenticate_DEPRECATED(uint32 unIPClient, const void *pvAuthBlob, uint32 cubAuthBlobSize, CSteamID *pSteamIDUser);
    void SendUserDisconnect_DEPRECATED(CSteamID steamIDUser);
    void SetMasterServerHeartbeatInterval_DEPRECATED(int iHeartbeatInterval);
    void ForceMasterServerHeartbeat_DEPRECATED();
    HAuthTicket GetAuthSessionTicket(void *pTicket, int cbMaxTicket, uint32 *pcbTicket, const SteamNetworkingIdentity *pSnid);
};

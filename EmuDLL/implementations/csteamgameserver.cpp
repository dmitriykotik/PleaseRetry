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

#include "csteamgameserver.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

void CSteamGameServer::LogOn() {
    PR_LOG("Called stub");
}

void CSteamGameServer::LogOff() {
    PR_LOG("Called stub");
}

bool CSteamGameServer::BLoggedOn() {
    PR_LOG("Called stub");
    return false;
}

void CSteamGameServer::SetSpawnCount(uint32 ucSpawn) {
    PR_LOG("Called stub");
}

bool CSteamGameServer::GetSteam2GetEncryptionKeyToSendToNewClient(void *pvEncryptionKey, uint32 *pcbEncryptionKey, uint32 cbMaxEncryptionKey) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamGameServer::SendSteam2UserConnect(uint32 unUserID, const void *pvRawKey, uint32 unKeyLen, uint32 unIPPublic, uint16 usPort, const void *pvCookie, uint32 cubCookie) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamGameServer::SendSteam3UserConnect(CSteamID steamID, uint32 unIPPublic, const void *pvCookie, uint32 cubCookie) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamGameServer::RemoveUserConnect(uint32 unUserID) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamGameServer::SendUserDisconnect(CSteamID steamID, uint32 unUserID) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamGameServer::SendUserStatusResponse(CSteamID steamID, int nSecondsConnected, int nSecondsSinceLast) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamGameServer::Obsolete_GSSetStatus(int32 nAppIdServed, uint32 unServerFlags, int cPlayers, int cPlayersMax, int cBotPlayers, int unGamePort, const char *pchServerName, const char *pchGameDir, const char *pchMapName, const char *pchVersion) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamGameServer::UpdateStatus(int cPlayers, int cPlayersMax, int cBotPlayers, const char *pchServerName, const char *pchMapName) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamGameServer::BSecure() {
    PR_LOG("Called stub");
    return false;
}

CSteamID CSteamGameServer::GetSteamID() {
    PR_LOG("Called stub");
    return k_steamIDNil;
}

bool CSteamGameServer::SetServerType(int32 nGameAppId, uint32 unServerFlags, uint32 unGameIP, uint32 unGamePort, const char *pchGameDir, const char *pchVersion) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamGameServer::SetServerType2(int32 nGameAppId, uint32 unServerFlags, uint32 unGameIP, uint16 unGamePort, uint16 usSpectatorPort, uint16 usQueryPort, const char *pchGameDir, const char *pchVersion, bool bLANMode) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamGameServer::UpdateStatus2(int cPlayers, int cPlayersMax, int cBotPlayers, const char *pchServerName, const char *pSpectatorServerName, const char *pchMapName) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamGameServer::CreateUnauthenticatedUser(CSteamID *pSteamID) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamGameServer::SetUserData(CSteamID steamIDUser, const char *pchPlayerName, uint32 uScore) {
    PR_LOG("Called stub");
    return false;
}

void CSteamGameServer::UpdateSpectatorPort(uint16 unSpectatorPort) {
    PR_LOG("Called stub");
}

void CSteamGameServer::SetGameType(const char *pchGameType) {
    PR_LOG("Called stub");
}

bool CSteamGameServer::SendUserConnect(uint32 arg0, uint32 arg1, uint16 arg2, const void *arg3, uint32 arg4) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamGameServer::SetServerType(int32 nGameAppId, uint32 unServerFlags, uint32 unGameIP, uint16 unGamePort, uint16 usSpectatorPort, uint16 usQueryPort, const char *pchGameDir, const char *pchVersion, bool bLANMode) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamGameServer::UpdateStatus(int cPlayers, int cPlayersMax, int cBotPlayers, const char *pchServerName, const char *pSpectatorServerName, const char *pchMapName) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamGameServer::GetUserAchievementStatus(CSteamID steamID, const char *pchAchievementName) {
    PR_LOG("Called stub");
    return false;
}

void CSteamGameServer::SendUserConnectAndAuthenticate(CSteamID steamIDUser, uint32 unIPClient, void *pvAuthBlob, uint32 cubAuthBlobSize) {
    PR_LOG("Called stub");
}

CSteamID CSteamGameServer::CreateUnauthenticatedUserConnection() {
    PR_LOG("Called stub");
    return k_steamIDNil;
}

void CSteamGameServer::SendUserDisconnect(CSteamID steamIDUser) {
    PR_LOG("Called stub");
}

bool CSteamGameServer::BUpdateUserData(CSteamID steamIDUser, const char *pchPlayerName, uint32 uScore) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamGameServer::BSetServerType(int32 nGameAppId, uint32 unServerFlags, uint32 unGameIP, uint16 unGamePort, uint16 unSpectatorPort, uint16 usQueryPort, const char *pchGameDir, const char *pchVersion, bool bLANMode) {
    PR_LOG("Called stub");
    return false;
}

void CSteamGameServer::UpdateServerStatus(int cPlayers, int cPlayersMax, int cBotPlayers, const char *pchServerName, const char *pSpectatorServerName, const char *pchMapName) {
    PR_LOG("Called stub");
}

bool CSteamGameServer::BGetUserAchievementStatus(CSteamID steamID, const char *pchAchievementName) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamGameServer::SendUserConnectAndAuthenticate(uint32 unIPClient, const void *pvAuthBlob, uint32 cubAuthBlobSize, CSteamID *pSteamIDUser) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamGameServer::BSetServerType(uint32 unServerFlags, uint32 unGameIP, uint16 unGamePort, uint16 unSpectatorPort, uint16 usQueryPort, const char *pchGameDir, const char *pchVersion, bool bLANMode) {
    PR_LOG("Called stub");
    return false;
}

void CSteamGameServer::GetGameplayStats() {
    PR_LOG("Called stub");
}

bool CSteamGameServer::RequestUserGroupStatus(CSteamID steamIDUser, CSteamID steamIDGroup) {
    PR_LOG("Called stub");
    return false;
}

uint32 CSteamGameServer::GetPublicIP() {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

SteamIPAddress_t CSteamGameServer::GetPublicIP_SteamIPAddress_t() {
    PR_LOG("Called stub");
    return SteamIPAddress_t::IPv4Any();
}

void CSteamGameServer::SetGameData(const char *pchGameData) {
    PR_LOG("Called stub");
}

EUserHasLicenseForAppResult CSteamGameServer::UserHasLicenseForApp(CSteamID steamID, AppId_t appID) {
    PR_LOG("Called stub");
    return static_cast<EUserHasLicenseForAppResult>(0);
}

void CSteamGameServer::SetGameTags(const char *pchGameTags) {
    PR_LOG("Called stub");
}

SteamAPICall_t CSteamGameServer::GetServerReputation() {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

HAuthTicket CSteamGameServer::GetAuthSessionTicket(void *pTicket, int cbMaxTicket, uint32 *pcbTicket) {
    PR_LOG("Called stub");
    return static_cast<HAuthTicket>(0);
}

EBeginAuthSessionResult CSteamGameServer::BeginAuthSession(const void *pAuthTicket, int cbAuthTicket, CSteamID steamID) {
    PR_LOG("Called stub");
    return static_cast<EBeginAuthSessionResult>(0);
}

void CSteamGameServer::EndAuthSession(CSteamID steamID) {
    PR_LOG("Called stub");
}

void CSteamGameServer::CancelAuthTicket(HAuthTicket hAuthTicket) {
    PR_LOG("Called stub");
}

bool CSteamGameServer::InitGameServer(uint32 unIP, uint16 usGamePort, uint16 usQueryPort, uint32 unFlags, AppId_t nGameAppId, const char *pchVersionString) {
    PR_LOG("Called stub");
    return false;
}

void CSteamGameServer::SetProduct(const char *pszProduct) {
    PR_LOG("Called stub");
}

void CSteamGameServer::SetGameDescription(const char *pszGameDescription) {
    PR_LOG("Called stub");
}

void CSteamGameServer::SetModDir(const char *pszModDir) {
    PR_LOG("Called stub");
}

void CSteamGameServer::SetDedicatedServer(bool bDedicated) {
    PR_LOG("Called stub");
}

void CSteamGameServer::LogOn(const char *pszAccountName, const char *pszPassword) {
    PR_LOG("Called stub");
}

void CSteamGameServer::LogOnAnonymous() {
    PR_LOG("Called stub");
}

bool CSteamGameServer::WasRestartRequested() {
    PR_LOG("Called stub");
    return false;
}

void CSteamGameServer::SetMaxPlayerCount(int cPlayersMax) {
    PR_LOG("Called stub");
}

void CSteamGameServer::SetBotPlayerCount(int cBotplayers) {
    PR_LOG("Called stub");
}

void CSteamGameServer::SetServerName(const char *pszServerName) {
    PR_LOG("Called stub");
}

void CSteamGameServer::SetMapName(const char *pszMapName) {
    PR_LOG("Called stub");
}

void CSteamGameServer::SetPasswordProtected(bool bPasswordProtected) {
    PR_LOG("Called stub");
}

void CSteamGameServer::SetSpectatorPort(uint16 unSpectatorPort) {
    PR_LOG("Called stub");
}

void CSteamGameServer::SetSpectatorServerName(const char *pszSpectatorServerName) {
    PR_LOG("Called stub");
}

void CSteamGameServer::ClearAllKeyValues() {
    PR_LOG("Called stub");
}

void CSteamGameServer::SetKeyValue(const char *pKey, const char *pValue) {
    PR_LOG("Called stub");
}

void CSteamGameServer::SetRegion(const char *pszRegion) {
    PR_LOG("Called stub");
}

bool CSteamGameServer::HandleIncomingPacket(const void *pData, int cbData, uint32 srcIP, uint16 srcPort) {
    PR_LOG("Called stub");
    return false;
}

int CSteamGameServer::GetNextOutgoingPacket(void *pOut, int cbMaxOut, uint32 *pNetAdr, uint16 *pPort) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

void CSteamGameServer::EnableHeartbeats(bool bActive) {
    PR_LOG("Called stub");
}

void CSteamGameServer::SetHeartbeatInterval(int iHeartbeatInterval) {
    PR_LOG("Called stub");
}

void CSteamGameServer::ForceHeartbeat() {
    PR_LOG("Called stub");
}

SteamAPICall_t CSteamGameServer::AssociateWithClan(CSteamID steamIDClan) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamGameServer::ComputeNewPlayerCompatibility(CSteamID steamIDNewPlayer) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

void CSteamGameServer::LogOn(const char *pszToken) {
    PR_LOG("Called stub");
}

void CSteamGameServer::SetAdvertiseServerActive(bool bActive) {
    PR_LOG("Called stub");
}

bool CSteamGameServer::SendUserConnectAndAuthenticate_DEPRECATED(uint32 unIPClient, const void *pvAuthBlob, uint32 cubAuthBlobSize, CSteamID *pSteamIDUser) {
    PR_LOG("Called stub");
    return false;
}

void CSteamGameServer::SendUserDisconnect_DEPRECATED(CSteamID steamIDUser) {
    PR_LOG("Called stub");
}

void CSteamGameServer::SetMasterServerHeartbeatInterval_DEPRECATED(int iHeartbeatInterval) {
    PR_LOG("Called stub");
}

void CSteamGameServer::ForceMasterServerHeartbeat_DEPRECATED() {
    PR_LOG("Called stub");
}

HAuthTicket CSteamGameServer::GetAuthSessionTicket(void *pTicket, int cbMaxTicket, uint32 *pcbTicket, const SteamNetworkingIdentity *pSnid) {
    PR_LOG("Called stub");
    return static_cast<HAuthTicket>(0);
}

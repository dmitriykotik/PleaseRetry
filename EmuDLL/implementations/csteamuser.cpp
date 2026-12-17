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

#include "csteamuser.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

HSteamUser CSteamUser::GetHSteamUser() {
    PR_LOG("Called stub");
    return 1;
}

bool CSteamUser::BLoggedOn() {
    PR_LOG("Called stub");
    return true;
}

CSteamID CSteamUser::GetSteamID() {
    CSteamID steamId = CSteamID(100000001, EUniverse::k_EUniversePublic, EAccountType::k_EAccountTypeIndividual);
    PR_LOG_ONCE("Account Id: %u", steamId.GetAccountID());
    return steamId;
}

int CSteamUser::InitiateGameConnection(void *pAuthBlob, int cbMaxAuthBlob, CSteamID steamIDGameServer, CGameID gameID, uint32 unIPServer, uint16 usPortServer, bool bSecure) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

void CSteamUser::TerminateGameConnection(uint32 unIPServer, uint16 usPortServer) {
    PR_LOG("Called stub");
}

void CSteamUser::TrackAppUsageEvent(CGameID gameID, int eAppUsageEvent, const char *pchExtraInfo) {
    PR_LOG("Called stub");
}

void CSteamUser::RefreshSteam2Login() {
    PR_LOG("Called stub");
}

int CSteamUser::InitiateGameConnection(void *pAuthBlob, int cbMaxAuthBlob, CSteamID steamIDGameServer, uint32 unIPServer, uint16 usPortServer, bool bSecure) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

bool CSteamUser::GetUserDataFolder(char *pchBuffer, int cubBuffer) {
    PR_LOG("Called stub");
    return false;
}

void CSteamUser::StartVoiceRecording() {
    PR_LOG("Called stub");
}

void CSteamUser::StopVoiceRecording() {
    PR_LOG("Called stub");
}

EVoiceResult CSteamUser::GetCompressedVoice(void *pDestBuffer, uint32 cbDestBufferSize, uint32 *nBytesWritten) {
    PR_LOG("Called stub");
    return static_cast<EVoiceResult>(0);
}

EVoiceResult CSteamUser::DecompressVoice(void *pCompressed, uint32 cbCompressed, void *pDestBuffer, uint32 cbDestBufferSize, uint32 *nBytesWritten) {
    PR_LOG("Called stub");
    return static_cast<EVoiceResult>(0);
}

HAuthTicket CSteamUser::GetAuthSessionTicket(void *pTicket, int cbMaxTicket, uint32 *pcbTicket) {
    PR_LOG("Called stub");
    return static_cast<HAuthTicket>(0);
}

EBeginAuthSessionResult CSteamUser::BeginAuthSession(const void *pAuthTicket, int cbAuthTicket, CSteamID steamID) {
    PR_LOG("Called stub");
    return static_cast<EBeginAuthSessionResult>(0);
}

void CSteamUser::EndAuthSession(CSteamID steamID) {
    PR_LOG("Called stub");
}

void CSteamUser::CancelAuthTicket(HAuthTicket hAuthTicket) {
    PR_LOG("Called stub");
}

EUserHasLicenseForAppResult CSteamUser::UserHasLicenseForApp(CSteamID steamID, AppId_t appID) {
    PR_LOG("Called stub");
    return EUserHasLicenseForAppResult::k_EUserHasLicenseResultHasLicense;
}

EVoiceResult CSteamUser::GetAvailableVoice(uint32 *pcbCompressed, uint32 *pcbUncompressed) {
    PR_LOG("Called stub");
    return static_cast<EVoiceResult>(0);
}

EVoiceResult CSteamUser::GetVoice(bool bWantCompressed, void *pDestBuffer, uint32 cbDestBufferSize, uint32 *nBytesWritten, bool bWantUncompressed, void *pUncompressedDestBuffer, uint32 cbUncompressedDestBufferSize, uint32 *nUncompressBytesWritten) {
    PR_LOG("Called stub");
    return static_cast<EVoiceResult>(0);
}

EVoiceResult CSteamUser::DecompressVoice(const void *pCompressed, uint32 cbCompressed, void *pDestBuffer, uint32 cbDestBufferSize, uint32 *nBytesWritten) {
    PR_LOG("Called stub");
    return static_cast<EVoiceResult>(0);
}

bool CSteamUser::BIsBehindNAT() {
    PR_LOG("Called stub");
    return false;
}

void CSteamUser::AdvertiseGame(CSteamID steamIDGameServer, uint32 unIPServer, uint16 usPortServer) {
    PR_LOG("Called stub");
}

SteamAPICall_t CSteamUser::RequestEncryptedAppTicket(void *pDataToInclude, int cbDataToInclude) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

bool CSteamUser::GetEncryptedAppTicket(void *pTicket, int cbMaxTicket, uint32 *pcbTicket) {
    PR_LOG("Called stub");
    return false;
}

#ifdef _PS3
void CSteamUser::LogOn(bool bInteractive) {
    PR_LOG("Called stub");
}

#endif

#ifdef _PS3
void CSteamUser::LogOnAndLinkSteamAccountToPSN(bool bInteractive, const char *pchUserName, const char *pchPassword) {
    PR_LOG("Called stub");
}

#endif

#ifdef _PS3
void CSteamUser::LogOnAndCreateNewSteamAccountIfNeeded(bool bInteractive) {
    PR_LOG("Called stub");
}

#endif

EVoiceResult CSteamUser::DecompressVoice(const void *pCompressed, uint32 cbCompressed, void *pDestBuffer, uint32 cbDestBufferSize, uint32 *nBytesWritten, uint32 nDesiredSampleRate) {
    PR_LOG("Called stub");
    return static_cast<EVoiceResult>(0);
}

uint32 CSteamUser::GetVoiceOptimalSampleRate() {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

#ifdef _PS3
CSteamID CSteamUser::GetConsoleSteamID() {
    PR_LOG("Called stub");
    return k_steamIDNil;
}

#endif

EVoiceResult CSteamUser::GetAvailableVoice(uint32 *pcbCompressed, uint32 *pcbUncompressed, uint32 nUncompressedVoiceDesiredSampleRate) {
    PR_LOG("Called stub");
    return static_cast<EVoiceResult>(0);
}

EVoiceResult CSteamUser::GetVoice(bool bWantCompressed, void *pDestBuffer, uint32 cbDestBufferSize, uint32 *nBytesWritten, bool bWantUncompressed, void *pUncompressedDestBuffer, uint32 cbUncompressedDestBufferSize, uint32 *nUncompressBytesWritten, uint32 nUncompressedVoiceDesiredSampleRate) {
    PR_LOG("Called stub");
    return static_cast<EVoiceResult>(0);
}

int CSteamUser::GetGameBadgeLevel(int nSeries, bool bFoil) {
    PR_LOG("Called stub");
    return 15;
}

int CSteamUser::GetPlayerSteamLevel() {
    PR_LOG("Called stub");
    return 20;
}

SteamAPICall_t CSteamUser::RequestStoreAuthURL(const char *pchRedirectURL) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

bool CSteamUser::BIsPhoneVerified() {
    PR_LOG("Called stub");
    return true;
}

bool CSteamUser::BIsTwoFactorEnabled() {
    PR_LOG("Called stub");
    return true;
}

bool CSteamUser::BIsPhoneIdentifying() {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUser::BIsPhoneRequiringVerification() {
    PR_LOG("Called stub");
    return false;
}

SteamAPICall_t CSteamUser::GetMarketEligibility() {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamUser::GetDurationControl() {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

int CSteamUser::InitiateGameConnection_DEPRECATED(void *pAuthBlob, int cbMaxAuthBlob, CSteamID steamIDGameServer, uint32 unIPServer, uint16 usPortServer, bool bSecure) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

void CSteamUser::TerminateGameConnection_DEPRECATED(uint32 unIPServer, uint16 usPortServer) {
    PR_LOG("Called stub");
}

bool CSteamUser::BSetDurationControlOnlineState(EDurationControlOnlineState eNewState) {
    PR_LOG("Called stub");
    return false;
}

HAuthTicket CSteamUser::GetAuthSessionTicket(void *pTicket, int cbMaxTicket, uint32 *pcbTicket, const SteamNetworkingIdentity *pSteamNetworkingIdentity) {
    PR_LOG("Called stub");
    return static_cast<HAuthTicket>(0);
}

HAuthTicket CSteamUser::GetAuthTicketForWebApi(const char *pchIdentity) {
    PR_LOG("Called stub");
    return static_cast<HAuthTicket>(0);
}

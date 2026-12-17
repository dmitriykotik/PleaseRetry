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

#include "csteammatchmaking.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

int CSteamMatchmaking::GetFavoriteGameCount() {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

bool CSteamMatchmaking::GetFavoriteGame(int iGame, uint32 *pnAppID, uint32 *pnIP, uint16 *pnConnPort, uint32 *punFlags, uint32 *pRTime32LastPlayedOnServer) {
    PR_LOG("Called stub");
    return false;
}

int CSteamMatchmaking::AddFavoriteGame(uint32 nAppID, uint32 nIP, uint16 nConnPort, uint32 unFlags, uint32 rTime32LastPlayedOnServer) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

bool CSteamMatchmaking::RemoveFavoriteGame(uint32 nAppID, uint32 nIP, uint16 nConnPort, uint32 unFlags) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMatchmaking::GetFavoriteGame2(int iGame, uint32 *pnAppID, uint32 *pnIP, uint16 *pnConnPort, uint16 *pnQueryPort, uint32 *punFlags, uint32 *pRTime32LastPlayedOnServer) {
    PR_LOG("Called stub");
    return false;
}

int CSteamMatchmaking::AddFavoriteGame2(uint32 nAppID, uint32 nIP, uint16 nConnPort, uint16 nQueryPort, uint32 unFlags, uint32 rTime32LastPlayedOnServer) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

bool CSteamMatchmaking::RemoveFavoriteGame2(uint32 nAppID, uint32 nIP, uint16 nConnPort, uint16 nQueryPort, uint32 unFlags) {
    PR_LOG("Called stub");
    return false;
}

void CSteamMatchmaking::RequestLobbyList(uint64 ulGameID, MatchMakingKeyValuePair_t *pFilters, uint32 nFilters) {
    PR_LOG("Called stub");
}

CSteamID CSteamMatchmaking::GetLobbyByIndex(int iLobby) {
    PR_LOG("Called stub");
    return k_steamIDNil;
}

void CSteamMatchmaking::CreateLobby(uint64 ulGameID, bool bPrivate) {
    PR_LOG("Called stub");
}

SteamAPICall_t CSteamMatchmaking::JoinLobby(CSteamID steamIDLobby) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

void CSteamMatchmaking::LeaveLobby(CSteamID steamIDLobby) {
    PR_LOG("Called stub");
}

bool CSteamMatchmaking::InviteUserToLobby(CSteamID steamIDLobby, CSteamID steamIDInvitee) {
    PR_LOG("Called stub");
    return false;
}

int CSteamMatchmaking::GetNumLobbyMembers(CSteamID steamIDLobby) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

CSteamID CSteamMatchmaking::GetLobbyMemberByIndex(CSteamID steamIDLobby, int iMember) {
    PR_LOG("Called stub");
    return k_steamIDNil;
}

const char *CSteamMatchmaking::GetLobbyData(CSteamID SteamIDLobby, const char *pchKey) {
    PR_LOG("Called stub");
    return "";
}

bool CSteamMatchmaking::SetLobbyData(CSteamID steamIDLobby, const char *pchKey, const char *pchValue) {
    PR_LOG("Called stub");
    return false;
}

const char *CSteamMatchmaking::GetLobbyMemberData(CSteamID steamIDLobby, CSteamID steamIDUser, const char *pchKey) {
    PR_LOG("Called stub");
    return "";
}

void CSteamMatchmaking::SetLobbyMemberData(CSteamID steamIDLobby, const char *pchKey, const char *pchValue) {
    PR_LOG("Called stub");
}

void CSteamMatchmaking::ChangeLobbyAdmin(CSteamID steamIDLobby, CSteamID steamIDNewAdmin) {
    PR_LOG("Called stub");
}

bool CSteamMatchmaking::SendLobbyChatMsg(CSteamID steamIDLobby, const void *pvMsgBody, int cubMsgBody) {
    PR_LOG("Called stub");
    return false;
}

int CSteamMatchmaking::GetLobbyChatEntry(CSteamID steamIDLobby, int iChatID, CSteamID *pSteamIDUser, void *pvData, int cubData, EChatEntryType *peChatEntryType) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

bool CSteamMatchmaking::RequestLobbyData(CSteamID steamIDLobby) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMatchmaking::GetFavoriteGame(int iGame, AppId_t *pnAppID, uint32 *pnIP, uint16 *pnConnPort, uint16 *pnQueryPort, uint32 *punFlags, uint32 *pRTime32LastPlayedOnServer) {
    PR_LOG("Called stub");
    return false;
}

int CSteamMatchmaking::AddFavoriteGame(AppId_t nAppID, uint32 nIP, uint16 nConnPort, uint16 nQueryPort, uint32 unFlags, uint32 rTime32LastPlayedOnServer) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

bool CSteamMatchmaking::RemoveFavoriteGame(AppId_t nAppID, uint32 nIP, uint16 nConnPort, uint16 nQueryPort, uint32 unFlags) {
    PR_LOG("Called stub");
    return false;
}

SteamAPICall_t CSteamMatchmaking::RequestLobbyList() {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

void CSteamMatchmaking::CreateLobby(bool bPrivate) {
    PR_LOG("Called stub");
}

void CSteamMatchmaking::SetLobbyGameServer(CSteamID steamIDLobby, uint32 unGameServerIP, uint16 unGameServerPort, CSteamID steamIDGameServer) {
    PR_LOG("Called stub");
}

void CSteamMatchmaking::RequestLobbyList_OLD() {
    PR_LOG("Called stub");
}

void CSteamMatchmaking::AddRequestLobbyListFilter(const char *pchKeyToMatch, const char *pchValueToMatch) {
    PR_LOG("Called stub");
}

void CSteamMatchmaking::AddRequestLobbyListNumericalFilter(const char *pchKeyToMatch, int nValueToMatch, int nComparisonType) {
    PR_LOG("Called stub");
}

void CSteamMatchmaking::AddRequestLobbyListSlotsAvailableFilter() {
    PR_LOG("Called stub");
}

void CSteamMatchmaking::JoinLobby_OLD(CSteamID steamIDLobby) {
    PR_LOG("Called stub");
}

bool CSteamMatchmaking::GetLobbyGameServer(CSteamID steamIDLobby, uint32 *punGameServerIP, uint16 *punGameServerPort, CSteamID *psteamIDGameServer) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMatchmaking::SetLobbyMemberLimit(CSteamID steamIDLobby, int cMaxMembers) {
    PR_LOG("Called stub");
    return false;
}

int CSteamMatchmaking::GetLobbyMemberLimit(CSteamID steamIDLobby) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

void CSteamMatchmaking::SetLobbyVoiceEnabled(CSteamID steamIDLobby, bool bVoiceEnabled) {
    PR_LOG("Called stub");
}

bool CSteamMatchmaking::RequestFriendsLobbies() {
    PR_LOG("Called stub");
    return false;
}

void CSteamMatchmaking::AddRequestLobbyListNearValueFilter(const char *pchKeyToMatch, int nValueToBeCloseTo) {
    PR_LOG("Called stub");
}

void CSteamMatchmaking::CreateLobby_OLD(ELobbyType eLobbyType) {
    PR_LOG("Called stub");
}

bool CSteamMatchmaking::SetLobbyType(CSteamID steamIDLobby, ELobbyType eLobbyType) {
    PR_LOG("Called stub");
    return false;
}

CSteamID CSteamMatchmaking::GetLobbyOwner(CSteamID steamIDLobby) {
    PR_LOG("Called stub");
    return k_steamIDNil;
}

float CSteamMatchmaking::GetLobbyDistance(CSteamID steamIDLobby) {
    PR_LOG("Called stub");
    return 0.0f;
}

SteamAPICall_t CSteamMatchmaking::CreateLobby(ELobbyType eLobbyType) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

void CSteamMatchmaking::AddRequestLobbyListStringFilter(const char *pchKeyToMatch, const char *pchValueToMatch, ELobbyComparison eComparisonType) {
    PR_LOG("Called stub");
}

void CSteamMatchmaking::AddRequestLobbyListNumericalFilter(const char *pchKeyToMatch, int nValueToMatch, ELobbyComparison eComparisonType) {
    PR_LOG("Called stub");
}

void CSteamMatchmaking::AddRequestLobbyListFilterSlotsAvailable(int nSlotsAvailable) {
    PR_LOG("Called stub");
}

SteamAPICall_t CSteamMatchmaking::CreateLobby(ELobbyType eLobbyType, int cMaxMembers) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

int CSteamMatchmaking::GetLobbyDataCount(CSteamID steamIDLobby) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

bool CSteamMatchmaking::GetLobbyDataByIndex(CSteamID steamIDLobby, int iLobbyData, char *pchKey, int cchKeyBufferSize, char *pchValue, int cchValueBufferSize) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMatchmaking::DeleteLobbyData(CSteamID steamIDLobby, const char *pchKey) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMatchmaking::SetLobbyJoinable(CSteamID steamIDLobby, bool bLobbyJoinable) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMatchmaking::SetLobbyOwner(CSteamID steamIDLobby, CSteamID steamIDNewOwner) {
    PR_LOG("Called stub");
    return false;
}

void CSteamMatchmaking::AddRequestLobbyListDistanceFilter(ELobbyDistanceFilter eLobbyDistanceFilter) {
    PR_LOG("Called stub");
}

void CSteamMatchmaking::AddRequestLobbyListResultCountFilter(int cMaxResults) {
    PR_LOG("Called stub");
}

#ifdef _PS3
void CSteamMatchmaking::CheckForPSNGameBootInvite(unsigned int iGameBootAttributes) {
    PR_LOG("Called stub");
}

#endif

void CSteamMatchmaking::AddRequestLobbyListCompatibleMembersFilter(CSteamID steamIDLobby) {
    PR_LOG("Called stub");
}

bool CSteamMatchmaking::SetLinkedLobby(CSteamID steamIDLobby, CSteamID steamIDLobbyDependent) {
    PR_LOG("Called stub");
    return false;
}

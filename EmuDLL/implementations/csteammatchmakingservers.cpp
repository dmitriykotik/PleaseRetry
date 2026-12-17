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

#include "csteammatchmakingservers.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

void CSteamMatchmakingServers::RequestInternetServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponseLegacy *pRequestServersResponse) {
    PR_LOG("Called stub");
}

void CSteamMatchmakingServers::RequestLANServerList(AppId_t iApp, ISteamMatchmakingServerListResponseLegacy *pRequestServersResponse) {
    PR_LOG("Called stub");
}

void CSteamMatchmakingServers::RequestFriendsServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponseLegacy *pRequestServersResponse) {
    PR_LOG("Called stub");
}

void CSteamMatchmakingServers::RequestFavoritesServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponseLegacy *pRequestServersResponse) {
    PR_LOG("Called stub");
}

void CSteamMatchmakingServers::RequestHistoryServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponseLegacy *pRequestServersResponse) {
    PR_LOG("Called stub");
}

void CSteamMatchmakingServers::RequestSpectatorServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponseLegacy *pRequestServersResponse) {
    PR_LOG("Called stub");
}

gameserveritem_t *CSteamMatchmakingServers::GetServerDetails(EMatchMakingType eType, int iServer) {
    PR_LOG("Called stub");
    return nullptr;
}

void CSteamMatchmakingServers::CancelQuery(EMatchMakingType eType) {
    PR_LOG("Called stub");
}

void CSteamMatchmakingServers::RefreshQuery(EMatchMakingType eType) {
    PR_LOG("Called stub");
}

bool CSteamMatchmakingServers::IsRefreshing(EMatchMakingType eType) {
    PR_LOG("Called stub");
    return false;
}

int CSteamMatchmakingServers::GetServerCount(EMatchMakingType eType) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

void CSteamMatchmakingServers::RefreshServer(EMatchMakingType eType, int iServer) {
    PR_LOG("Called stub");
}

HServerQuery CSteamMatchmakingServers::PingServer(uint32 unIP, uint16 usPort, ISteamMatchmakingPingResponse *pRequestServersResponse) {
    PR_LOG("Called stub");
    return static_cast<HServerQuery>(0);
}

HServerQuery CSteamMatchmakingServers::PlayerDetails(uint32 unIP, uint16 usPort, ISteamMatchmakingPlayersResponse *pRequestServersResponse) {
    PR_LOG("Called stub");
    return static_cast<HServerQuery>(0);
}

HServerQuery CSteamMatchmakingServers::ServerRules(uint32 unIP, uint16 usPort, ISteamMatchmakingRulesResponse *pRequestServersResponse) {
    PR_LOG("Called stub");
    return static_cast<HServerQuery>(0);
}

void CSteamMatchmakingServers::CancelServerQuery(HServerQuery hServerQuery) {
    PR_LOG("Called stub");
}

HServerListRequest CSteamMatchmakingServers::RequestInternetServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponse *pRequestServersResponse) {
    PR_LOG("Called stub");
    return static_cast<HServerListRequest>(0);
}

HServerListRequest CSteamMatchmakingServers::RequestLANServerList(AppId_t iApp, ISteamMatchmakingServerListResponse *pRequestServersResponse) {
    PR_LOG("Called stub");
    return static_cast<HServerListRequest>(0);
}

HServerListRequest CSteamMatchmakingServers::RequestFriendsServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponse *pRequestServersResponse) {
    PR_LOG("Called stub");
    return static_cast<HServerListRequest>(0);
}

HServerListRequest CSteamMatchmakingServers::RequestFavoritesServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponse *pRequestServersResponse) {
    PR_LOG("Called stub");
    return static_cast<HServerListRequest>(0);
}

HServerListRequest CSteamMatchmakingServers::RequestHistoryServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponse *pRequestServersResponse) {
    PR_LOG("Called stub");
    return static_cast<HServerListRequest>(0);
}

HServerListRequest CSteamMatchmakingServers::RequestSpectatorServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponse *pRequestServersResponse) {
    PR_LOG("Called stub");
    return static_cast<HServerListRequest>(0);
}

void CSteamMatchmakingServers::ReleaseRequest(HServerListRequest hServerListRequest) {
    PR_LOG("Called stub");
}

gameserveritem_t *CSteamMatchmakingServers::GetServerDetails(HServerListRequest hRequest, int iServer) {
    PR_LOG("Called stub");
    return nullptr;
}

void CSteamMatchmakingServers::CancelQuery(HServerListRequest hRequest) {
    PR_LOG("Called stub");
}

void CSteamMatchmakingServers::RefreshQuery(HServerListRequest hRequest) {
    PR_LOG("Called stub");
}

bool CSteamMatchmakingServers::IsRefreshing(HServerListRequest hRequest) {
    PR_LOG("Called stub");
    return false;
}

int CSteamMatchmakingServers::GetServerCount(HServerListRequest hRequest) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

void CSteamMatchmakingServers::RefreshServer(HServerListRequest hRequest, int iServer) {
    PR_LOG("Called stub");
}

HServerQuery CSteamMatchmakingServers::ServerFriends(uint32 unIP, uint16 usPort, ISteamMatchmakingServerFriendsResponse *pRequestServersResponse) {
    PR_LOG("Called stub");
    return static_cast<HServerQuery>(0);
}

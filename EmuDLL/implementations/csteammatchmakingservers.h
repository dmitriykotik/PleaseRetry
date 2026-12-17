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

#include "isteammatchmakingservers.h"

class CEmuContext;

class CSteamMatchmakingServers {
private:
    CEmuContext *m_pContext;

public:
    explicit CSteamMatchmakingServers(CEmuContext *pContext) : m_pContext(pContext) {}

    void RequestInternetServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponseLegacy *pRequestServersResponse);
    void RequestLANServerList(AppId_t iApp, ISteamMatchmakingServerListResponseLegacy *pRequestServersResponse);
    void RequestFriendsServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponseLegacy *pRequestServersResponse);
    void RequestFavoritesServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponseLegacy *pRequestServersResponse);
    void RequestHistoryServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponseLegacy *pRequestServersResponse);
    void RequestSpectatorServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponseLegacy *pRequestServersResponse);
    gameserveritem_t *GetServerDetails(EMatchMakingType eType, int iServer);
    void CancelQuery(EMatchMakingType eType);
    void RefreshQuery(EMatchMakingType eType);
    bool IsRefreshing(EMatchMakingType eType);
    int GetServerCount(EMatchMakingType eType);
    void RefreshServer(EMatchMakingType eType, int iServer);
    HServerQuery PingServer(uint32 unIP, uint16 usPort, ISteamMatchmakingPingResponse *pRequestServersResponse);
    HServerQuery PlayerDetails(uint32 unIP, uint16 usPort, ISteamMatchmakingPlayersResponse *pRequestServersResponse);
    HServerQuery ServerRules(uint32 unIP, uint16 usPort, ISteamMatchmakingRulesResponse *pRequestServersResponse);
    void CancelServerQuery(HServerQuery hServerQuery);
    HServerListRequest RequestInternetServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponse *pRequestServersResponse);
    HServerListRequest RequestLANServerList(AppId_t iApp, ISteamMatchmakingServerListResponse *pRequestServersResponse);
    HServerListRequest RequestFriendsServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponse *pRequestServersResponse);
    HServerListRequest RequestFavoritesServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponse *pRequestServersResponse);
    HServerListRequest RequestHistoryServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponse *pRequestServersResponse);
    HServerListRequest RequestSpectatorServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponse *pRequestServersResponse);
    void ReleaseRequest(HServerListRequest hServerListRequest);
    gameserveritem_t *GetServerDetails(HServerListRequest hRequest, int iServer);
    void CancelQuery(HServerListRequest hRequest);
    void RefreshQuery(HServerListRequest hRequest);
    bool IsRefreshing(HServerListRequest hRequest);
    int GetServerCount(HServerListRequest hRequest);
    void RefreshServer(HServerListRequest hRequest, int iServer);
    HServerQuery ServerFriends(uint32 unIP, uint16 usPort, ISteamMatchmakingServerFriendsResponse *pRequestServersResponse);
};

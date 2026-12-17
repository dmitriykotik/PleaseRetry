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

#include "isteammatchmakingservers003.h"
#include "../../implementations/csteammatchmakingservers.h"

class CSteamMatchmakingServers003 : public ISteamMatchmakingServers003 {
private:
    CSteamMatchmakingServers *m_pImpl;

public:
    explicit CSteamMatchmakingServers003(CSteamMatchmakingServers *pImpl) : m_pImpl(pImpl) {}

    HServerListRequest RequestInternetServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponse *pRequestServersResponse) override {
        return m_pImpl->RequestInternetServerList(iApp, ppchFilters, nFilters, pRequestServersResponse);
    }

    HServerListRequest RequestLANServerList(AppId_t iApp, ISteamMatchmakingServerListResponse *pRequestServersResponse) override {
        return m_pImpl->RequestLANServerList(iApp, pRequestServersResponse);
    }

    HServerListRequest RequestFriendsServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponse *pRequestServersResponse) override {
        return m_pImpl->RequestFriendsServerList(iApp, ppchFilters, nFilters, pRequestServersResponse);
    }

    HServerListRequest RequestFavoritesServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponse *pRequestServersResponse) override {
        return m_pImpl->RequestFavoritesServerList(iApp, ppchFilters, nFilters, pRequestServersResponse);
    }

    HServerListRequest RequestHistoryServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponse *pRequestServersResponse) override {
        return m_pImpl->RequestHistoryServerList(iApp, ppchFilters, nFilters, pRequestServersResponse);
    }

    HServerListRequest RequestSpectatorServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponse *pRequestServersResponse) override {
        return m_pImpl->RequestSpectatorServerList(iApp, ppchFilters, nFilters, pRequestServersResponse);
    }

    void ReleaseRequest(HServerListRequest hServerListRequest) override {
        m_pImpl->ReleaseRequest(hServerListRequest);
    }

    gameserveritem_t *GetServerDetails(HServerListRequest hRequest, int iServer) override {
        return m_pImpl->GetServerDetails(hRequest, iServer);
    }

    void CancelQuery(HServerListRequest hRequest) override {
        m_pImpl->CancelQuery(hRequest);
    }

    void RefreshQuery(HServerListRequest hRequest) override {
        m_pImpl->RefreshQuery(hRequest);
    }

    bool IsRefreshing(HServerListRequest hRequest) override {
        return m_pImpl->IsRefreshing(hRequest);
    }

    int GetServerCount(HServerListRequest hRequest) override {
        return m_pImpl->GetServerCount(hRequest);
    }

    void RefreshServer(HServerListRequest hRequest, int iServer) override {
        m_pImpl->RefreshServer(hRequest, iServer);
    }

    HServerQuery PingServer(uint32 unIP, uint16 usPort, ISteamMatchmakingPingResponse *pRequestServersResponse) override {
        return m_pImpl->PingServer(unIP, usPort, pRequestServersResponse);
    }

    HServerQuery PlayerDetails(uint32 unIP, uint16 usPort, ISteamMatchmakingPlayersResponse *pRequestServersResponse) override {
        return m_pImpl->PlayerDetails(unIP, usPort, pRequestServersResponse);
    }

    HServerQuery ServerRules(uint32 unIP, uint16 usPort, ISteamMatchmakingRulesResponse *pRequestServersResponse) override {
        return m_pImpl->ServerRules(unIP, usPort, pRequestServersResponse);
    }

    HServerQuery ServerFriends(uint32 unIP, uint16 usPort, ISteamMatchmakingServerFriendsResponse *pRequestServersResponse) override {
        return m_pImpl->ServerFriends(unIP, usPort, pRequestServersResponse);
    }

    void CancelServerQuery(HServerQuery hServerQuery) override {
        m_pImpl->CancelServerQuery(hServerQuery);
    }

};

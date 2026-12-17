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

#include "isteammatchmakingservers001.h"
#include "../../implementations/csteammatchmakingservers.h"

class CSteamMatchmakingServers001 : public ISteamMatchmakingServers001 {
private:
    CSteamMatchmakingServers *m_pImpl;

public:
    explicit CSteamMatchmakingServers001(CSteamMatchmakingServers *pImpl) : m_pImpl(pImpl) {}

    void RequestInternetServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponseLegacy *pRequestServersResponse) override {
        m_pImpl->RequestInternetServerList(iApp, ppchFilters, nFilters, pRequestServersResponse);
    }

    void RequestLANServerList(AppId_t iApp, ISteamMatchmakingServerListResponseLegacy *pRequestServersResponse) override {
        m_pImpl->RequestLANServerList(iApp, pRequestServersResponse);
    }

    void RequestFriendsServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponseLegacy *pRequestServersResponse) override {
        m_pImpl->RequestFriendsServerList(iApp, ppchFilters, nFilters, pRequestServersResponse);
    }

    void RequestFavoritesServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponseLegacy *pRequestServersResponse) override {
        m_pImpl->RequestFavoritesServerList(iApp, ppchFilters, nFilters, pRequestServersResponse);
    }

    void RequestHistoryServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponseLegacy *pRequestServersResponse) override {
        m_pImpl->RequestHistoryServerList(iApp, ppchFilters, nFilters, pRequestServersResponse);
    }

    void RequestSpectatorServerList(AppId_t iApp, MatchMakingKeyValuePair_t **ppchFilters, uint32 nFilters, ISteamMatchmakingServerListResponseLegacy *pRequestServersResponse) override {
        m_pImpl->RequestSpectatorServerList(iApp, ppchFilters, nFilters, pRequestServersResponse);
    }

    gameserveritem_t *GetServerDetails(EMatchMakingType eType, int iServer) override {
        return m_pImpl->GetServerDetails(eType, iServer);
    }

    void CancelQuery(EMatchMakingType eType) override {
        m_pImpl->CancelQuery(eType);
    }

    void RefreshQuery(EMatchMakingType eType) override {
        m_pImpl->RefreshQuery(eType);
    }

    bool IsRefreshing(EMatchMakingType eType) override {
        return m_pImpl->IsRefreshing(eType);
    }

    int GetServerCount(EMatchMakingType eType) override {
        return m_pImpl->GetServerCount(eType);
    }

    void RefreshServer(EMatchMakingType eType, int iServer) override {
        m_pImpl->RefreshServer(eType, iServer);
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

    void CancelServerQuery(HServerQuery hServerQuery) override {
        m_pImpl->CancelServerQuery(hServerQuery);
    }

};

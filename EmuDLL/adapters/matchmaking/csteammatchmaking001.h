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

#include "isteammatchmaking001.h"
#include "../../implementations/csteammatchmaking.h"

class CSteamMatchmaking001 : public ISteamMatchmaking001 {
private:
    CSteamMatchmaking *m_pImpl;

public:
    explicit CSteamMatchmaking001(CSteamMatchmaking *pImpl) : m_pImpl(pImpl) {}

    int GetFavoriteGameCount() override {
        return m_pImpl->GetFavoriteGameCount();
    }

    bool GetFavoriteGame(int iGame, uint32 *pnAppID, uint32 *pnIP, uint16 *pnConnPort, uint32 *punFlags, uint32 *pRTime32LastPlayedOnServer) override {
        return m_pImpl->GetFavoriteGame(iGame, pnAppID, pnIP, pnConnPort, punFlags, pRTime32LastPlayedOnServer);
    }

    int AddFavoriteGame(uint32 nAppID, uint32 nIP, uint16 nConnPort, uint32 unFlags, uint32 rTime32LastPlayedOnServer) override {
        return m_pImpl->AddFavoriteGame(nAppID, nIP, nConnPort, unFlags, rTime32LastPlayedOnServer);
    }

    bool RemoveFavoriteGame(uint32 nAppID, uint32 nIP, uint16 nConnPort, uint32 unFlags) override {
        return m_pImpl->RemoveFavoriteGame(nAppID, nIP, nConnPort, unFlags);
    }

    bool GetFavoriteGame2(int iGame, uint32 *pnAppID, uint32 *pnIP, uint16 *pnConnPort, uint16 *pnQueryPort, uint32 *punFlags, uint32 *pRTime32LastPlayedOnServer) override {
        return m_pImpl->GetFavoriteGame2(iGame, pnAppID, pnIP, pnConnPort, pnQueryPort, punFlags, pRTime32LastPlayedOnServer);
    }

    int AddFavoriteGame2(uint32 nAppID, uint32 nIP, uint16 nConnPort, uint16 nQueryPort, uint32 unFlags, uint32 rTime32LastPlayedOnServer) override {
        return m_pImpl->AddFavoriteGame2(nAppID, nIP, nConnPort, nQueryPort, unFlags, rTime32LastPlayedOnServer);
    }

    bool RemoveFavoriteGame2(uint32 nAppID, uint32 nIP, uint16 nConnPort, uint16 nQueryPort, uint32 unFlags) override {
        return m_pImpl->RemoveFavoriteGame2(nAppID, nIP, nConnPort, nQueryPort, unFlags);
    }

    void RequestLobbyList(uint64 ulGameID, MatchMakingKeyValuePair_t *pFilters, uint32 nFilters) override {
        m_pImpl->RequestLobbyList(ulGameID, pFilters, nFilters);
    }

    CSteamID GetLobbyByIndex(int iLobby) override {
        return m_pImpl->GetLobbyByIndex(iLobby);
    }

    void CreateLobby(uint64 ulGameID, bool bPrivate) override {
        m_pImpl->CreateLobby(ulGameID, bPrivate);
    }

    void JoinLobby(CSteamID steamIDLobby) override {
        m_pImpl->JoinLobby(steamIDLobby);
    }

    void LeaveLobby(CSteamID steamIDLobby) override {
        m_pImpl->LeaveLobby(steamIDLobby);
    }

    bool InviteUserToLobby(CSteamID steamIDLobby, CSteamID steamIDInvitee) override {
        return m_pImpl->InviteUserToLobby(steamIDLobby, steamIDInvitee);
    }

    int GetNumLobbyMembers(CSteamID steamIDLobby) override {
        return m_pImpl->GetNumLobbyMembers(steamIDLobby);
    }

    CSteamID GetLobbyMemberByIndex(CSteamID steamIDLobby, int iMember) override {
        return m_pImpl->GetLobbyMemberByIndex(steamIDLobby, iMember);
    }

    const char *GetLobbyData(CSteamID SteamIDLobby, const char *pchKey) override {
        return m_pImpl->GetLobbyData(SteamIDLobby, pchKey);
    }

    void SetLobbyData(CSteamID steamIDLobby, const char *pchKey, const char *pchValue) override {
        m_pImpl->SetLobbyData(steamIDLobby, pchKey, pchValue);
    }

    const char *GetLobbyMemberData(CSteamID steamIDLobby, CSteamID steamIDUser, const char *pchKey) override {
        return m_pImpl->GetLobbyMemberData(steamIDLobby, steamIDUser, pchKey);
    }

    void SetLobbyMemberData(CSteamID steamIDLobby, const char *pchKey, const char *pchValue) override {
        m_pImpl->SetLobbyMemberData(steamIDLobby, pchKey, pchValue);
    }

    void ChangeLobbyAdmin(CSteamID steamIDLobby, CSteamID steamIDNewAdmin) override {
        m_pImpl->ChangeLobbyAdmin(steamIDLobby, steamIDNewAdmin);
    }

    bool SendLobbyChatMsg(CSteamID steamIDLobby, const void *pvMsgBody, int cubMsgBody) override {
        return m_pImpl->SendLobbyChatMsg(steamIDLobby, pvMsgBody, cubMsgBody);
    }

    int GetLobbyChatEntry(CSteamID steamIDLobby, int iChatID, CSteamID *pSteamIDUser, void *pvData, int cubData, EChatEntryType *peChatEntryType) override {
        return m_pImpl->GetLobbyChatEntry(steamIDLobby, iChatID, pSteamIDUser, pvData, cubData, peChatEntryType);
    }

    bool RequestLobbyData(CSteamID steamIDLobby) override {
        return m_pImpl->RequestLobbyData(steamIDLobby);
    }

};

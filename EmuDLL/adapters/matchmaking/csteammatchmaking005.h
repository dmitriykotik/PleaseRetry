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

#include "isteammatchmaking005.h"
#include "../../implementations/csteammatchmaking.h"

class CSteamMatchmaking005 : public ISteamMatchmaking005 {
private:
    CSteamMatchmaking *m_pImpl;

public:
    explicit CSteamMatchmaking005(CSteamMatchmaking *pImpl) : m_pImpl(pImpl) {}

    int GetFavoriteGameCount() override {
        return m_pImpl->GetFavoriteGameCount();
    }

    bool GetFavoriteGame(int iGame, AppId_t *pnAppID, uint32 *pnIP, uint16 *pnConnPort, uint16 *pnQueryPort, uint32 *punFlags, uint32 *pRTime32LastPlayedOnServer) override {
        return m_pImpl->GetFavoriteGame(iGame, pnAppID, pnIP, pnConnPort, pnQueryPort, punFlags, pRTime32LastPlayedOnServer);
    }

    int AddFavoriteGame(AppId_t nAppID, uint32 nIP, uint16 nConnPort, uint16 nQueryPort, uint32 unFlags, uint32 rTime32LastPlayedOnServer) override {
        return m_pImpl->AddFavoriteGame(nAppID, nIP, nConnPort, nQueryPort, unFlags, rTime32LastPlayedOnServer);
    }

    bool RemoveFavoriteGame(AppId_t nAppID, uint32 nIP, uint16 nConnPort, uint16 nQueryPort, uint32 unFlags) override {
        return m_pImpl->RemoveFavoriteGame(nAppID, nIP, nConnPort, nQueryPort, unFlags);
    }

    void RequestLobbyList_OLD() override {
        m_pImpl->RequestLobbyList_OLD();
    }

    void AddRequestLobbyListFilter(const char *pchKeyToMatch, const char *pchValueToMatch) override {
        m_pImpl->AddRequestLobbyListFilter(pchKeyToMatch, pchValueToMatch);
    }

    void AddRequestLobbyListNumericalFilter(const char *pchKeyToMatch, int nValueToMatch, int nComparisonType) override {
        m_pImpl->AddRequestLobbyListNumericalFilter(pchKeyToMatch, nValueToMatch, nComparisonType);
    }

    void AddRequestLobbyListSlotsAvailableFilter() override {
        m_pImpl->AddRequestLobbyListSlotsAvailableFilter();
    }

    void AddRequestLobbyListNearValueFilter(const char *pchKeyToMatch, int nValueToBeCloseTo) override {
        m_pImpl->AddRequestLobbyListNearValueFilter(pchKeyToMatch, nValueToBeCloseTo);
    }

    CSteamID GetLobbyByIndex(int iLobby) override {
        return m_pImpl->GetLobbyByIndex(iLobby);
    }

    void CreateLobby_OLD(ELobbyType eLobbyType) override {
        m_pImpl->CreateLobby_OLD(eLobbyType);
    }

    void JoinLobby_OLD(CSteamID steamIDLobby) override {
        m_pImpl->JoinLobby_OLD(steamIDLobby);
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

    const char *GetLobbyData(CSteamID steamIDLobby, const char *pchKey) override {
        return m_pImpl->GetLobbyData(steamIDLobby, pchKey);
    }

    bool SetLobbyData(CSteamID steamIDLobby, const char *pchKey, const char *pchValue) override {
        return m_pImpl->SetLobbyData(steamIDLobby, pchKey, pchValue);
    }

    const char *GetLobbyMemberData(CSteamID steamIDLobby, CSteamID steamIDUser, const char *pchKey) override {
        return m_pImpl->GetLobbyMemberData(steamIDLobby, steamIDUser, pchKey);
    }

    void SetLobbyMemberData(CSteamID steamIDLobby, const char *pchKey, const char *pchValue) override {
        m_pImpl->SetLobbyMemberData(steamIDLobby, pchKey, pchValue);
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

    void SetLobbyGameServer(CSteamID steamIDLobby, uint32 unGameServerIP, uint16 unGameServerPort, CSteamID steamIDGameServer) override {
        m_pImpl->SetLobbyGameServer(steamIDLobby, unGameServerIP, unGameServerPort, steamIDGameServer);
    }

    bool GetLobbyGameServer(CSteamID steamIDLobby, uint32 *punGameServerIP, uint16 *punGameServerPort, CSteamID *psteamIDGameServer) override {
        return m_pImpl->GetLobbyGameServer(steamIDLobby, punGameServerIP, punGameServerPort, psteamIDGameServer);
    }

    bool SetLobbyMemberLimit(CSteamID steamIDLobby, int cMaxMembers) override {
        return m_pImpl->SetLobbyMemberLimit(steamIDLobby, cMaxMembers);
    }

    int GetLobbyMemberLimit(CSteamID steamIDLobby) override {
        return m_pImpl->GetLobbyMemberLimit(steamIDLobby);
    }

    bool RequestFriendsLobbies() override {
        return m_pImpl->RequestFriendsLobbies();
    }

    bool SetLobbyType(CSteamID steamIDLobby, ELobbyType eLobbyType) override {
        return m_pImpl->SetLobbyType(steamIDLobby, eLobbyType);
    }

    CSteamID GetLobbyOwner(CSteamID steamIDLobby) override {
        return m_pImpl->GetLobbyOwner(steamIDLobby);
    }

    float GetLobbyDistance(CSteamID steamIDLobby) override {
        return m_pImpl->GetLobbyDistance(steamIDLobby);
    }

};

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

#include "isteammatchmaking.h"

class CEmuContext;

class CSteamMatchmaking {
private:
    CEmuContext *m_pContext;

public:
    explicit CSteamMatchmaking(CEmuContext *pContext) : m_pContext(pContext) {}

    int GetFavoriteGameCount();
    bool GetFavoriteGame(int iGame, uint32 *pnAppID, uint32 *pnIP, uint16 *pnConnPort, uint32 *punFlags, uint32 *pRTime32LastPlayedOnServer);
    int AddFavoriteGame(uint32 nAppID, uint32 nIP, uint16 nConnPort, uint32 unFlags, uint32 rTime32LastPlayedOnServer);
    bool RemoveFavoriteGame(uint32 nAppID, uint32 nIP, uint16 nConnPort, uint32 unFlags);
    bool GetFavoriteGame2(int iGame, uint32 *pnAppID, uint32 *pnIP, uint16 *pnConnPort, uint16 *pnQueryPort, uint32 *punFlags, uint32 *pRTime32LastPlayedOnServer);
    int AddFavoriteGame2(uint32 nAppID, uint32 nIP, uint16 nConnPort, uint16 nQueryPort, uint32 unFlags, uint32 rTime32LastPlayedOnServer);
    bool RemoveFavoriteGame2(uint32 nAppID, uint32 nIP, uint16 nConnPort, uint16 nQueryPort, uint32 unFlags);
    void RequestLobbyList(uint64 ulGameID, MatchMakingKeyValuePair_t *pFilters, uint32 nFilters);
    CSteamID GetLobbyByIndex(int iLobby);
    void CreateLobby(uint64 ulGameID, bool bPrivate);
    SteamAPICall_t JoinLobby(CSteamID steamIDLobby);
    void LeaveLobby(CSteamID steamIDLobby);
    bool InviteUserToLobby(CSteamID steamIDLobby, CSteamID steamIDInvitee);
    int GetNumLobbyMembers(CSteamID steamIDLobby);
    CSteamID GetLobbyMemberByIndex(CSteamID steamIDLobby, int iMember);
    const char *GetLobbyData(CSteamID SteamIDLobby, const char *pchKey);
    bool SetLobbyData(CSteamID steamIDLobby, const char *pchKey, const char *pchValue);
    const char *GetLobbyMemberData(CSteamID steamIDLobby, CSteamID steamIDUser, const char *pchKey);
    void SetLobbyMemberData(CSteamID steamIDLobby, const char *pchKey, const char *pchValue);
    void ChangeLobbyAdmin(CSteamID steamIDLobby, CSteamID steamIDNewAdmin);
    bool SendLobbyChatMsg(CSteamID steamIDLobby, const void *pvMsgBody, int cubMsgBody);
    int GetLobbyChatEntry(CSteamID steamIDLobby, int iChatID, CSteamID *pSteamIDUser, void *pvData, int cubData, EChatEntryType *peChatEntryType);
    bool RequestLobbyData(CSteamID steamIDLobby);
    bool GetFavoriteGame(int iGame, AppId_t *pnAppID, uint32 *pnIP, uint16 *pnConnPort, uint16 *pnQueryPort, uint32 *punFlags, uint32 *pRTime32LastPlayedOnServer);
    int AddFavoriteGame(AppId_t nAppID, uint32 nIP, uint16 nConnPort, uint16 nQueryPort, uint32 unFlags, uint32 rTime32LastPlayedOnServer);
    bool RemoveFavoriteGame(AppId_t nAppID, uint32 nIP, uint16 nConnPort, uint16 nQueryPort, uint32 unFlags);
    SteamAPICall_t RequestLobbyList();
    void CreateLobby(bool bPrivate);
    void SetLobbyGameServer(CSteamID steamIDLobby, uint32 unGameServerIP, uint16 unGameServerPort, CSteamID steamIDGameServer);
    void RequestLobbyList_OLD();
    void AddRequestLobbyListFilter(const char *pchKeyToMatch, const char *pchValueToMatch);
    void AddRequestLobbyListNumericalFilter(const char *pchKeyToMatch, int nValueToMatch, int nComparisonType);
    void AddRequestLobbyListSlotsAvailableFilter();
    void JoinLobby_OLD(CSteamID steamIDLobby);
    bool GetLobbyGameServer(CSteamID steamIDLobby, uint32 *punGameServerIP, uint16 *punGameServerPort, CSteamID *psteamIDGameServer);
    bool SetLobbyMemberLimit(CSteamID steamIDLobby, int cMaxMembers);
    int GetLobbyMemberLimit(CSteamID steamIDLobby);
    void SetLobbyVoiceEnabled(CSteamID steamIDLobby, bool bVoiceEnabled);
    bool RequestFriendsLobbies();
    void AddRequestLobbyListNearValueFilter(const char *pchKeyToMatch, int nValueToBeCloseTo);
    void CreateLobby_OLD(ELobbyType eLobbyType);
    bool SetLobbyType(CSteamID steamIDLobby, ELobbyType eLobbyType);
    CSteamID GetLobbyOwner(CSteamID steamIDLobby);
    float GetLobbyDistance(CSteamID steamIDLobby);
    SteamAPICall_t CreateLobby(ELobbyType eLobbyType);
    void AddRequestLobbyListStringFilter(const char *pchKeyToMatch, const char *pchValueToMatch, ELobbyComparison eComparisonType);
    void AddRequestLobbyListNumericalFilter(const char *pchKeyToMatch, int nValueToMatch, ELobbyComparison eComparisonType);
    void AddRequestLobbyListFilterSlotsAvailable(int nSlotsAvailable);
    SteamAPICall_t CreateLobby(ELobbyType eLobbyType, int cMaxMembers);
    int GetLobbyDataCount(CSteamID steamIDLobby);
    bool GetLobbyDataByIndex(CSteamID steamIDLobby, int iLobbyData, char *pchKey, int cchKeyBufferSize, char *pchValue, int cchValueBufferSize);
    bool DeleteLobbyData(CSteamID steamIDLobby, const char *pchKey);
    bool SetLobbyJoinable(CSteamID steamIDLobby, bool bLobbyJoinable);
    bool SetLobbyOwner(CSteamID steamIDLobby, CSteamID steamIDNewOwner);
    void AddRequestLobbyListDistanceFilter(ELobbyDistanceFilter eLobbyDistanceFilter);
    void AddRequestLobbyListResultCountFilter(int cMaxResults);
    #ifdef _PS3
    void CheckForPSNGameBootInvite(unsigned int iGameBootAttributes);
    #endif
    void AddRequestLobbyListCompatibleMembersFilter(CSteamID steamIDLobby);
    bool SetLinkedLobby(CSteamID steamIDLobby, CSteamID steamIDLobbyDependent);
};

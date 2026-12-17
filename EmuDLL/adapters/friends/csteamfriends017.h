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

#include "isteamfriends017.h"
#include "../../implementations/csteamfriends.h"

class CSteamFriends017 : public ISteamFriends017 {
private:
    CSteamFriends *m_pImpl;

public:
    explicit CSteamFriends017(CSteamFriends *pImpl) : m_pImpl(pImpl) {}

    const char *GetPersonaName() override {
        return m_pImpl->GetPersonaName();
    }

    SteamAPICall_t SetPersonaName(const char *pchPersonaName) override {
        return m_pImpl->SetPersonaName(pchPersonaName);
    }

    EPersonaState GetPersonaState() override {
        return m_pImpl->GetPersonaState();
    }

    int GetFriendCount(int iFriendFlags) override {
        return m_pImpl->GetFriendCount(iFriendFlags);
    }

    CSteamID GetFriendByIndex(int iFriend, int iFriendFlags) override {
        return m_pImpl->GetFriendByIndex(iFriend, iFriendFlags);
    }

    EFriendRelationship GetFriendRelationship(CSteamID steamIDFriend) override {
        return m_pImpl->GetFriendRelationship(steamIDFriend);
    }

    EPersonaState GetFriendPersonaState(CSteamID steamIDFriend) override {
        return m_pImpl->GetFriendPersonaState(steamIDFriend);
    }

    const char *GetFriendPersonaName(CSteamID steamIDFriend) override {
        return m_pImpl->GetFriendPersonaName(steamIDFriend);
    }

    bool GetFriendGamePlayed(CSteamID steamIDFriend, FriendGameInfo_t *pFriendGameInfo) override {
        return m_pImpl->GetFriendGamePlayed(steamIDFriend, pFriendGameInfo);
    }

    const char *GetFriendPersonaNameHistory(CSteamID steamIDFriend, int iPersonaName) override {
        return m_pImpl->GetFriendPersonaNameHistory(steamIDFriend, iPersonaName);
    }

    int GetFriendSteamLevel(CSteamID steamIDFriend) override {
        return m_pImpl->GetFriendSteamLevel(steamIDFriend);
    }

    const char *GetPlayerNickname(CSteamID steamIDPlayer) override {
        return m_pImpl->GetPlayerNickname(steamIDPlayer);
    }

    int GetFriendsGroupCount() override {
        return m_pImpl->GetFriendsGroupCount();
    }

    FriendsGroupID_t GetFriendsGroupIDByIndex(int iFG) override {
        return m_pImpl->GetFriendsGroupIDByIndex(iFG);
    }

    const char *GetFriendsGroupName(FriendsGroupID_t friendsGroupID) override {
        return m_pImpl->GetFriendsGroupName(friendsGroupID);
    }

    int GetFriendsGroupMembersCount(FriendsGroupID_t friendsGroupID) override {
        return m_pImpl->GetFriendsGroupMembersCount(friendsGroupID);
    }

    void GetFriendsGroupMembersList(FriendsGroupID_t friendsGroupID, CSteamID *pOutSteamIDMembers, int nMembersCount) override {
        m_pImpl->GetFriendsGroupMembersList(friendsGroupID, pOutSteamIDMembers, nMembersCount);
    }

    bool HasFriend(CSteamID steamIDFriend, int iFriendFlags) override {
        return m_pImpl->HasFriend(steamIDFriend, iFriendFlags);
    }

    int GetClanCount() override {
        return m_pImpl->GetClanCount();
    }

    CSteamID GetClanByIndex(int iClan) override {
        return m_pImpl->GetClanByIndex(iClan);
    }

    const char *GetClanName(CSteamID steamIDClan) override {
        return m_pImpl->GetClanName(steamIDClan);
    }

    const char *GetClanTag(CSteamID steamIDClan) override {
        return m_pImpl->GetClanTag(steamIDClan);
    }

    bool GetClanActivityCounts(CSteamID steamIDClan, int *pnOnline, int *pnInGame, int *pnChatting) override {
        return m_pImpl->GetClanActivityCounts(steamIDClan, pnOnline, pnInGame, pnChatting);
    }

    SteamAPICall_t DownloadClanActivityCounts(CSteamID *psteamIDClans, int cClansToRequest) override {
        return m_pImpl->DownloadClanActivityCounts(psteamIDClans, cClansToRequest);
    }

    int GetFriendCountFromSource(CSteamID steamIDSource) override {
        return m_pImpl->GetFriendCountFromSource(steamIDSource);
    }

    CSteamID GetFriendFromSourceByIndex(CSteamID steamIDSource, int iFriend) override {
        return m_pImpl->GetFriendFromSourceByIndex(steamIDSource, iFriend);
    }

    bool IsUserInSource(CSteamID steamIDUser, CSteamID steamIDSource) override {
        return m_pImpl->IsUserInSource(steamIDUser, steamIDSource);
    }

    void SetInGameVoiceSpeaking(CSteamID steamIDUser, bool bSpeaking) override {
        m_pImpl->SetInGameVoiceSpeaking(steamIDUser, bSpeaking);
    }

    void ActivateGameOverlay(const char *pchDialog) override {
        m_pImpl->ActivateGameOverlay(pchDialog);
    }

    void ActivateGameOverlayToUser(const char *pchDialog, CSteamID steamID) override {
        m_pImpl->ActivateGameOverlayToUser(pchDialog, steamID);
    }

    void ActivateGameOverlayToWebPage(const char *pchURL, EActivateGameOverlayToWebPageMode eMode = k_EActivateGameOverlayToWebPageMode_Default) override {
        m_pImpl->ActivateGameOverlayToWebPage(pchURL, eMode);
    }

    void ActivateGameOverlayToStore(AppId_t nAppID, EOverlayToStoreFlag eFlag) override {
        m_pImpl->ActivateGameOverlayToStore(nAppID, eFlag);
    }

    void SetPlayedWith(CSteamID steamIDUserPlayedWith) override {
        m_pImpl->SetPlayedWith(steamIDUserPlayedWith);
    }

    void ActivateGameOverlayInviteDialog(CSteamID steamIDLobby) override {
        m_pImpl->ActivateGameOverlayInviteDialog(steamIDLobby);
    }

    int GetSmallFriendAvatar(CSteamID steamIDFriend) override {
        return m_pImpl->GetSmallFriendAvatar(steamIDFriend);
    }

    int GetMediumFriendAvatar(CSteamID steamIDFriend) override {
        return m_pImpl->GetMediumFriendAvatar(steamIDFriend);
    }

    int GetLargeFriendAvatar(CSteamID steamIDFriend) override {
        return m_pImpl->GetLargeFriendAvatar(steamIDFriend);
    }

    bool RequestUserInformation(CSteamID steamIDUser, bool bRequireNameOnly) override {
        return m_pImpl->RequestUserInformation(steamIDUser, bRequireNameOnly);
    }

    SteamAPICall_t RequestClanOfficerList(CSteamID steamIDClan) override {
        return m_pImpl->RequestClanOfficerList(steamIDClan);
    }

    CSteamID GetClanOwner(CSteamID steamIDClan) override {
        return m_pImpl->GetClanOwner(steamIDClan);
    }

    int GetClanOfficerCount(CSteamID steamIDClan) override {
        return m_pImpl->GetClanOfficerCount(steamIDClan);
    }

    CSteamID GetClanOfficerByIndex(CSteamID steamIDClan, int iOfficer) override {
        return m_pImpl->GetClanOfficerByIndex(steamIDClan, iOfficer);
    }

    uint32 GetUserRestrictions() override {
        return m_pImpl->GetUserRestrictions();
    }

    bool SetRichPresence(const char *pchKey, const char *pchValue) override {
        return m_pImpl->SetRichPresence(pchKey, pchValue);
    }

    void ClearRichPresence() override {
        m_pImpl->ClearRichPresence();
    }

    const char *GetFriendRichPresence(CSteamID steamIDFriend, const char *pchKey) override {
        return m_pImpl->GetFriendRichPresence(steamIDFriend, pchKey);
    }

    int GetFriendRichPresenceKeyCount(CSteamID steamIDFriend) override {
        return m_pImpl->GetFriendRichPresenceKeyCount(steamIDFriend);
    }

    const char *GetFriendRichPresenceKeyByIndex(CSteamID steamIDFriend, int iKey) override {
        return m_pImpl->GetFriendRichPresenceKeyByIndex(steamIDFriend, iKey);
    }

    void RequestFriendRichPresence(CSteamID steamIDFriend) override {
        m_pImpl->RequestFriendRichPresence(steamIDFriend);
    }

    bool InviteUserToGame(CSteamID steamIDFriend, const char *pchConnectString) override {
        return m_pImpl->InviteUserToGame(steamIDFriend, pchConnectString);
    }

    int GetCoplayFriendCount() override {
        return m_pImpl->GetCoplayFriendCount();
    }

    CSteamID GetCoplayFriend(int iCoplayFriend) override {
        return m_pImpl->GetCoplayFriend(iCoplayFriend);
    }

    int GetFriendCoplayTime(CSteamID steamIDFriend) override {
        return m_pImpl->GetFriendCoplayTime(steamIDFriend);
    }

    AppId_t GetFriendCoplayGame(CSteamID steamIDFriend) override {
        return m_pImpl->GetFriendCoplayGame(steamIDFriend);
    }

    SteamAPICall_t JoinClanChatRoom(CSteamID steamIDClan) override {
        return m_pImpl->JoinClanChatRoom(steamIDClan);
    }

    bool LeaveClanChatRoom(CSteamID steamIDClan) override {
        return m_pImpl->LeaveClanChatRoom(steamIDClan);
    }

    int GetClanChatMemberCount(CSteamID steamIDClan) override {
        return m_pImpl->GetClanChatMemberCount(steamIDClan);
    }

    CSteamID GetChatMemberByIndex(CSteamID steamIDClan, int iUser) override {
        return m_pImpl->GetChatMemberByIndex(steamIDClan, iUser);
    }

    bool SendClanChatMessage(CSteamID steamIDClanChat, const char *pchText) override {
        return m_pImpl->SendClanChatMessage(steamIDClanChat, pchText);
    }

    int GetClanChatMessage(CSteamID steamIDClanChat, int iMessage, void *prgchText, int cchTextMax, EChatEntryType *peChatEntryType, CSteamID *psteamidChatter) override {
        return m_pImpl->GetClanChatMessage(steamIDClanChat, iMessage, prgchText, cchTextMax, peChatEntryType, psteamidChatter);
    }

    bool IsClanChatAdmin(CSteamID steamIDClanChat, CSteamID steamIDUser) override {
        return m_pImpl->IsClanChatAdmin(steamIDClanChat, steamIDUser);
    }

    bool IsClanChatWindowOpenInSteam(CSteamID steamIDClanChat) override {
        return m_pImpl->IsClanChatWindowOpenInSteam(steamIDClanChat);
    }

    bool OpenClanChatWindowInSteam(CSteamID steamIDClanChat) override {
        return m_pImpl->OpenClanChatWindowInSteam(steamIDClanChat);
    }

    bool CloseClanChatWindowInSteam(CSteamID steamIDClanChat) override {
        return m_pImpl->CloseClanChatWindowInSteam(steamIDClanChat);
    }

    bool SetListenForFriendsMessages(bool bInterceptEnabled) override {
        return m_pImpl->SetListenForFriendsMessages(bInterceptEnabled);
    }

    bool ReplyToFriendMessage(CSteamID steamIDFriend, const char *pchMsgToSend) override {
        return m_pImpl->ReplyToFriendMessage(steamIDFriend, pchMsgToSend);
    }

    int GetFriendMessage(CSteamID steamIDFriend, int iMessageID, void *pvData, int cubData, EChatEntryType *peChatEntryType) override {
        return m_pImpl->GetFriendMessage(steamIDFriend, iMessageID, pvData, cubData, peChatEntryType);
    }

    SteamAPICall_t GetFollowerCount(CSteamID steamID) override {
        return m_pImpl->GetFollowerCount(steamID);
    }

    SteamAPICall_t IsFollowing(CSteamID steamID) override {
        return m_pImpl->IsFollowing(steamID);
    }

    SteamAPICall_t EnumerateFollowingList(uint32 unStartIndex) override {
        return m_pImpl->EnumerateFollowingList(unStartIndex);
    }

    bool IsClanPublic(CSteamID steamIDClan) override {
        return m_pImpl->IsClanPublic(steamIDClan);
    }

    bool IsClanOfficialGameGroup(CSteamID steamIDClan) override {
        return m_pImpl->IsClanOfficialGameGroup(steamIDClan);
    }

    int GetNumChatsWithUnreadPriorityMessages() override {
        return m_pImpl->GetNumChatsWithUnreadPriorityMessages();
    }

    void ActivateGameOverlayRemotePlayTogetherInviteDialog(CSteamID steamIDLobby) override {
        m_pImpl->ActivateGameOverlayRemotePlayTogetherInviteDialog(steamIDLobby);
    }

    bool RegisterProtocolInOverlayBrowser(const char *pchProtocol) override {
        return m_pImpl->RegisterProtocolInOverlayBrowser(pchProtocol);
    }

    void ActivateGameOverlayInviteDialogConnectString(const char *pchConnectString) override {
        m_pImpl->ActivateGameOverlayInviteDialogConnectString(pchConnectString);
    }

    SteamAPICall_t RequestEquippedProfileItems(CSteamID steamID) override {
        return m_pImpl->RequestEquippedProfileItems(steamID);
    }

    bool BHasEquippedProfileItem(CSteamID steamID, ECommunityProfileItemType itemType) override {
        return m_pImpl->BHasEquippedProfileItem(steamID, itemType);
    }

    const char *GetProfileItemPropertyString(CSteamID steamID, ECommunityProfileItemType itemType, ECommunityProfileItemProperty prop) override {
        return m_pImpl->GetProfileItemPropertyString(steamID, itemType, prop);
    }

    uint32 GetProfileItemPropertyUint(CSteamID steamID, ECommunityProfileItemType itemType, ECommunityProfileItemProperty prop) override {
        return m_pImpl->GetProfileItemPropertyUint(steamID, itemType, prop);
    }

};

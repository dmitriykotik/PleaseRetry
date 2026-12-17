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

#include "isteamfriends.h"
#include <unordered_map>
#include <vector>

#pragma pack(push, 1)
struct FriendEntry {
    uint32_t accountId;
    int32_t  personaState; // EPersonaState
    uint32_t gameAppId;    // 0 если не в игре
    char     personaName[64];
};
#pragma pack(pop)

class CEmuContext;

class CSteamFriends {
private:
    CEmuContext *m_pContext;

public:
    explicit CSteamFriends(CEmuContext *pContext) : m_pContext(pContext) {}

    void EnsureFriendsLoaded();
    const FriendEntry* FindFriend(CSteamID steamID);
    int GetAvatarInternal(CSteamID steamIDFriend, uint8_t sizeType);

    const char *GetPersonaName();
    SteamAPICall_t SetPersonaName(const char *pchPersonaName);
    EPersonaState GetPersonaState();
    int GetFriendCount(int iFriendFlags);
    CSteamID GetFriendByIndex(int iFriend, int iFriendFlags);
    EFriendRelationship GetFriendRelationship(CSteamID steamIDFriend);
    EPersonaState GetFriendPersonaState(CSteamID steamIDFriend);
    const char *GetFriendPersonaName(CSteamID steamIDFriend);
    int GetFriendAvatar(CSteamID steamIDFriend);
    bool GetFriendGamePlayed(CSteamID steamIDFriend, uint64 *pulGameID, uint32 *punGameIP, uint16 *pusGamePort, uint16 *pusQueryPort);
    const char *GetFriendPersonaNameHistory(CSteamID steamIDFriend, int iPersonaName);
    bool HasFriend(CSteamID steamIDFriend, int iFriendFlags);
    int GetClanCount();
    CSteamID GetClanByIndex(int iClan);
    const char *GetClanName(CSteamID steamIDClan);
    int GetFriendCountFromSource(CSteamID steamIDSource);
    CSteamID GetFriendFromSourceByIndex(CSteamID steamIDSource, int iFriend);
    bool IsUserInSource(CSteamID steamIDUser, CSteamID steamIDSource);
    void SetInGameVoiceSpeaking(CSteamID steamIDUser, bool bSpeaking);
    void ActivateGameOverlay(const char *pchDialog);
    int GetFriendAvatar(CSteamID steamIDFriend, int eAvatarSize);
    bool GetFriendGamePlayed(CSteamID steamIDFriend, FriendGameInfo_t *pFriendGameInfo);
    void ActivateGameOverlayToUser(const char *pchDialog, CSteamID steamID);
    void ActivateGameOverlayToWebPage(const char *pchURL);
    void ActivateGameOverlayToStore(AppId_t nAppID);
    void SetPlayedWith(CSteamID steamIDUserPlayedWith);
    const char *GetClanTag(CSteamID steamIDClan);
    void ActivateGameOverlayInviteDialog(CSteamID steamIDLobby);
    int GetSmallFriendAvatar(CSteamID steamIDFriend);
    int GetMediumFriendAvatar(CSteamID steamIDFriend);
    int GetLargeFriendAvatar(CSteamID steamIDFriend);
    bool RequestUserInformation(CSteamID steamIDUser, bool bRequireNameOnly);
    SteamAPICall_t RequestClanOfficerList(CSteamID steamIDClan);
    CSteamID GetClanOwner(CSteamID steamIDClan);
    int GetClanOfficerCount(CSteamID steamIDClan);
    CSteamID GetClanOfficerByIndex(CSteamID steamIDClan, int iOfficer);
    uint32 GetUserRestrictions();
    bool SetRichPresence(const char *pchKey, const char *pchValue);
    void ClearRichPresence();
    const char *GetFriendRichPresence(CSteamID steamIDFriend, const char *pchKey);
    int GetFriendRichPresenceKeyCount(CSteamID steamIDFriend);
    const char *GetFriendRichPresenceKeyByIndex(CSteamID steamIDFriend, int iKey);
    bool InviteUserToGame(CSteamID steamIDFriend, const char *pchConnectString);
    int GetCoplayFriendCount();
    CSteamID GetCoplayFriend(int iCoplayFriend);
    int GetFriendCoplayTime(CSteamID steamIDFriend);
    AppId_t GetFriendCoplayGame(CSteamID steamIDFriend);
    void SetPersonaName_old(const char *pchPersonaName);
    bool GetClanActivityCounts(CSteamID steamID, int *pnOnline, int *pnInGame, int *pnChatting);
    SteamAPICall_t DownloadClanActivityCounts(CSteamID *groupIDs, int nIds);
    EUserRestriction GetUserRestrictions_old();
    SteamAPICall_t JoinClanChatRoom(CSteamID groupID);
    bool LeaveClanChatRoom(CSteamID groupID);
    int GetClanChatMemberCount(CSteamID groupID);
    CSteamID GetChatMemberByIndex(CSteamID groupID, int iIndex);
    bool SendClanChatMessage(CSteamID groupID, const char *cszMessage);
    int GetClanChatMessage(CSteamID groupID, int iChatID, void *pvData, int cubData, EChatEntryType *peChatEntryType, CSteamID *pSteamIDChatter);
    bool IsClanChatAdmin(CSteamID groupID, CSteamID userID);
    bool IsClanChatWindowOpenInSteam(CSteamID groupID);
    bool OpenClanChatWindowInSteam(CSteamID groupID);
    bool CloseClanChatWindowInSteam(CSteamID groupID);
    bool SetListenForFriendsMessages(bool bListen);
    bool ReplyToFriendMessage(CSteamID friendID, const char *cszMessage);
    int GetFriendMessage(CSteamID friendID, int iChatID, void *pvData, int cubData, EChatEntryType *peChatEntryType);
    void RequestFriendRichPresence(CSteamID steamIDFriend);
    SteamAPICall_t GetFollowerCount(CSteamID steamID);
    SteamAPICall_t IsFollowing(CSteamID steamID);
    SteamAPICall_t EnumerateFollowingList(uint32 unStartIndex);
    void ActivateGameOverlayToStore(AppId_t nAppID, EOverlayToStoreFlag eFlag);
    const char *GetPlayerNickname(CSteamID steamIDPlayer);
    int GetFriendSteamLevel(CSteamID steamIDFriend);
    int GetFriendsGroupCount();
    FriendsGroupID_t GetFriendsGroupIDByIndex(int iFG);
    const char *GetFriendsGroupName(FriendsGroupID_t friendsGroupID);
    int GetFriendsGroupMembersCount(FriendsGroupID_t friendsGroupID);
    void GetFriendsGroupMembersList(FriendsGroupID_t friendsGroupID, CSteamID *pOutSteamIDMembers, int nMembersCount);
    bool IsClanPublic(CSteamID steamIDClan);
    bool IsClanOfficialGameGroup(CSteamID steamIDClan);
    int GetNumChatsWithUnreadPriorityMessages();
    void ActivateGameOverlayToWebPage(const char *pchURL, EActivateGameOverlayToWebPageMode eMode);
    void ActivateGameOverlayRemotePlayTogetherInviteDialog(CSteamID steamIDLobby);
    bool RegisterProtocolInOverlayBrowser(const char *pchProtocol);
    void ActivateGameOverlayInviteDialogConnectString(const char *pchConnectString);
    SteamAPICall_t RequestEquippedProfileItems(CSteamID steamID);
    bool BHasEquippedProfileItem(CSteamID steamID, ECommunityProfileItemType itemType);
    const char *GetProfileItemPropertyString(CSteamID steamID, ECommunityProfileItemType itemType, ECommunityProfileItemProperty prop);
    uint32 GetProfileItemPropertyUint(CSteamID steamID, ECommunityProfileItemType itemType, ECommunityProfileItemProperty prop);

private:
    std::unordered_map<uint64_t, int> m_AvatarCache;
    bool m_FriendsLoaded = false;
    std::vector<FriendEntry> m_Friends;
};

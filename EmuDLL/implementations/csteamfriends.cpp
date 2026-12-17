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

#include "csteamfriends.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

#pragma pack(push, 1)
struct AvatarReq {
    uint64_t steamId;
    uint8_t  sizeType; // 0 = Small (32), 1 = Medium (64), 2 = Large (184)
};
#pragma pack(pop)

// Хелпер внутри CSteamFriends (добавь поле: std::unordered_map<uint64_t, int> m_AvatarCache;)
int CSteamFriends::GetAvatarInternal(CSteamID steamIDFriend, uint8_t sizeType) {
    // Ключ кэша: steamID + размер
    uint64_t cacheKey = (steamIDFriend.ConvertToUint64() << 2) | (sizeType & 3);
    auto it = m_AvatarCache.find(cacheKey);
    if (it != m_AvatarCache.end()) {
        return it->second;
    }

    AvatarReq req{ steamIDFriend.ConvertToUint64(), sizeType };

    PR_LOG("Запрос создан. AccountId: %u", steamIDFriend.GetAccountID());
    // 184 * 184 * 4 + 8 байт = 135 432 байта — берём буфер с запасом 200 КБ
    std::vector<uint8_t> resp;

    if (!m_pContext->m_Ipc.Request(IpcOp::GetAvatar, &req, sizeof(req), resp)) {
        return 0;
    }

    uint32_t width = 0, height = 0;
    std::memcpy(&width, resp.data(), 4);
    std::memcpy(&height, resp.data() + 4, 4);


    // Кладём RGBA в твой CImageMgr (подставь точное имя метода из своего image_mgr.h)
    int handle = m_pContext->m_ImageMgr.AddImage(width, height, resp.data() + 8);
    m_AvatarCache[cacheKey] = handle;
    PR_LOG("Результат.");
    return handle;
}

void CSteamFriends::EnsureFriendsLoaded() {
    if (m_FriendsLoaded) return;
    m_FriendsLoaded = true;

    std::vector<uint8_t> resp;

    if (!m_pContext->m_Ipc.Request(IpcOp::GetFriends, resp)) {
        return;
    }

    uint32_t count = 0;
    std::memcpy(&count, resp.data(), 4);

    m_Friends.resize(count);
    if (count > 0) {
        std::memcpy(m_Friends.data(), resp.data() + 4, count * sizeof(FriendEntry));
    }
}

const FriendEntry* CSteamFriends::FindFriend(CSteamID steamID) {
    EnsureFriendsLoaded();
    uint32_t accId = steamID.GetAccountID();
    for (const auto& f : m_Friends) {
        if (f.accountId == accId) return &f;
    }
    return nullptr;
}

const char *CSteamFriends::GetPersonaName() {
    PR_LOG("Called stub");
    return PREmu::InternString("PersonaName");
}

SteamAPICall_t CSteamFriends::SetPersonaName(const char *pchPersonaName) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

EPersonaState CSteamFriends::GetPersonaState() {
    PR_LOG("Called stub");
    return EPersonaState::k_EPersonaStateOnline;
}

int CSteamFriends::GetFriendCount(int iFriendFlags) {
    PR_LOG("Called stub");
    if (!(iFriendFlags & k_EFriendFlagImmediate)) return 0;
    EnsureFriendsLoaded();
    return static_cast<int>(m_Friends.size());
}

CSteamID CSteamFriends::GetFriendByIndex(int iFriend, int iFriendFlags) {
    PR_LOG("Called stub");
    if (!(iFriendFlags & k_EFriendFlagImmediate)) return k_steamIDNil;
    EnsureFriendsLoaded();
    if (iFriend < 0 || iFriend >= static_cast<int>(m_Friends.size())) return k_steamIDNil;

    return CSteamID(m_Friends[iFriend].accountId, k_unSteamUserDefaultInstance, k_EUniversePublic, k_EAccountTypeIndividual);
}

EFriendRelationship CSteamFriends::GetFriendRelationship(CSteamID steamIDFriend) {
    PR_LOG("Called stub");
    return FindFriend(steamIDFriend) ? k_EFriendRelationshipFriend : k_EFriendRelationshipNone;
}

EPersonaState CSteamFriends::GetFriendPersonaState(CSteamID steamIDFriend) {
    PR_LOG("Called stub");
    if (steamIDFriend.GetAccountID() == m_pContext->m_Profile.accountId) {
        return k_EPersonaStateOnline;
    }
    if (const auto* f = FindFriend(steamIDFriend)) {
        return static_cast<EPersonaState>(f->personaState);
    }
    return k_EPersonaStateOffline;
}

const char *CSteamFriends::GetFriendPersonaName(CSteamID steamIDFriend) {
    PR_LOG("Called stub");
    if (steamIDFriend.GetAccountID() == m_pContext->m_Profile.accountId) {
        return m_pContext->m_Profile.personaName;
    }
    if (const auto* f = FindFriend(steamIDFriend)) {
        return f->personaName;
    }
    return "";
}

int CSteamFriends::GetFriendAvatar(CSteamID steamIDFriend) {
    PR_LOG("Called stub");
    return static_cast<int>(1);
}

bool CSteamFriends::GetFriendGamePlayed(CSteamID steamIDFriend, uint64 *pulGameID, uint32 *punGameIP, uint16 *pusGamePort, uint16 *pusQueryPort) {
    PR_LOG("Called stub");
    return false;
}

const char *CSteamFriends::GetFriendPersonaNameHistory(CSteamID steamIDFriend, int iPersonaName) {
    PR_LOG("Called stub");
    return "";
}

bool CSteamFriends::HasFriend(CSteamID steamIDFriend, int iFriendFlags) {
    PR_LOG("Called stub");
    return false;
}

int CSteamFriends::GetClanCount() {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

CSteamID CSteamFriends::GetClanByIndex(int iClan) {
    PR_LOG("Called stub");
    return k_steamIDNil;
}

const char *CSteamFriends::GetClanName(CSteamID steamIDClan) {
    PR_LOG("Called stub");
    return "";
}

int CSteamFriends::GetFriendCountFromSource(CSteamID steamIDSource) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

CSteamID CSteamFriends::GetFriendFromSourceByIndex(CSteamID steamIDSource, int iFriend) {
    PR_LOG("Called stub");
    return k_steamIDNil;
}

bool CSteamFriends::IsUserInSource(CSteamID steamIDUser, CSteamID steamIDSource) {
    PR_LOG("Called stub");
    return false;
}

void CSteamFriends::SetInGameVoiceSpeaking(CSteamID steamIDUser, bool bSpeaking) {
    PR_LOG("Called stub");
}

void CSteamFriends::ActivateGameOverlay(const char *pchDialog) {
    PR_LOG("Called stub");
}

int CSteamFriends::GetFriendAvatar(CSteamID steamIDFriend, int eAvatarSize) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

bool CSteamFriends::GetFriendGamePlayed(CSteamID steamIDFriend, FriendGameInfo_t *pFriendGameInfo) {
    PR_LOG("Called stub");
    const auto* f = FindFriend(steamIDFriend);
    if (!f || f->gameAppId == 0) return false;

    if (pFriendGameInfo) {
        std::memset(pFriendGameInfo, 0, sizeof(FriendGameInfo_t));
        pFriendGameInfo->m_gameID = CGameID(f->gameAppId);
    }
    return true;
}

void CSteamFriends::ActivateGameOverlayToUser(const char *pchDialog, CSteamID steamID) {
    PR_LOG("Called stub");
}

void CSteamFriends::ActivateGameOverlayToWebPage(const char *pchURL) {
    PR_LOG("Called stub");
}

void CSteamFriends::ActivateGameOverlayToStore(AppId_t nAppID) {
    PR_LOG("Called stub");
}

void CSteamFriends::SetPlayedWith(CSteamID steamIDUserPlayedWith) {
    PR_LOG("Called stub");
}

const char *CSteamFriends::GetClanTag(CSteamID steamIDClan) {
    PR_LOG("Called stub");
    return "PREm";
}

void CSteamFriends::ActivateGameOverlayInviteDialog(CSteamID steamIDLobby) {
    PR_LOG("Called stub");
}

int CSteamFriends::GetSmallFriendAvatar(CSteamID steamIDFriend) {
    PR_LOG("Called stub");
    return GetAvatarInternal(steamIDFriend, 0);
}

int CSteamFriends::GetMediumFriendAvatar(CSteamID steamIDFriend) {
    PR_LOG("Called stub");
    return GetAvatarInternal(steamIDFriend, 1);
}

int CSteamFriends::GetLargeFriendAvatar(CSteamID steamIDFriend) {
    PR_LOG("Called stub");
    return GetAvatarInternal(steamIDFriend, 2);
}

bool CSteamFriends::RequestUserInformation(CSteamID steamIDUser, bool bRequireNameOnly) {
    PR_LOG("Called stub");
    return false;
}

SteamAPICall_t CSteamFriends::RequestClanOfficerList(CSteamID steamIDClan) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

CSteamID CSteamFriends::GetClanOwner(CSteamID steamIDClan) {
    PR_LOG("Called stub");
    return k_steamIDNil;
}

int CSteamFriends::GetClanOfficerCount(CSteamID steamIDClan) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

CSteamID CSteamFriends::GetClanOfficerByIndex(CSteamID steamIDClan, int iOfficer) {
    PR_LOG("Called stub");
    return k_steamIDNil;
}

uint32 CSteamFriends::GetUserRestrictions() {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

bool CSteamFriends::SetRichPresence(const char *pchKey, const char *pchValue) {
    PR_LOG("Called stub");
    return false;
}

void CSteamFriends::ClearRichPresence() {
    PR_LOG("Called stub");
}

const char *CSteamFriends::GetFriendRichPresence(CSteamID steamIDFriend, const char *pchKey) {
    PR_LOG("Called stub");
    return "";
}

int CSteamFriends::GetFriendRichPresenceKeyCount(CSteamID steamIDFriend) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

const char *CSteamFriends::GetFriendRichPresenceKeyByIndex(CSteamID steamIDFriend, int iKey) {
    PR_LOG("Called stub");
    return "";
}

bool CSteamFriends::InviteUserToGame(CSteamID steamIDFriend, const char *pchConnectString) {
    PR_LOG("Called stub");
    return false;
}

int CSteamFriends::GetCoplayFriendCount() {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

CSteamID CSteamFriends::GetCoplayFriend(int iCoplayFriend) {
    PR_LOG("Called stub");
    return k_steamIDNil;
}

int CSteamFriends::GetFriendCoplayTime(CSteamID steamIDFriend) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

AppId_t CSteamFriends::GetFriendCoplayGame(CSteamID steamIDFriend) {
    PR_LOG("Called stub");
    return static_cast<AppId_t>(0);
}

void CSteamFriends::SetPersonaName_old(const char *pchPersonaName) {
    PR_LOG("Called stub");
}

bool CSteamFriends::GetClanActivityCounts(CSteamID steamID, int *pnOnline, int *pnInGame, int *pnChatting) {
    PR_LOG("Called stub");
    return false;
}

SteamAPICall_t CSteamFriends::DownloadClanActivityCounts(CSteamID *groupIDs, int nIds) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

EUserRestriction CSteamFriends::GetUserRestrictions_old() {
    PR_LOG("Called stub");
    return static_cast<EUserRestriction>(0);
}

SteamAPICall_t CSteamFriends::JoinClanChatRoom(CSteamID groupID) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

bool CSteamFriends::LeaveClanChatRoom(CSteamID groupID) {
    PR_LOG("Called stub");
    return false;
}

int CSteamFriends::GetClanChatMemberCount(CSteamID groupID) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

CSteamID CSteamFriends::GetChatMemberByIndex(CSteamID groupID, int iIndex) {
    PR_LOG("Called stub");
    return k_steamIDNil;
}

bool CSteamFriends::SendClanChatMessage(CSteamID groupID, const char *cszMessage) {
    PR_LOG("Called stub");
    return false;
}

int CSteamFriends::GetClanChatMessage(CSteamID groupID, int iChatID, void *pvData, int cubData, EChatEntryType *peChatEntryType, CSteamID *pSteamIDChatter) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

bool CSteamFriends::IsClanChatAdmin(CSteamID groupID, CSteamID userID) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamFriends::IsClanChatWindowOpenInSteam(CSteamID groupID) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamFriends::OpenClanChatWindowInSteam(CSteamID groupID) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamFriends::CloseClanChatWindowInSteam(CSteamID groupID) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamFriends::SetListenForFriendsMessages(bool bListen) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamFriends::ReplyToFriendMessage(CSteamID friendID, const char *cszMessage) {
    PR_LOG("Called stub");
    return false;
}

int CSteamFriends::GetFriendMessage(CSteamID friendID, int iChatID, void *pvData, int cubData, EChatEntryType *peChatEntryType) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

void CSteamFriends::RequestFriendRichPresence(CSteamID steamIDFriend) {
    PR_LOG("Called stub");
}

SteamAPICall_t CSteamFriends::GetFollowerCount(CSteamID steamID) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamFriends::IsFollowing(CSteamID steamID) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamFriends::EnumerateFollowingList(uint32 unStartIndex) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

void CSteamFriends::ActivateGameOverlayToStore(AppId_t nAppID, EOverlayToStoreFlag eFlag) {
    PR_LOG("Called stub");
}

const char *CSteamFriends::GetPlayerNickname(CSteamID steamIDPlayer) {
    PR_LOG("Called stub");
    return "PENick";
}

int CSteamFriends::GetFriendSteamLevel(CSteamID steamIDFriend) {
    PR_LOG("Called stub");
    return 50;
}

int CSteamFriends::GetFriendsGroupCount() {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

FriendsGroupID_t CSteamFriends::GetFriendsGroupIDByIndex(int iFG) {
    PR_LOG("Called stub");
    return static_cast<FriendsGroupID_t>(0);
}

const char *CSteamFriends::GetFriendsGroupName(FriendsGroupID_t friendsGroupID) {
    PR_LOG("Called stub");
    return "";
}

int CSteamFriends::GetFriendsGroupMembersCount(FriendsGroupID_t friendsGroupID) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

void CSteamFriends::GetFriendsGroupMembersList(FriendsGroupID_t friendsGroupID, CSteamID *pOutSteamIDMembers, int nMembersCount) {
    PR_LOG("Called stub");
}

bool CSteamFriends::IsClanPublic(CSteamID steamIDClan) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamFriends::IsClanOfficialGameGroup(CSteamID steamIDClan) {
    PR_LOG("Called stub");
    return false;
}

int CSteamFriends::GetNumChatsWithUnreadPriorityMessages() {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

void CSteamFriends::ActivateGameOverlayToWebPage(const char *pchURL, EActivateGameOverlayToWebPageMode eMode) {
    PR_LOG("Called stub");
}

void CSteamFriends::ActivateGameOverlayRemotePlayTogetherInviteDialog(CSteamID steamIDLobby) {
    PR_LOG("Called stub");
}

bool CSteamFriends::RegisterProtocolInOverlayBrowser(const char *pchProtocol) {
    PR_LOG("Called stub");
    return false;
}

void CSteamFriends::ActivateGameOverlayInviteDialogConnectString(const char *pchConnectString) {
    PR_LOG("Called stub");
}

SteamAPICall_t CSteamFriends::RequestEquippedProfileItems(CSteamID steamID) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

bool CSteamFriends::BHasEquippedProfileItem(CSteamID steamID, ECommunityProfileItemType itemType) {
    PR_LOG("Called stub");
    return false;
}

const char *CSteamFriends::GetProfileItemPropertyString(CSteamID steamID, ECommunityProfileItemType itemType, ECommunityProfileItemProperty prop) {
    PR_LOG("Called stub");
    return "";
}

uint32 CSteamFriends::GetProfileItemPropertyUint(CSteamID steamID, ECommunityProfileItemType itemType, ECommunityProfileItemProperty prop) {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

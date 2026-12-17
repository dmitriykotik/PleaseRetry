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

#include "isteamfriends010.h"
#include "../../implementations/csteamfriends.h"

class CSteamFriends010 : public ISteamFriends010 {
private:
    CSteamFriends *m_pImpl;

public:
    explicit CSteamFriends010(CSteamFriends *pImpl) : m_pImpl(pImpl) {}

    const char *GetPersonaName() override {
        return m_pImpl->GetPersonaName();
    }

    void SetPersonaName_old(const char *pchPersonaName) override {
        m_pImpl->SetPersonaName_old(pchPersonaName);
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

    bool GetClanActivityCounts(CSteamID steamID, int *pnOnline, int *pnInGame, int *pnChatting) override {
        return m_pImpl->GetClanActivityCounts(steamID, pnOnline, pnInGame, pnChatting);
    }

    SteamAPICall_t DownloadClanActivityCounts(CSteamID groupIDs[], int nIds) override {
        return m_pImpl->DownloadClanActivityCounts(groupIDs, nIds);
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

    void ActivateGameOverlayToWebPage(const char *pchURL) override {
        m_pImpl->ActivateGameOverlayToWebPage(pchURL);
    }

    void ActivateGameOverlayToStore(AppId_t nAppID) override {
        m_pImpl->ActivateGameOverlayToStore(nAppID);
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

    EUserRestriction GetUserRestrictions_old() override {
        return m_pImpl->GetUserRestrictions_old();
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

    SteamAPICall_t JoinClanChatRoom(CSteamID groupID) override {
        return m_pImpl->JoinClanChatRoom(groupID);
    }

    bool LeaveClanChatRoom(CSteamID groupID) override {
        return m_pImpl->LeaveClanChatRoom(groupID);
    }

    int GetClanChatMemberCount(CSteamID groupID) override {
        return m_pImpl->GetClanChatMemberCount(groupID);
    }

    CSteamID GetChatMemberByIndex(CSteamID groupID, int iIndex) override {
        return m_pImpl->GetChatMemberByIndex(groupID, iIndex);
    }

    bool SendClanChatMessage(CSteamID groupID, const char *cszMessage) override {
        return m_pImpl->SendClanChatMessage(groupID, cszMessage);
    }

    int GetClanChatMessage(CSteamID groupID, int iChatID, void *pvData, int cubData, EChatEntryType *peChatEntryType, CSteamID *pSteamIDChatter) override {
        return m_pImpl->GetClanChatMessage(groupID, iChatID, pvData, cubData, peChatEntryType, pSteamIDChatter);
    }

    bool IsClanChatAdmin(CSteamID groupID, CSteamID userID) override {
        return m_pImpl->IsClanChatAdmin(groupID, userID);
    }

    bool IsClanChatWindowOpenInSteam(CSteamID groupID) override {
        return m_pImpl->IsClanChatWindowOpenInSteam(groupID);
    }

    bool OpenClanChatWindowInSteam(CSteamID groupID) override {
        return m_pImpl->OpenClanChatWindowInSteam(groupID);
    }

    bool CloseClanChatWindowInSteam(CSteamID groupID) override {
        return m_pImpl->CloseClanChatWindowInSteam(groupID);
    }

    bool SetListenForFriendsMessages(bool bListen) override {
        return m_pImpl->SetListenForFriendsMessages(bListen);
    }

    bool ReplyToFriendMessage(CSteamID friendID, const char *cszMessage) override {
        return m_pImpl->ReplyToFriendMessage(friendID, cszMessage);
    }

    int GetFriendMessage(CSteamID friendID, int iChatID, void *pvData, int cubData, EChatEntryType *peChatEntryType) override {
        return m_pImpl->GetFriendMessage(friendID, iChatID, pvData, cubData, peChatEntryType);
    }

};

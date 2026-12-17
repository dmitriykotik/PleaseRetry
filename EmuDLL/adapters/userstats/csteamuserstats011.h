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

#include "isteamuserstats011.h"
#include "../../implementations/csteamuserstats.h"

class CSteamUserStats011 : public ISteamUserStats011 {
private:
    CSteamUserStats *m_pImpl;

public:
    explicit CSteamUserStats011(CSteamUserStats *pImpl) : m_pImpl(pImpl) {}

    bool RequestCurrentStats() override {
        return m_pImpl->RequestCurrentStats();
    }

    bool GetStat(const char *pchName, int32 *pData) override {
        return m_pImpl->GetStat(pchName, pData);
    }

    bool GetStat(const char *pchName, float *pData) override {
        return m_pImpl->GetStat(pchName, pData);
    }

    bool SetStat(const char *pchName, int32 nData) override {
        return m_pImpl->SetStat(pchName, nData);
    }

    bool SetStat(const char *pchName, float fData) override {
        return m_pImpl->SetStat(pchName, fData);
    }

    bool UpdateAvgRateStat(const char *pchName, float flCountThisSession, double dSessionLength) override {
        return m_pImpl->UpdateAvgRateStat(pchName, flCountThisSession, dSessionLength);
    }

    bool GetAchievement(const char *pchName, bool *pbAchieved) override {
        return m_pImpl->GetAchievement(pchName, pbAchieved);
    }

    bool SetAchievement(const char *pchName) override {
        return m_pImpl->SetAchievement(pchName);
    }

    bool ClearAchievement(const char *pchName) override {
        return m_pImpl->ClearAchievement(pchName);
    }

    bool GetAchievementAndUnlockTime(const char *pchName, bool *pbAchieved, uint32 *punUnlockTime) override {
        return m_pImpl->GetAchievementAndUnlockTime(pchName, pbAchieved, punUnlockTime);
    }

    bool StoreStats() override {
        return m_pImpl->StoreStats();
    }

    int GetAchievementIcon(const char *pchName) override {
        return m_pImpl->GetAchievementIcon(pchName);
    }

    const char *GetAchievementDisplayAttribute(const char *pchName, const char *pchKey) override {
        return m_pImpl->GetAchievementDisplayAttribute(pchName, pchKey);
    }

    bool IndicateAchievementProgress(const char *pchName, uint32 nCurProgress, uint32 nMaxProgress) override {
        return m_pImpl->IndicateAchievementProgress(pchName, nCurProgress, nMaxProgress);
    }

    uint32 GetNumAchievements() override {
        return m_pImpl->GetNumAchievements();
    }

    const char *GetAchievementName(uint32 iAchievement) override {
        return m_pImpl->GetAchievementName(iAchievement);
    }

    SteamAPICall_t RequestUserStats(CSteamID steamIDUser) override {
        return m_pImpl->RequestUserStats(steamIDUser);
    }

    bool GetUserStat(CSteamID steamIDUser, const char *pchName, int32 *pData) override {
        return m_pImpl->GetUserStat(steamIDUser, pchName, pData);
    }

    bool GetUserStat(CSteamID steamIDUser, const char *pchName, float *pData) override {
        return m_pImpl->GetUserStat(steamIDUser, pchName, pData);
    }

    bool GetUserAchievement(CSteamID steamIDUser, const char *pchName, bool *pbAchieved) override {
        return m_pImpl->GetUserAchievement(steamIDUser, pchName, pbAchieved);
    }

    bool GetUserAchievementAndUnlockTime(CSteamID steamIDUser, const char *pchName, bool *pbAchieved, uint32 *punUnlockTime) override {
        return m_pImpl->GetUserAchievementAndUnlockTime(steamIDUser, pchName, pbAchieved, punUnlockTime);
    }

    bool ResetAllStats(bool bAchievementsToo) override {
        return m_pImpl->ResetAllStats(bAchievementsToo);
    }

    SteamAPICall_t FindOrCreateLeaderboard(const char *pchLeaderboardName, ELeaderboardSortMethod eLeaderboardSortMethod, ELeaderboardDisplayType eLeaderboardDisplayType) override {
        return m_pImpl->FindOrCreateLeaderboard(pchLeaderboardName, eLeaderboardSortMethod, eLeaderboardDisplayType);
    }

    SteamAPICall_t FindLeaderboard(const char *pchLeaderboardName) override {
        return m_pImpl->FindLeaderboard(pchLeaderboardName);
    }

    const char *GetLeaderboardName(SteamLeaderboard_t hSteamLeaderboard) override {
        return m_pImpl->GetLeaderboardName(hSteamLeaderboard);
    }

    int GetLeaderboardEntryCount(SteamLeaderboard_t hSteamLeaderboard) override {
        return m_pImpl->GetLeaderboardEntryCount(hSteamLeaderboard);
    }

    ELeaderboardSortMethod GetLeaderboardSortMethod(SteamLeaderboard_t hSteamLeaderboard) override {
        return m_pImpl->GetLeaderboardSortMethod(hSteamLeaderboard);
    }

    ELeaderboardDisplayType GetLeaderboardDisplayType(SteamLeaderboard_t hSteamLeaderboard) override {
        return m_pImpl->GetLeaderboardDisplayType(hSteamLeaderboard);
    }

    SteamAPICall_t DownloadLeaderboardEntries(SteamLeaderboard_t hSteamLeaderboard, ELeaderboardDataRequest eLeaderboardDataRequest, int nRangeStart, int nRangeEnd) override {
        return m_pImpl->DownloadLeaderboardEntries(hSteamLeaderboard, eLeaderboardDataRequest, nRangeStart, nRangeEnd);
    }

    SteamAPICall_t DownloadLeaderboardEntriesForUsers(SteamLeaderboard_t hSteamLeaderboard, CSteamID *prgUsers, int cUsers) override {
        return m_pImpl->DownloadLeaderboardEntriesForUsers(hSteamLeaderboard, prgUsers, cUsers);
    }

    bool GetDownloadedLeaderboardEntry(SteamLeaderboardEntries_t hSteamLeaderboardEntries, int index, LeaderboardEntry_t *pLeaderboardEntry, int32 *pDetails, int cDetailsMax) override {
        return m_pImpl->GetDownloadedLeaderboardEntry(hSteamLeaderboardEntries, index, pLeaderboardEntry, pDetails, cDetailsMax);
    }

    SteamAPICall_t UploadLeaderboardScore(SteamLeaderboard_t hSteamLeaderboard, ELeaderboardUploadScoreMethod eLeaderboardUploadScoreMethod, int32 nScore, const int32 *pScoreDetails, int cScoreDetailsCount) override {
        return m_pImpl->UploadLeaderboardScore(hSteamLeaderboard, eLeaderboardUploadScoreMethod, nScore, pScoreDetails, cScoreDetailsCount);
    }

    SteamAPICall_t AttachLeaderboardUGC(SteamLeaderboard_t hSteamLeaderboard, UGCHandle_t hUGC) override {
        return m_pImpl->AttachLeaderboardUGC(hSteamLeaderboard, hUGC);
    }

    SteamAPICall_t GetNumberOfCurrentPlayers() override {
        return m_pImpl->GetNumberOfCurrentPlayers();
    }

    SteamAPICall_t RequestGlobalAchievementPercentages() override {
        return m_pImpl->RequestGlobalAchievementPercentages();
    }

    int GetMostAchievedAchievementInfo(char *pchName, uint32 unNameBufLen, float *pflPercent, bool *pbAchieved) override {
        return m_pImpl->GetMostAchievedAchievementInfo(pchName, unNameBufLen, pflPercent, pbAchieved);
    }

    int GetNextMostAchievedAchievementInfo(int iIteratorPrevious, char *pchName, uint32 unNameBufLen, float *pflPercent, bool *pbAchieved) override {
        return m_pImpl->GetNextMostAchievedAchievementInfo(iIteratorPrevious, pchName, unNameBufLen, pflPercent, pbAchieved);
    }

    bool GetAchievementAchievedPercent(const char *pchName, float *pflPercent) override {
        return m_pImpl->GetAchievementAchievedPercent(pchName, pflPercent);
    }

    SteamAPICall_t RequestGlobalStats(int nHistoryDays) override {
        return m_pImpl->RequestGlobalStats(nHistoryDays);
    }

    bool GetGlobalStat(const char *pchStatName, int64 *pData) override {
        return m_pImpl->GetGlobalStat(pchStatName, pData);
    }

    bool GetGlobalStat(const char *pchStatName, double *pData) override {
        return m_pImpl->GetGlobalStat(pchStatName, pData);
    }

    int32 GetGlobalStatHistory(const char *pchStatName, int64 *pData, uint32 cubData) override {
        return m_pImpl->GetGlobalStatHistory(pchStatName, pData, cubData);
    }

    int32 GetGlobalStatHistory(const char *pchStatName, double *pData, uint32 cubData) override {
        return m_pImpl->GetGlobalStatHistory(pchStatName, pData, cubData);
    }

    #ifdef _PS3
    bool InstallPS3Trophies() override {
        return m_pImpl->InstallPS3Trophies();
    }
    #endif

    #ifdef _PS3
    uint64 GetTrophySpaceRequiredBeforeInstall() override {
        return m_pImpl->GetTrophySpaceRequiredBeforeInstall();
    }
    #endif

    #ifdef _PS3
    bool SetUserStatsData(const void *pvData, uint32 cubData) override {
        return m_pImpl->SetUserStatsData(pvData, cubData);
    }
    #endif

    #ifdef _PS3
    bool GetUserStatsData(void *pvData, uint32 cubData, uint32 *pcubWritten) override {
        return m_pImpl->GetUserStatsData(pvData, cubData, pcubWritten);
    }
    #endif

};

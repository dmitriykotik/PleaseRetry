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

#include "isteamuserstats.h"

class CEmuContext;

class CSteamUserStats {
private:
    CEmuContext *m_pContext;

public:
    explicit CSteamUserStats(CEmuContext *pContext) : m_pContext(pContext) {}

    uint32 GetNumStats(CGameID nGameID);
    const char *GetStatName(CGameID nGameID, uint32 iStat);
    ESteamUserStatType GetStatType(CGameID nGameID, const char *pchName);
    uint32 GetNumAchievements(CGameID nGameID);
    const char *GetAchievementName(CGameID nGameID, uint32 iAchievement);
    uint32 GetNumGroupAchievements(CGameID nGameID);
    const char *GetGroupAchievementName(CGameID nGameID, uint32 iAchievement);
    bool RequestCurrentStats(CGameID nGameID);
    bool GetStat(CGameID nGameID, const char *pchName, int32 *pData);
    bool GetStat(CGameID nGameID, const char *pchName, float *pData);
    bool SetStat(CGameID nGameID, const char *pchName, int32 nData);
    bool SetStat(CGameID nGameID, const char *pchName, float fData);
    bool UpdateAvgRateStat(CGameID nGameID, const char *pchName, float flCountThisSession, double dSessionLength);
    bool GetAchievement(CGameID nGameID, const char *pchName, bool *pbAchieved);
    bool GetGroupAchievement(CGameID nGameID, const char *pchName, bool *pbAchieved);
    bool SetAchievement(CGameID nGameID, const char *pchName);
    bool SetGroupAchievement(CGameID nGameID, const char *pchName);
    bool StoreStats(CGameID nGameID);
    bool ClearAchievement(CGameID nGameID, const char *pchName);
    bool ClearGroupAchievement(CGameID nGameID, const char *pchName);
    int GetAchievementIcon(CGameID nGameID, const char *pchName);
    const char *GetAchievementDisplayAttribute(CGameID nGameID, const char *pchName, const char *pchKey);
    bool IndicateAchievementProgress(CGameID nGameID, const char *pchName, uint32 nCurProgress, uint32 nMaxProgress);
    bool RequestCurrentStats();
    bool GetStat(const char *pchName, int32 *pData);
    bool GetStat(const char *pchName, float *pData);
    bool SetStat(const char *pchName, int32 nData);
    bool SetStat(const char *pchName, float fData);
    bool UpdateAvgRateStat(const char *pchName, float flCountThisSession, double dSessionLength);
    bool GetAchievement(const char *pchName, bool *pbAchieved);
    bool SetAchievement(const char *pchName);
    bool ClearAchievement(const char *pchName);
    bool StoreStats();
    int GetAchievementIcon(const char *pchName);
    const char *GetAchievementDisplayAttribute(const char *pchName, const char *pchKey);
    bool IndicateAchievementProgress(const char *pchName, uint32 nCurProgress, uint32 nMaxProgress);
    SteamAPICall_t RequestUserStats(CSteamID steamIDUser);
    bool GetUserStat(CSteamID steamIDUser, const char *pchName, int32 *pData);
    bool GetUserStat(CSteamID steamIDUser, const char *pchName, float *pData);
    bool GetUserAchievement(CSteamID steamIDUser, const char *pchName, bool *pbAchieved);
    bool ResetAllStats(bool bAchievementsToo);
    SteamAPICall_t FindOrCreateLeaderboard(const char *pchLeaderboardName, ELeaderboardSortMethod eLeaderboardSortMethod, ELeaderboardDisplayType eLeaderboardDisplayType);
    SteamAPICall_t FindLeaderboard(const char *pchLeaderboardName);
    const char *GetLeaderboardName(SteamLeaderboard_t hSteamLeaderboard);
    int GetLeaderboardEntryCount(SteamLeaderboard_t hSteamLeaderboard);
    ELeaderboardSortMethod GetLeaderboardSortMethod(SteamLeaderboard_t hSteamLeaderboard);
    ELeaderboardDisplayType GetLeaderboardDisplayType(SteamLeaderboard_t hSteamLeaderboard);
    SteamAPICall_t DownloadLeaderboardEntries(SteamLeaderboard_t hSteamLeaderboard, ELeaderboardDataRequest eLeaderboardDataRequest, int nRangeStart, int nRangeEnd);
    bool GetDownloadedLeaderboardEntry(SteamLeaderboardEntries_t hSteamLeaderboardEntries, int index, LeaderboardEntry_t *pLeaderboardEntry, int32 *pDetails, int cDetailsMax);
    SteamAPICall_t UploadLeaderboardScore(SteamLeaderboard_t hSteamLeaderboard, int32 nScore, int32 *pScoreDetails, int cScoreDetailsCount);
    SteamAPICall_t UploadLeaderboardScore(SteamLeaderboard_t hSteamLeaderboard, ELeaderboardUploadScoreMethod eLeaderboardUploadScoreMethod, int32 nScore, const int32 *pScoreDetails, int cScoreDetailsCount);
    SteamAPICall_t GetNumberOfCurrentPlayers();
    bool GetAchievementAndUnlockTime(const char *pchName, bool *pbAchieved, uint32 *punUnlockTime);
    bool GetUserAchievementAndUnlockTime(CSteamID steamIDUser, const char *pchName, bool *pbAchieved, uint32 *punUnlockTime);
    SteamAPICall_t AttachLeaderboardUGC(SteamLeaderboard_t hSteamLeaderboard, UGCHandle_t hUGC);
    SteamAPICall_t DownloadLeaderboardEntriesForUsers(SteamLeaderboard_t hSteamLeaderboard, CSteamID *prgUsers, int cUsers);
    #ifdef _PS3
    bool InstallPS3Trophies();
    #endif
    #ifdef _PS3
    uint64 GetTrophySpaceRequiredBeforeInstall();
    #endif
    #ifdef _PS3
    bool SetUserStatsData(const void *pvData, uint32 cubData);
    #endif
    #ifdef _PS3
    bool GetUserStatsData(void *pvData, uint32 cubData, uint32 *pcubWritten);
    #endif
    SteamAPICall_t RequestGlobalAchievementPercentages();
    int GetMostAchievedAchievementInfo(char *pchName, uint32 unNameBufLen, float *pflPercent, bool *pbAchieved);
    int GetNextMostAchievedAchievementInfo(int iIteratorPrevious, char *pchName, uint32 unNameBufLen, float *pflPercent, bool *pbAchieved);
    bool GetAchievementAchievedPercent(const char *pchName, float *pflPercent);
    SteamAPICall_t RequestGlobalStats(int nHistoryDays);
    bool GetGlobalStat(const char *pchStatName, int64 *pData);
    bool GetGlobalStat(const char *pchStatName, double *pData);
    int32 GetGlobalStatHistory(const char *pchStatName, int64 *pData, uint32 cubData);
    int32 GetGlobalStatHistory(const char *pchStatName, double *pData, uint32 cubData);
    uint32 GetNumAchievements();
    const char *GetAchievementName(uint32 iAchievement);
    bool GetAchievementProgressLimits(const char *pchName, int32 *pnMinProgress, int32 *pnMaxProgress);
    bool GetAchievementProgressLimits(const char *pchName, float *pfMinProgress, float *pfMaxProgress);
};

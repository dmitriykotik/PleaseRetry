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

#include "csteamuserstats.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

uint32 CSteamUserStats::GetNumStats(CGameID nGameID) {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

const char *CSteamUserStats::GetStatName(CGameID nGameID, uint32 iStat) {
    PR_LOG("Called stub");
    return "";
}

ESteamUserStatType CSteamUserStats::GetStatType(CGameID nGameID, const char *pchName) {
    PR_LOG("Called stub");
    return static_cast<ESteamUserStatType>(0);
}

uint32 CSteamUserStats::GetNumAchievements(CGameID nGameID) {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

const char *CSteamUserStats::GetAchievementName(CGameID nGameID, uint32 iAchievement) {
    PR_LOG("Called stub");
    return "";
}

uint32 CSteamUserStats::GetNumGroupAchievements(CGameID nGameID) {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

const char *CSteamUserStats::GetGroupAchievementName(CGameID nGameID, uint32 iAchievement) {
    PR_LOG("Called stub");
    return "";
}

bool CSteamUserStats::RequestCurrentStats(CGameID nGameID) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUserStats::GetStat(CGameID nGameID, const char *pchName, int32 *pData) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUserStats::GetStat(CGameID nGameID, const char *pchName, float *pData) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUserStats::SetStat(CGameID nGameID, const char *pchName, int32 nData) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUserStats::SetStat(CGameID nGameID, const char *pchName, float fData) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUserStats::UpdateAvgRateStat(CGameID nGameID, const char *pchName, float flCountThisSession, double dSessionLength) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUserStats::GetAchievement(CGameID nGameID, const char *pchName, bool *pbAchieved) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUserStats::GetGroupAchievement(CGameID nGameID, const char *pchName, bool *pbAchieved) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUserStats::SetAchievement(CGameID nGameID, const char *pchName) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUserStats::SetGroupAchievement(CGameID nGameID, const char *pchName) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUserStats::StoreStats(CGameID nGameID) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUserStats::ClearAchievement(CGameID nGameID, const char *pchName) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUserStats::ClearGroupAchievement(CGameID nGameID, const char *pchName) {
    PR_LOG("Called stub");
    return false;
}

int CSteamUserStats::GetAchievementIcon(CGameID nGameID, const char *pchName) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

const char *CSteamUserStats::GetAchievementDisplayAttribute(CGameID nGameID, const char *pchName, const char *pchKey) {
    PR_LOG("Called stub");
    return "";
}

bool CSteamUserStats::IndicateAchievementProgress(CGameID nGameID, const char *pchName, uint32 nCurProgress, uint32 nMaxProgress) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUserStats::RequestCurrentStats() {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUserStats::GetStat(const char *pchName, int32 *pData) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUserStats::GetStat(const char *pchName, float *pData) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUserStats::SetStat(const char *pchName, int32 nData) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUserStats::SetStat(const char *pchName, float fData) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUserStats::UpdateAvgRateStat(const char *pchName, float flCountThisSession, double dSessionLength) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUserStats::GetAchievement(const char *pchName, bool *pbAchieved) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUserStats::SetAchievement(const char *pchName) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUserStats::ClearAchievement(const char *pchName) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUserStats::StoreStats() {
    PR_LOG("Called stub");
    return false;
}

int CSteamUserStats::GetAchievementIcon(const char *pchName) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

const char *CSteamUserStats::GetAchievementDisplayAttribute(const char *pchName, const char *pchKey) {
    PR_LOG("Called stub");
    return "";
}

bool CSteamUserStats::IndicateAchievementProgress(const char *pchName, uint32 nCurProgress, uint32 nMaxProgress) {
    PR_LOG("Called stub");
    return false;
}

SteamAPICall_t CSteamUserStats::RequestUserStats(CSteamID steamIDUser) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

bool CSteamUserStats::GetUserStat(CSteamID steamIDUser, const char *pchName, int32 *pData) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUserStats::GetUserStat(CSteamID steamIDUser, const char *pchName, float *pData) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUserStats::GetUserAchievement(CSteamID steamIDUser, const char *pchName, bool *pbAchieved) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUserStats::ResetAllStats(bool bAchievementsToo) {
    PR_LOG("Called stub");
    return false;
}

SteamAPICall_t CSteamUserStats::FindOrCreateLeaderboard(const char *pchLeaderboardName, ELeaderboardSortMethod eLeaderboardSortMethod, ELeaderboardDisplayType eLeaderboardDisplayType) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamUserStats::FindLeaderboard(const char *pchLeaderboardName) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

const char *CSteamUserStats::GetLeaderboardName(SteamLeaderboard_t hSteamLeaderboard) {
    PR_LOG("Called stub");
    return "";
}

int CSteamUserStats::GetLeaderboardEntryCount(SteamLeaderboard_t hSteamLeaderboard) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

ELeaderboardSortMethod CSteamUserStats::GetLeaderboardSortMethod(SteamLeaderboard_t hSteamLeaderboard) {
    PR_LOG("Called stub");
    return static_cast<ELeaderboardSortMethod>(0);
}

ELeaderboardDisplayType CSteamUserStats::GetLeaderboardDisplayType(SteamLeaderboard_t hSteamLeaderboard) {
    PR_LOG("Called stub");
    return static_cast<ELeaderboardDisplayType>(0);
}

SteamAPICall_t CSteamUserStats::DownloadLeaderboardEntries(SteamLeaderboard_t hSteamLeaderboard, ELeaderboardDataRequest eLeaderboardDataRequest, int nRangeStart, int nRangeEnd) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

bool CSteamUserStats::GetDownloadedLeaderboardEntry(SteamLeaderboardEntries_t hSteamLeaderboardEntries, int index, LeaderboardEntry_t *pLeaderboardEntry, int32 *pDetails, int cDetailsMax) {
    PR_LOG("Called stub");
    return false;
}

SteamAPICall_t CSteamUserStats::UploadLeaderboardScore(SteamLeaderboard_t hSteamLeaderboard, int32 nScore, int32 *pScoreDetails, int cScoreDetailsCount) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamUserStats::UploadLeaderboardScore(SteamLeaderboard_t hSteamLeaderboard, ELeaderboardUploadScoreMethod eLeaderboardUploadScoreMethod, int32 nScore, const int32 *pScoreDetails, int cScoreDetailsCount) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamUserStats::GetNumberOfCurrentPlayers() {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

bool CSteamUserStats::GetAchievementAndUnlockTime(const char *pchName, bool *pbAchieved, uint32 *punUnlockTime) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUserStats::GetUserAchievementAndUnlockTime(CSteamID steamIDUser, const char *pchName, bool *pbAchieved, uint32 *punUnlockTime) {
    PR_LOG("Called stub");
    return false;
}

SteamAPICall_t CSteamUserStats::AttachLeaderboardUGC(SteamLeaderboard_t hSteamLeaderboard, UGCHandle_t hUGC) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamUserStats::DownloadLeaderboardEntriesForUsers(SteamLeaderboard_t hSteamLeaderboard, CSteamID *prgUsers, int cUsers) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

#ifdef _PS3
bool CSteamUserStats::InstallPS3Trophies() {
    PR_LOG("Called stub");
    return false;
}

#endif

#ifdef _PS3
uint64 CSteamUserStats::GetTrophySpaceRequiredBeforeInstall() {
    PR_LOG("Called stub");
    return static_cast<uint64>(0);
}

#endif

#ifdef _PS3
bool CSteamUserStats::SetUserStatsData(const void *pvData, uint32 cubData) {
    PR_LOG("Called stub");
    return false;
}

#endif

#ifdef _PS3
bool CSteamUserStats::GetUserStatsData(void *pvData, uint32 cubData, uint32 *pcubWritten) {
    PR_LOG("Called stub");
    return false;
}

#endif

SteamAPICall_t CSteamUserStats::RequestGlobalAchievementPercentages() {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

int CSteamUserStats::GetMostAchievedAchievementInfo(char *pchName, uint32 unNameBufLen, float *pflPercent, bool *pbAchieved) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

int CSteamUserStats::GetNextMostAchievedAchievementInfo(int iIteratorPrevious, char *pchName, uint32 unNameBufLen, float *pflPercent, bool *pbAchieved) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

bool CSteamUserStats::GetAchievementAchievedPercent(const char *pchName, float *pflPercent) {
    PR_LOG("Called stub");
    return false;
}

SteamAPICall_t CSteamUserStats::RequestGlobalStats(int nHistoryDays) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

bool CSteamUserStats::GetGlobalStat(const char *pchStatName, int64 *pData) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUserStats::GetGlobalStat(const char *pchStatName, double *pData) {
    PR_LOG("Called stub");
    return false;
}

int32 CSteamUserStats::GetGlobalStatHistory(const char *pchStatName, int64 *pData, uint32 cubData) {
    PR_LOG("Called stub");
    return static_cast<int32>(0);
}

int32 CSteamUserStats::GetGlobalStatHistory(const char *pchStatName, double *pData, uint32 cubData) {
    PR_LOG("Called stub");
    return static_cast<int32>(0);
}

uint32 CSteamUserStats::GetNumAchievements() {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

const char *CSteamUserStats::GetAchievementName(uint32 iAchievement) {
    PR_LOG("Called stub");
    return "";
}

bool CSteamUserStats::GetAchievementProgressLimits(const char *pchName, int32 *pnMinProgress, int32 *pnMaxProgress) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUserStats::GetAchievementProgressLimits(const char *pchName, float *pfMinProgress, float *pfMaxProgress) {
    PR_LOG("Called stub");
    return false;
}

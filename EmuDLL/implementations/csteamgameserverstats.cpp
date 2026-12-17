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

#include "csteamgameserverstats.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

SteamAPICall_t CSteamGameServerStats::RequestUserStats(CSteamID steamIDUser) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

bool CSteamGameServerStats::GetUserStat(CSteamID steamIDUser, const char *pchName, int32 *pData) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamGameServerStats::GetUserStat(CSteamID steamIDUser, const char *pchName, float *pData) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamGameServerStats::GetUserAchievement(CSteamID steamIDUser, const char *pchName, bool *pbAchieved) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamGameServerStats::SetUserStat(CSteamID steamIDUser, const char *pchName, int32 nData) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamGameServerStats::SetUserStat(CSteamID steamIDUser, const char *pchName, float fData) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamGameServerStats::UpdateUserAvgRateStat(CSteamID steamIDUser, const char *pchName, float flCountThisSession, double dSessionLength) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamGameServerStats::SetUserAchievement(CSteamID steamIDUser, const char *pchName) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamGameServerStats::ClearUserAchievement(CSteamID steamIDUser, const char *pchName) {
    PR_LOG("Called stub");
    return false;
}

SteamAPICall_t CSteamGameServerStats::StoreUserStats(CSteamID steamIDUser) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

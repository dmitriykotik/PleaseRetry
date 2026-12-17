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

#include "isteamgameserverstats.h"

class CEmuContext;

class CSteamGameServerStats {
private:
    CEmuContext *m_pContext;

public:
    explicit CSteamGameServerStats(CEmuContext *pContext) : m_pContext(pContext) {}

    SteamAPICall_t RequestUserStats(CSteamID steamIDUser);
    bool GetUserStat(CSteamID steamIDUser, const char *pchName, int32 *pData);
    bool GetUserStat(CSteamID steamIDUser, const char *pchName, float *pData);
    bool GetUserAchievement(CSteamID steamIDUser, const char *pchName, bool *pbAchieved);
    bool SetUserStat(CSteamID steamIDUser, const char *pchName, int32 nData);
    bool SetUserStat(CSteamID steamIDUser, const char *pchName, float fData);
    bool UpdateUserAvgRateStat(CSteamID steamIDUser, const char *pchName, float flCountThisSession, double dSessionLength);
    bool SetUserAchievement(CSteamID steamIDUser, const char *pchName);
    bool ClearUserAchievement(CSteamID steamIDUser, const char *pchName);
    SteamAPICall_t StoreUserStats(CSteamID steamIDUser);
};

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

#include "isteamgameserverstats001.h"
#include "../../implementations/csteamgameserverstats.h"

class CSteamGameServerStats001 : public ISteamGameServerStats001 {
private:
    CSteamGameServerStats *m_pImpl;

public:
    explicit CSteamGameServerStats001(CSteamGameServerStats *pImpl) : m_pImpl(pImpl) {}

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

    bool SetUserStat(CSteamID steamIDUser, const char *pchName, int32 nData) override {
        return m_pImpl->SetUserStat(steamIDUser, pchName, nData);
    }

    bool SetUserStat(CSteamID steamIDUser, const char *pchName, float fData) override {
        return m_pImpl->SetUserStat(steamIDUser, pchName, fData);
    }

    bool UpdateUserAvgRateStat(CSteamID steamIDUser, const char *pchName, float flCountThisSession, double dSessionLength) override {
        return m_pImpl->UpdateUserAvgRateStat(steamIDUser, pchName, flCountThisSession, dSessionLength);
    }

    bool SetUserAchievement(CSteamID steamIDUser, const char *pchName) override {
        return m_pImpl->SetUserAchievement(steamIDUser, pchName);
    }

    bool ClearUserAchievement(CSteamID steamIDUser, const char *pchName) override {
        return m_pImpl->ClearUserAchievement(steamIDUser, pchName);
    }

    SteamAPICall_t StoreUserStats(CSteamID steamIDUser) override {
        return m_pImpl->StoreUserStats(steamIDUser);
    }

};

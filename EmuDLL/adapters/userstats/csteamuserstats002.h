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

#include "isteamuserstats002.h"
#include "../../implementations/csteamuserstats.h"

class CSteamUserStats002 : public ISteamUserStats002 {
private:
    CSteamUserStats *m_pImpl;

public:
    explicit CSteamUserStats002(CSteamUserStats *pImpl) : m_pImpl(pImpl) {}

    uint32 GetNumStats(CGameID nGameID) override {
        return m_pImpl->GetNumStats(nGameID);
    }

    const char *GetStatName(CGameID nGameID, uint32 iStat) override {
        return m_pImpl->GetStatName(nGameID, iStat);
    }

    ESteamUserStatType GetStatType(CGameID nGameID, const char *pchName) override {
        return m_pImpl->GetStatType(nGameID, pchName);
    }

    uint32 GetNumAchievements(CGameID nGameID) override {
        return m_pImpl->GetNumAchievements(nGameID);
    }

    const char *GetAchievementName(CGameID nGameID, uint32 iAchievement) override {
        return m_pImpl->GetAchievementName(nGameID, iAchievement);
    }

    bool RequestCurrentStats(CGameID nGameID) override {
        return m_pImpl->RequestCurrentStats(nGameID);
    }

    bool GetStat(CGameID nGameID, const char *pchName, int32 *pData) override {
        return m_pImpl->GetStat(nGameID, pchName, pData);
    }

    bool GetStat(CGameID nGameID, const char *pchName, float *pData) override {
        return m_pImpl->GetStat(nGameID, pchName, pData);
    }

    bool SetStat(CGameID nGameID, const char *pchName, int32 nData) override {
        return m_pImpl->SetStat(nGameID, pchName, nData);
    }

    bool SetStat(CGameID nGameID, const char *pchName, float fData) override {
        return m_pImpl->SetStat(nGameID, pchName, fData);
    }

    bool UpdateAvgRateStat(CGameID nGameID, const char *pchName, float flCountThisSession, double dSessionLength) override {
        return m_pImpl->UpdateAvgRateStat(nGameID, pchName, flCountThisSession, dSessionLength);
    }

    bool GetAchievement(CGameID nGameID, const char *pchName, bool *pbAchieved) override {
        return m_pImpl->GetAchievement(nGameID, pchName, pbAchieved);
    }

    bool SetAchievement(CGameID nGameID, const char *pchName) override {
        return m_pImpl->SetAchievement(nGameID, pchName);
    }

    bool ClearAchievement(CGameID nGameID, const char *pchName) override {
        return m_pImpl->ClearAchievement(nGameID, pchName);
    }

    bool StoreStats(CGameID nGameID) override {
        return m_pImpl->StoreStats(nGameID);
    }

    int GetAchievementIcon(CGameID nGameID, const char *pchName) override {
        return m_pImpl->GetAchievementIcon(nGameID, pchName);
    }

    const char *GetAchievementDisplayAttribute(CGameID nGameID, const char *pchName, const char *pchKey) override {
        return m_pImpl->GetAchievementDisplayAttribute(nGameID, pchName, pchKey);
    }

    bool IndicateAchievementProgress(CGameID nGameID, const char *pchName, uint32 nCurProgress, uint32 nMaxProgress) override {
        return m_pImpl->IndicateAchievementProgress(nGameID, pchName, nCurProgress, nMaxProgress);
    }

};

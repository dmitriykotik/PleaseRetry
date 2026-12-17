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

#include "isteamparentalsettings001.h"
#include "../../implementations/csteamparentalsettings.h"

class CSteamParentalSettings001 : public ISteamParentalSettings001 {
private:
    CSteamParentalSettings *m_pImpl;

public:
    explicit CSteamParentalSettings001(CSteamParentalSettings *pImpl) : m_pImpl(pImpl) {}

    bool BIsParentalLockEnabled() override {
        return m_pImpl->BIsParentalLockEnabled();
    }

    bool BIsParentalLockLocked() override {
        return m_pImpl->BIsParentalLockLocked();
    }

    bool BIsAppBlocked(AppId_t nAppID) override {
        return m_pImpl->BIsAppBlocked(nAppID);
    }

    bool BIsAppInBlockList(AppId_t nAppID) override {
        return m_pImpl->BIsAppInBlockList(nAppID);
    }

    bool BIsFeatureBlocked(EParentalFeature eFeature) override {
        return m_pImpl->BIsFeatureBlocked(eFeature);
    }

    bool BIsFeatureInBlockList(EParentalFeature eFeature) override {
        return m_pImpl->BIsFeatureInBlockList(eFeature);
    }

};

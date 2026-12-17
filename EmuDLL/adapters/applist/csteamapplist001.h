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

#include "isteamapplist001.h"
#include "../../implementations/csteamapplist.h"

class CSteamAppList001 : public ISteamAppList001 {
private:
    CSteamAppList *m_pImpl;

public:
    explicit CSteamAppList001(CSteamAppList *pImpl) : m_pImpl(pImpl) {}

    uint32 GetNumInstalledApps() override {
        return m_pImpl->GetNumInstalledApps();
    }

    uint32 GetInstalledApps(AppId_t *pvecAppID, uint32 unMaxAppIDs) override {
        return m_pImpl->GetInstalledApps(pvecAppID, unMaxAppIDs);
    }

    int GetAppName(AppId_t nAppID, char *pchName, int cchNameMax) override {
        return m_pImpl->GetAppName(nAppID, pchName, cchNameMax);
    }

    int GetAppInstallDir(AppId_t nAppID, char *pchDirectory, int cchNameMax) override {
        return m_pImpl->GetAppInstallDir(nAppID, pchDirectory, cchNameMax);
    }

    int GetAppBuildId(AppId_t nAppID) override {
        return m_pImpl->GetAppBuildId(nAppID);
    }

};

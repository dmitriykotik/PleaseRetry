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

#include "isteamapps001.h"
#include "../../implementations/csteamapps.h"

class CSteamApps001 : public ISteamApps001 {
private:
    CSteamApps *m_pImpl;

public:
    explicit CSteamApps001(CSteamApps *pImpl) : m_pImpl(pImpl) {}

    int GetAppData(AppId_t nAppID, const char *pchKey, char *pchValue, int cchValueMax) override {
        return m_pImpl->GetAppData(nAppID, pchKey, pchValue, cchValueMax);
    }

};

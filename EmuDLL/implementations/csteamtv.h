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

#include "isteamtv.h"

class CEmuContext;

class CSteamTV {
private:
    CEmuContext *m_pContext;

public:
    explicit CSteamTV(CEmuContext *pContext) : m_pContext(pContext) {}

    bool IsBroadcasting(int *pnNumViewers);
    void AddBroadcastGameData(const char *pchKey, const char *pchValue);
    void RemoveBroadcastGameData(const char *pchKey);
    void AddTimelineMarker(const char *pchTemplateName, bool bPersistent, uint8 nColorR, uint8 nColorG, uint8 nColorB);
    void RemoveTimelineMarker();
    uint32 AddRegion(const char *pchElementName, const char *pchTimelineDataSection, const SteamTVRegion_t *pSteamTVRegion, ESteamTVRegionBehavior eSteamTVRegionBehavior);
    void RemoveRegion(uint32 unRegionHandle);
};

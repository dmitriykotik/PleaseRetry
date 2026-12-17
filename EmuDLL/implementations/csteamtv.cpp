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

#include "csteamtv.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

bool CSteamTV::IsBroadcasting(int *pnNumViewers) {
    PR_LOG("Called stub");
    return false;
}

void CSteamTV::AddBroadcastGameData(const char *pchKey, const char *pchValue) {
    PR_LOG("Called stub");
}

void CSteamTV::RemoveBroadcastGameData(const char *pchKey) {
    PR_LOG("Called stub");
}

void CSteamTV::AddTimelineMarker(const char *pchTemplateName, bool bPersistent, uint8 nColorR, uint8 nColorG, uint8 nColorB) {
    PR_LOG("Called stub");
}

void CSteamTV::RemoveTimelineMarker() {
    PR_LOG("Called stub");
}

uint32 CSteamTV::AddRegion(const char *pchElementName, const char *pchTimelineDataSection, const SteamTVRegion_t *pSteamTVRegion, ESteamTVRegionBehavior eSteamTVRegionBehavior) {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

void CSteamTV::RemoveRegion(uint32 unRegionHandle) {
    PR_LOG("Called stub");
}

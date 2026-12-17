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

#include "csteamapplist.h"
#include "../core/emu_context.h"
#include "../core/logger.h"
#include "../core/memory_helpers.h"

uint32 CSteamAppList::GetNumInstalledApps() {
    PR_LOG("Called stub");
    return 1;
}

uint32 CSteamAppList::GetInstalledApps(AppId_t *pvecAppID, uint32 unMaxAppIDs) {
    PR_LOG("Called stub");
    PREmu::WritePtr(pvecAppID, 730);
    return 1;
}

int CSteamAppList::GetAppName(AppId_t nAppID, char *pchName, int cchNameMax) {
    PR_LOG("Called stub");
    return PREmu::WriteStringToBuffer("Counter-Strike: Global Offensive", pchName, cchNameMax);
}

int CSteamAppList::GetAppInstallDir(AppId_t nAppID, char *pchDirectory, int cchNameMax) {
    PR_LOG("Called stub");
    return PREmu::WriteStringToBuffer("D:\\Projects\\PRE-CS_Project\\csgo_game\\test_build01", pchDirectory, cchNameMax);
}

int CSteamAppList::GetAppBuildId(AppId_t nAppID) {
    PR_LOG("Called stub");
    return 1;
}

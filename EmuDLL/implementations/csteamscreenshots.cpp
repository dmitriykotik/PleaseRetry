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

#include "csteamscreenshots.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

ScreenshotHandle CSteamScreenshots::WriteScreenshot(void *pubRGB, uint32 cubRGB, int nWidth, int nHeight) {
    PR_LOG("Called stub");
    return static_cast<ScreenshotHandle>(0);
}

ScreenshotHandle CSteamScreenshots::AddScreenshotToLibrary(const char *pchFilename, const char *pchThumbnailFilename, int nWidth, int nHeight) {
    PR_LOG("Called stub");
    return static_cast<ScreenshotHandle>(0);
}

void CSteamScreenshots::TriggerScreenshot() {
    PR_LOG("Called stub");
}

void CSteamScreenshots::HookScreenshots(bool bHook) {
    PR_LOG("Called stub");
}

bool CSteamScreenshots::SetLocation(ScreenshotHandle hScreenshot, const char *pchLocation) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamScreenshots::TagUser(ScreenshotHandle hScreenshot, CSteamID steamID) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamScreenshots::TagPublishedFile(ScreenshotHandle hScreenshot, PublishedFileId_t unPublishedFileID) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamScreenshots::IsScreenshotsHooked() {
    PR_LOG("Called stub");
    return false;
}

ScreenshotHandle CSteamScreenshots::AddVRScreenshotToLibrary(EVRScreenshotType eType, const char *pchFilename, const char *pchVRFilename) {
    PR_LOG("Called stub");
    return static_cast<ScreenshotHandle>(0);
}

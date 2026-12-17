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

#include "isteamscreenshots002.h"
#include "../../implementations/csteamscreenshots.h"

class CSteamScreenshots002 : public ISteamScreenshots002 {
private:
    CSteamScreenshots *m_pImpl;

public:
    explicit CSteamScreenshots002(CSteamScreenshots *pImpl) : m_pImpl(pImpl) {}

    ScreenshotHandle WriteScreenshot(void *pubRGB, uint32 cubRGB, int nWidth, int nHeight) override {
        return m_pImpl->WriteScreenshot(pubRGB, cubRGB, nWidth, nHeight);
    }

    ScreenshotHandle AddScreenshotToLibrary(const char *pchFilename, const char *pchThumbnailFilename, int nWidth, int nHeight) override {
        return m_pImpl->AddScreenshotToLibrary(pchFilename, pchThumbnailFilename, nWidth, nHeight);
    }

    void TriggerScreenshot() override {
        m_pImpl->TriggerScreenshot();
    }

    void HookScreenshots(bool bHook) override {
        m_pImpl->HookScreenshots(bHook);
    }

    bool SetLocation(ScreenshotHandle hScreenshot, const char *pchLocation) override {
        return m_pImpl->SetLocation(hScreenshot, pchLocation);
    }

    bool TagUser(ScreenshotHandle hScreenshot, CSteamID steamID) override {
        return m_pImpl->TagUser(hScreenshot, steamID);
    }

    bool TagPublishedFile(ScreenshotHandle hScreenshot, PublishedFileId_t unPublishedFileID) override {
        return m_pImpl->TagPublishedFile(hScreenshot, unPublishedFileID);
    }

};

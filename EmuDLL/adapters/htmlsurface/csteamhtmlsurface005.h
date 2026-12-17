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

#include "isteamhtmlsurface005.h"
#include "../../implementations/csteamhtmlsurface.h"

class CSteamHTMLSurface005 : public ISteamHTMLSurface005 {
private:
    CSteamHTMLSurface *m_pImpl;

public:
    explicit CSteamHTMLSurface005(CSteamHTMLSurface *pImpl) : m_pImpl(pImpl) {}
    ~CSteamHTMLSurface005() override = default;

    bool Init() override {
        return m_pImpl->Init();
    }

    bool Shutdown() override {
        return m_pImpl->Shutdown();
    }

    SteamAPICall_t CreateBrowser(const char *pchUserAgent, const char *pchUserCSS) override {
        return m_pImpl->CreateBrowser(pchUserAgent, pchUserCSS);
    }

    void RemoveBrowser(HHTMLBrowser unBrowserHandle) override {
        m_pImpl->RemoveBrowser(unBrowserHandle);
    }

    void LoadURL(HHTMLBrowser unBrowserHandle, const char *pchURL, const char *pchPostData) override {
        m_pImpl->LoadURL(unBrowserHandle, pchURL, pchPostData);
    }

    void SetSize(HHTMLBrowser unBrowserHandle, uint32 unWidth, uint32 unHeight) override {
        m_pImpl->SetSize(unBrowserHandle, unWidth, unHeight);
    }

    void StopLoad(HHTMLBrowser unBrowserHandle) override {
        m_pImpl->StopLoad(unBrowserHandle);
    }

    void Reload(HHTMLBrowser unBrowserHandle) override {
        m_pImpl->Reload(unBrowserHandle);
    }

    void GoBack(HHTMLBrowser unBrowserHandle) override {
        m_pImpl->GoBack(unBrowserHandle);
    }

    void GoForward(HHTMLBrowser unBrowserHandle) override {
        m_pImpl->GoForward(unBrowserHandle);
    }

    void AddHeader(HHTMLBrowser unBrowserHandle, const char *pchKey, const char *pchValue) override {
        m_pImpl->AddHeader(unBrowserHandle, pchKey, pchValue);
    }

    void ExecuteJavascript(HHTMLBrowser unBrowserHandle, const char *pchScript) override {
        m_pImpl->ExecuteJavascript(unBrowserHandle, pchScript);
    }

    void MouseUp(HHTMLBrowser unBrowserHandle, EHTMLMouseButton eMouseButton) override {
        m_pImpl->MouseUp(unBrowserHandle, eMouseButton);
    }

    void MouseDown(HHTMLBrowser unBrowserHandle, EHTMLMouseButton eMouseButton) override {
        m_pImpl->MouseDown(unBrowserHandle, eMouseButton);
    }

    void MouseDoubleClick(HHTMLBrowser unBrowserHandle, EHTMLMouseButton eMouseButton) override {
        m_pImpl->MouseDoubleClick(unBrowserHandle, eMouseButton);
    }

    void MouseMove(HHTMLBrowser unBrowserHandle, int x, int y) override {
        m_pImpl->MouseMove(unBrowserHandle, x, y);
    }

    void MouseWheel(HHTMLBrowser unBrowserHandle, int32 nDelta) override {
        m_pImpl->MouseWheel(unBrowserHandle, nDelta);
    }

    void KeyDown(HHTMLBrowser unBrowserHandle, uint32 nNativeKeyCode, EHTMLKeyModifiers eHTMLKeyModifiers, bool bIsSystemKey = false) override {
        m_pImpl->KeyDown(unBrowserHandle, nNativeKeyCode, eHTMLKeyModifiers, bIsSystemKey);
    }

    void KeyUp(HHTMLBrowser unBrowserHandle, uint32 nNativeKeyCode, EHTMLKeyModifiers eHTMLKeyModifiers) override {
        m_pImpl->KeyUp(unBrowserHandle, nNativeKeyCode, eHTMLKeyModifiers);
    }

    void KeyChar(HHTMLBrowser unBrowserHandle, uint32 cUnicodeChar, EHTMLKeyModifiers eHTMLKeyModifiers) override {
        m_pImpl->KeyChar(unBrowserHandle, cUnicodeChar, eHTMLKeyModifiers);
    }

    void SetHorizontalScroll(HHTMLBrowser unBrowserHandle, uint32 nAbsolutePixelScroll) override {
        m_pImpl->SetHorizontalScroll(unBrowserHandle, nAbsolutePixelScroll);
    }

    void SetVerticalScroll(HHTMLBrowser unBrowserHandle, uint32 nAbsolutePixelScroll) override {
        m_pImpl->SetVerticalScroll(unBrowserHandle, nAbsolutePixelScroll);
    }

    void SetKeyFocus(HHTMLBrowser unBrowserHandle, bool bHasKeyFocus) override {
        m_pImpl->SetKeyFocus(unBrowserHandle, bHasKeyFocus);
    }

    void ViewSource(HHTMLBrowser unBrowserHandle) override {
        m_pImpl->ViewSource(unBrowserHandle);
    }

    void CopyToClipboard(HHTMLBrowser unBrowserHandle) override {
        m_pImpl->CopyToClipboard(unBrowserHandle);
    }

    void PasteFromClipboard(HHTMLBrowser unBrowserHandle) override {
        m_pImpl->PasteFromClipboard(unBrowserHandle);
    }

    void Find(HHTMLBrowser unBrowserHandle, const char *pchSearchStr, bool bCurrentlyInFind, bool bReverse) override {
        m_pImpl->Find(unBrowserHandle, pchSearchStr, bCurrentlyInFind, bReverse);
    }

    void StopFind(HHTMLBrowser unBrowserHandle) override {
        m_pImpl->StopFind(unBrowserHandle);
    }

    void GetLinkAtPosition(HHTMLBrowser unBrowserHandle, int x, int y) override {
        m_pImpl->GetLinkAtPosition(unBrowserHandle, x, y);
    }

    void SetCookie(const char *pchHostname, const char *pchKey, const char *pchValue, const char *pchPath = "/", RTime32 nExpires = 0, bool bSecure = false, bool bHTTPOnly = false) override {
        m_pImpl->SetCookie(pchHostname, pchKey, pchValue, pchPath, nExpires, bSecure, bHTTPOnly);
    }

    void SetPageScaleFactor(HHTMLBrowser unBrowserHandle, float flZoom, int nPointX, int nPointY) override {
        m_pImpl->SetPageScaleFactor(unBrowserHandle, flZoom, nPointX, nPointY);
    }

    void SetBackgroundMode(HHTMLBrowser unBrowserHandle, bool bBackgroundMode) override {
        m_pImpl->SetBackgroundMode(unBrowserHandle, bBackgroundMode);
    }

    void SetDPIScalingFactor(HHTMLBrowser unBrowserHandle, float flDPIScaling) override {
        m_pImpl->SetDPIScalingFactor(unBrowserHandle, flDPIScaling);
    }

    void OpenDeveloperTools(HHTMLBrowser unBrowserHandle) override {
        m_pImpl->OpenDeveloperTools(unBrowserHandle);
    }

    void AllowStartRequest(HHTMLBrowser unBrowserHandle, bool bAllowed) override {
        m_pImpl->AllowStartRequest(unBrowserHandle, bAllowed);
    }

    void JSDialogResponse(HHTMLBrowser unBrowserHandle, bool bResult) override {
        m_pImpl->JSDialogResponse(unBrowserHandle, bResult);
    }

    void FileLoadDialogResponse(HHTMLBrowser unBrowserHandle, const char **pchSelectedFiles) override {
        m_pImpl->FileLoadDialogResponse(unBrowserHandle, pchSelectedFiles);
    }

};

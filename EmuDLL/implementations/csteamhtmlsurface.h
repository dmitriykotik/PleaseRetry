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

#include "isteamhtmlsurface.h"

class CEmuContext;

class CSteamHTMLSurface {
private:
    CEmuContext *m_pContext;

public:
    explicit CSteamHTMLSurface(CEmuContext *pContext) : m_pContext(pContext) {}

    bool Init();
    bool Shutdown();
    SteamAPICall_t CreateBrowser(const char *pchUserAgent, const char *pchUserCSS);
    void RemoveBrowser(HHTMLBrowser unBrowserHandle);
    void LoadURL(HHTMLBrowser unBrowserHandle, const char *pchURL, const char *pchPostData);
    void SetSize(HHTMLBrowser unBrowserHandle, uint32 unWidth, uint32 unHeight);
    void StopLoad(HHTMLBrowser unBrowserHandle);
    void Reload(HHTMLBrowser unBrowserHandle);
    void GoBack(HHTMLBrowser unBrowserHandle);
    void GoForward(HHTMLBrowser unBrowserHandle);
    void AddHeader(HHTMLBrowser unBrowserHandle, const char *pchKey, const char *pchValue);
    void ExecuteJavascript(HHTMLBrowser unBrowserHandle, const char *pchScript);
    void MouseUp(HHTMLBrowser unBrowserHandle, EHTMLMouseButton eMouseButton);
    void MouseDown(HHTMLBrowser unBrowserHandle, EHTMLMouseButton eMouseButton);
    void MouseDoubleClick(HHTMLBrowser unBrowserHandle, EHTMLMouseButton eMouseButton);
    void MouseMove(HHTMLBrowser unBrowserHandle, int x, int y);
    void MouseWheel(HHTMLBrowser unBrowserHandle, int32 nDelta);
    void KeyDown(HHTMLBrowser unBrowserHandle, uint32 nNativeKeyCode, EHTMLKeyModifiers eHTMLKeyModifiers);
    void KeyUp(HHTMLBrowser unBrowserHandle, uint32 nNativeKeyCode, EHTMLKeyModifiers eHTMLKeyModifiers);
    void KeyChar(HHTMLBrowser unBrowserHandle, uint32 cUnicodeChar, EHTMLKeyModifiers eHTMLKeyModifiers);
    void SetHorizontalScroll(HHTMLBrowser unBrowserHandle, uint32 nAbsolutePixelScroll);
    void SetVerticalScroll(HHTMLBrowser unBrowserHandle, uint32 nAbsolutePixelScroll);
    void SetKeyFocus(HHTMLBrowser unBrowserHandle, bool bHasKeyFocus);
    void ViewSource(HHTMLBrowser unBrowserHandle);
    void CopyToClipboard(HHTMLBrowser unBrowserHandle);
    void PasteFromClipboard(HHTMLBrowser unBrowserHandle);
    void Find(HHTMLBrowser unBrowserHandle, const char *pchSearchStr, bool bCurrentlyInFind, bool bReverse);
    void StopFind(HHTMLBrowser unBrowserHandle);
    void GetLinkAtPosition(HHTMLBrowser unBrowserHandle, int x, int y);
    void AllowStartRequest(HHTMLBrowser unBrowserHandle, bool bAllowed);
    void JSDialogResponse(HHTMLBrowser unBrowserHandle, bool bResult);
    void FileLoadDialogResponse(HHTMLBrowser unBrowserHandle, const char **pchSelectedFiles);
    void SetCookie(const char *pchHostname, const char *pchKey, const char *pchValue, const char *pchPath, RTime32 nExpires, bool bSecure, bool bHTTPOnly);
    void SetPageScaleFactor(HHTMLBrowser unBrowserHandle, float flZoom, int nPointX, int nPointY);
    void SetBackgroundMode(HHTMLBrowser unBrowserHandle, bool bBackgroundMode);
    void SetDPIScalingFactor(HHTMLBrowser unBrowserHandle, float flDPIScaling);
    void KeyDown(HHTMLBrowser unBrowserHandle, uint32 nNativeKeyCode, EHTMLKeyModifiers eHTMLKeyModifiers, bool bIsSystemKey);
    void OpenDeveloperTools(HHTMLBrowser unBrowserHandle);
};

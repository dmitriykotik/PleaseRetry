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

#include "csteamhtmlsurface.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

bool CSteamHTMLSurface::Init() {
    PR_LOG("Called stub");
    return false;
}

bool CSteamHTMLSurface::Shutdown() {
    PR_LOG("Called stub");
    return false;
}

SteamAPICall_t CSteamHTMLSurface::CreateBrowser(const char *pchUserAgent, const char *pchUserCSS) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

void CSteamHTMLSurface::RemoveBrowser(HHTMLBrowser unBrowserHandle) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::LoadURL(HHTMLBrowser unBrowserHandle, const char *pchURL, const char *pchPostData) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::SetSize(HHTMLBrowser unBrowserHandle, uint32 unWidth, uint32 unHeight) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::StopLoad(HHTMLBrowser unBrowserHandle) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::Reload(HHTMLBrowser unBrowserHandle) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::GoBack(HHTMLBrowser unBrowserHandle) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::GoForward(HHTMLBrowser unBrowserHandle) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::AddHeader(HHTMLBrowser unBrowserHandle, const char *pchKey, const char *pchValue) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::ExecuteJavascript(HHTMLBrowser unBrowserHandle, const char *pchScript) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::MouseUp(HHTMLBrowser unBrowserHandle, EHTMLMouseButton eMouseButton) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::MouseDown(HHTMLBrowser unBrowserHandle, EHTMLMouseButton eMouseButton) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::MouseDoubleClick(HHTMLBrowser unBrowserHandle, EHTMLMouseButton eMouseButton) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::MouseMove(HHTMLBrowser unBrowserHandle, int x, int y) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::MouseWheel(HHTMLBrowser unBrowserHandle, int32 nDelta) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::KeyDown(HHTMLBrowser unBrowserHandle, uint32 nNativeKeyCode, EHTMLKeyModifiers eHTMLKeyModifiers) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::KeyUp(HHTMLBrowser unBrowserHandle, uint32 nNativeKeyCode, EHTMLKeyModifiers eHTMLKeyModifiers) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::KeyChar(HHTMLBrowser unBrowserHandle, uint32 cUnicodeChar, EHTMLKeyModifiers eHTMLKeyModifiers) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::SetHorizontalScroll(HHTMLBrowser unBrowserHandle, uint32 nAbsolutePixelScroll) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::SetVerticalScroll(HHTMLBrowser unBrowserHandle, uint32 nAbsolutePixelScroll) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::SetKeyFocus(HHTMLBrowser unBrowserHandle, bool bHasKeyFocus) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::ViewSource(HHTMLBrowser unBrowserHandle) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::CopyToClipboard(HHTMLBrowser unBrowserHandle) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::PasteFromClipboard(HHTMLBrowser unBrowserHandle) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::Find(HHTMLBrowser unBrowserHandle, const char *pchSearchStr, bool bCurrentlyInFind, bool bReverse) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::StopFind(HHTMLBrowser unBrowserHandle) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::GetLinkAtPosition(HHTMLBrowser unBrowserHandle, int x, int y) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::AllowStartRequest(HHTMLBrowser unBrowserHandle, bool bAllowed) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::JSDialogResponse(HHTMLBrowser unBrowserHandle, bool bResult) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::FileLoadDialogResponse(HHTMLBrowser unBrowserHandle, const char **pchSelectedFiles) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::SetCookie(const char *pchHostname, const char *pchKey, const char *pchValue, const char *pchPath, RTime32 nExpires, bool bSecure, bool bHTTPOnly) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::SetPageScaleFactor(HHTMLBrowser unBrowserHandle, float flZoom, int nPointX, int nPointY) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::SetBackgroundMode(HHTMLBrowser unBrowserHandle, bool bBackgroundMode) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::SetDPIScalingFactor(HHTMLBrowser unBrowserHandle, float flDPIScaling) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::KeyDown(HHTMLBrowser unBrowserHandle, uint32 nNativeKeyCode, EHTMLKeyModifiers eHTMLKeyModifiers, bool bIsSystemKey) {
    PR_LOG("Called stub");
}

void CSteamHTMLSurface::OpenDeveloperTools(HHTMLBrowser unBrowserHandle) {
    PR_LOG("Called stub");
}

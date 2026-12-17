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

#include "csteamhttp.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

HTTPRequestHandle CSteamHTTP::CreateHTTPRequest(EHTTPMethod eHTTPRequestMethod, const char *pchAbsoluteURL) {
    PR_LOG_ONCE("EHTTPMethod: %u, URL: %s", eHTTPRequestMethod, pchAbsoluteURL);
    return static_cast<HTTPRequestHandle>(0);
}

bool CSteamHTTP::SetHTTPRequestContextValue(HTTPRequestHandle hRequest, uint64 ulContextValue) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamHTTP::SetHTTPRequestNetworkActivityTimeout(HTTPRequestHandle hRequest, uint32 unTimeoutSeconds) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamHTTP::SetHTTPRequestHeaderValue(HTTPRequestHandle hRequest, const char *pchHeaderName, const char *pchHeaderValue) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamHTTP::SetHTTPRequestGetOrPostParameter(HTTPRequestHandle hRequest, const char *pchParamName, const char *pchParamValue) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamHTTP::SendHTTPRequest(HTTPRequestHandle hRequest, SteamAPICall_t *pCallHandle) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamHTTP::DeferHTTPRequest(HTTPRequestHandle hRequest) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamHTTP::PrioritizeHTTPRequest(HTTPRequestHandle hRequest) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamHTTP::GetHTTPResponseHeaderSize(HTTPRequestHandle hRequest, const char *pchHeaderName, uint32 *unResponseHeaderSize) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamHTTP::GetHTTPResponseHeaderValue(HTTPRequestHandle hRequest, const char *pchHeaderName, uint8 *pHeaderValueBuffer, uint32 unBufferSize) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamHTTP::GetHTTPResponseBodySize(HTTPRequestHandle hRequest, uint32 *unBodySize) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamHTTP::GetHTTPResponseBodyData(HTTPRequestHandle hRequest, uint8 *pBodyDataBuffer, uint32 unBufferSize) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamHTTP::ReleaseHTTPRequest(HTTPRequestHandle hRequest) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamHTTP::GetHTTPDownloadProgressPct(HTTPRequestHandle hRequest, float *pflPercentOut) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamHTTP::SetHTTPRequestRawPostBody(HTTPRequestHandle hRequest, const char *pchContentType, uint8 *pubBody, uint32 unBodyLen) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamHTTP::SendHTTPRequestAndStreamResponse(HTTPRequestHandle hRequest, SteamAPICall_t *pCallHandle) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamHTTP::GetHTTPStreamingResponseBodyData(HTTPRequestHandle hRequest, uint32 cOffset, uint8 *pBodyDataBuffer, uint32 unBufferSize) {
    PR_LOG("Called stub");
    return false;
}

HTTPCookieContainerHandle CSteamHTTP::CreateCookieContainer(bool bAllowResponsesToModify) {
    PR_LOG("Called stub");
    return static_cast<HTTPCookieContainerHandle>(0);
}

bool CSteamHTTP::ReleaseCookieContainer(HTTPCookieContainerHandle hCookieContainer) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamHTTP::SetCookie(HTTPCookieContainerHandle hCookieContainer, const char *pchHost, const char *pchUrl, const char *pchCookie) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamHTTP::SetHTTPRequestCookieContainer(HTTPRequestHandle hRequest, HTTPCookieContainerHandle hCookieContainer) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamHTTP::SetHTTPRequestUserAgentInfo(HTTPRequestHandle hRequest, const char *pchUserAgentInfo) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamHTTP::SetHTTPRequestRequiresVerifiedCertificate(HTTPRequestHandle hRequest, bool bRequireVerifiedCertificate) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamHTTP::SetHTTPRequestAbsoluteTimeoutMS(HTTPRequestHandle hRequest, uint32 unMilliseconds) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamHTTP::GetHTTPRequestWasTimedOut(HTTPRequestHandle hRequest, bool *pbWasTimedOut) {
    PR_LOG("Called stub");
    return false;
}

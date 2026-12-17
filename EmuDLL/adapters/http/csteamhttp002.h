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

#include "isteamhttp002.h"
#include "../../implementations/csteamhttp.h"

class CSteamHTTP002 : public ISteamHTTP002 {
private:
    CSteamHTTP *m_pImpl;

public:
    explicit CSteamHTTP002(CSteamHTTP *pImpl) : m_pImpl(pImpl) {}

    HTTPRequestHandle CreateHTTPRequest(EHTTPMethod eHTTPRequestMethod, const char *pchAbsoluteURL) override {
        return m_pImpl->CreateHTTPRequest(eHTTPRequestMethod, pchAbsoluteURL);
    }

    bool SetHTTPRequestContextValue(HTTPRequestHandle hRequest, uint64 ulContextValue) override {
        return m_pImpl->SetHTTPRequestContextValue(hRequest, ulContextValue);
    }

    bool SetHTTPRequestNetworkActivityTimeout(HTTPRequestHandle hRequest, uint32 unTimeoutSeconds) override {
        return m_pImpl->SetHTTPRequestNetworkActivityTimeout(hRequest, unTimeoutSeconds);
    }

    bool SetHTTPRequestHeaderValue(HTTPRequestHandle hRequest, const char *pchHeaderName, const char *pchHeaderValue) override {
        return m_pImpl->SetHTTPRequestHeaderValue(hRequest, pchHeaderName, pchHeaderValue);
    }

    bool SetHTTPRequestGetOrPostParameter(HTTPRequestHandle hRequest, const char *pchParamName, const char *pchParamValue) override {
        return m_pImpl->SetHTTPRequestGetOrPostParameter(hRequest, pchParamName, pchParamValue);
    }

    bool SendHTTPRequest(HTTPRequestHandle hRequest, SteamAPICall_t *pCallHandle) override {
        return m_pImpl->SendHTTPRequest(hRequest, pCallHandle);
    }

    bool SendHTTPRequestAndStreamResponse(HTTPRequestHandle hRequest, SteamAPICall_t *pCallHandle) override {
        return m_pImpl->SendHTTPRequestAndStreamResponse(hRequest, pCallHandle);
    }

    bool DeferHTTPRequest(HTTPRequestHandle hRequest) override {
        return m_pImpl->DeferHTTPRequest(hRequest);
    }

    bool PrioritizeHTTPRequest(HTTPRequestHandle hRequest) override {
        return m_pImpl->PrioritizeHTTPRequest(hRequest);
    }

    bool GetHTTPResponseHeaderSize(HTTPRequestHandle hRequest, const char *pchHeaderName, uint32 *unResponseHeaderSize) override {
        return m_pImpl->GetHTTPResponseHeaderSize(hRequest, pchHeaderName, unResponseHeaderSize);
    }

    bool GetHTTPResponseHeaderValue(HTTPRequestHandle hRequest, const char *pchHeaderName, uint8 *pHeaderValueBuffer, uint32 unBufferSize) override {
        return m_pImpl->GetHTTPResponseHeaderValue(hRequest, pchHeaderName, pHeaderValueBuffer, unBufferSize);
    }

    bool GetHTTPResponseBodySize(HTTPRequestHandle hRequest, uint32 *unBodySize) override {
        return m_pImpl->GetHTTPResponseBodySize(hRequest, unBodySize);
    }

    bool GetHTTPResponseBodyData(HTTPRequestHandle hRequest, uint8 *pBodyDataBuffer, uint32 unBufferSize) override {
        return m_pImpl->GetHTTPResponseBodyData(hRequest, pBodyDataBuffer, unBufferSize);
    }

    bool GetHTTPStreamingResponseBodyData(HTTPRequestHandle hRequest, uint32 cOffset, uint8 *pBodyDataBuffer, uint32 unBufferSize) override {
        return m_pImpl->GetHTTPStreamingResponseBodyData(hRequest, cOffset, pBodyDataBuffer, unBufferSize);
    }

    bool ReleaseHTTPRequest(HTTPRequestHandle hRequest) override {
        return m_pImpl->ReleaseHTTPRequest(hRequest);
    }

    bool GetHTTPDownloadProgressPct(HTTPRequestHandle hRequest, float *pflPercentOut) override {
        return m_pImpl->GetHTTPDownloadProgressPct(hRequest, pflPercentOut);
    }

    bool SetHTTPRequestRawPostBody(HTTPRequestHandle hRequest, const char *pchContentType, uint8 *pubBody, uint32 unBodyLen) override {
        return m_pImpl->SetHTTPRequestRawPostBody(hRequest, pchContentType, pubBody, unBodyLen);
    }

    HTTPCookieContainerHandle CreateCookieContainer(bool bAllowResponsesToModify) override {
        return m_pImpl->CreateCookieContainer(bAllowResponsesToModify);
    }

    bool ReleaseCookieContainer(HTTPCookieContainerHandle hCookieContainer) override {
        return m_pImpl->ReleaseCookieContainer(hCookieContainer);
    }

    bool SetCookie(HTTPCookieContainerHandle hCookieContainer, const char *pchHost, const char *pchUrl, const char *pchCookie) override {
        return m_pImpl->SetCookie(hCookieContainer, pchHost, pchUrl, pchCookie);
    }

    bool SetHTTPRequestCookieContainer(HTTPRequestHandle hRequest, HTTPCookieContainerHandle hCookieContainer) override {
        return m_pImpl->SetHTTPRequestCookieContainer(hRequest, hCookieContainer);
    }

    bool SetHTTPRequestUserAgentInfo(HTTPRequestHandle hRequest, const char *pchUserAgentInfo) override {
        return m_pImpl->SetHTTPRequestUserAgentInfo(hRequest, pchUserAgentInfo);
    }

    bool SetHTTPRequestRequiresVerifiedCertificate(HTTPRequestHandle hRequest, bool bRequireVerifiedCertificate) override {
        return m_pImpl->SetHTTPRequestRequiresVerifiedCertificate(hRequest, bRequireVerifiedCertificate);
    }

    bool SetHTTPRequestAbsoluteTimeoutMS(HTTPRequestHandle hRequest, uint32 unMilliseconds) override {
        return m_pImpl->SetHTTPRequestAbsoluteTimeoutMS(hRequest, unMilliseconds);
    }

    bool GetHTTPRequestWasTimedOut(HTTPRequestHandle hRequest, bool *pbWasTimedOut) override {
        return m_pImpl->GetHTTPRequestWasTimedOut(hRequest, pbWasTimedOut);
    }

};

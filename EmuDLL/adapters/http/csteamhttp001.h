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

#include "isteamhttp001.h"
#include "../../implementations/csteamhttp.h"

class CSteamHTTP001 : public ISteamHTTP001 {
private:
    CSteamHTTP *m_pImpl;

public:
    explicit CSteamHTTP001(CSteamHTTP *pImpl) : m_pImpl(pImpl) {}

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

    bool ReleaseHTTPRequest(HTTPRequestHandle hRequest) override {
        return m_pImpl->ReleaseHTTPRequest(hRequest);
    }

    bool GetHTTPDownloadProgressPct(HTTPRequestHandle hRequest, float *pflPercentOut) override {
        return m_pImpl->GetHTTPDownloadProgressPct(hRequest, pflPercentOut);
    }

    bool SetHTTPRequestRawPostBody(HTTPRequestHandle hRequest, const char *pchContentType, uint8 *pubBody, uint32 unBodyLen) override {
        return m_pImpl->SetHTTPRequestRawPostBody(hRequest, pchContentType, pubBody, unBodyLen);
    }

};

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

#include "isteamunifiedmessages001.h"
#include "../../implementations/csteamunifiedmessages.h"

class CSteamUnifiedMessages001 : public ISteamUnifiedMessages001 {
private:
    CSteamUnifiedMessages *m_pImpl;

public:
    explicit CSteamUnifiedMessages001(CSteamUnifiedMessages *pImpl) : m_pImpl(pImpl) {}

    ClientUnifiedMessageHandle SendMethod(const char *pchServiceMethod, const void *pRequestBuffer, uint32 unRequestBufferSize, uint64 unContext) override {
        return m_pImpl->SendMethod(pchServiceMethod, pRequestBuffer, unRequestBufferSize, unContext);
    }

    bool GetMethodResponseInfo(ClientUnifiedMessageHandle hHandle, uint32 *punResponseSize, EResult *peResult) override {
        return m_pImpl->GetMethodResponseInfo(hHandle, punResponseSize, peResult);
    }

    bool GetMethodResponseData(ClientUnifiedMessageHandle hHandle, void *pResponseBuffer, uint32 unResponseBufferSize, bool bAutoRelease) override {
        return m_pImpl->GetMethodResponseData(hHandle, pResponseBuffer, unResponseBufferSize, bAutoRelease);
    }

    bool ReleaseMethod(ClientUnifiedMessageHandle hHandle) override {
        return m_pImpl->ReleaseMethod(hHandle);
    }

    bool SendNotification(const char *pchServiceNotification, const void *pNotificationBuffer, uint32 unNotificationBufferSize) override {
        return m_pImpl->SendNotification(pchServiceNotification, pNotificationBuffer, unNotificationBufferSize);
    }

};

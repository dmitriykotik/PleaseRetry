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

#include "isteamremoteplay002.h"
#include "../../implementations/csteamremoteplay.h"

class CSteamRemotePlay002 : public ISteamRemotePlay002 {
private:
    CSteamRemotePlay *m_pImpl;

public:
    explicit CSteamRemotePlay002(CSteamRemotePlay *pImpl) : m_pImpl(pImpl) {}

    uint32 GetSessionCount() override {
        return m_pImpl->GetSessionCount();
    }

    RemotePlaySessionID_t GetSessionID(int iSessionIndex) override {
        return m_pImpl->GetSessionID(iSessionIndex);
    }

    CSteamID GetSessionSteamID(RemotePlaySessionID_t unSessionID) override {
        return m_pImpl->GetSessionSteamID(unSessionID);
    }

    const char *GetSessionClientName(RemotePlaySessionID_t unSessionID) override {
        return m_pImpl->GetSessionClientName(unSessionID);
    }

    ESteamDeviceFormFactor GetSessionClientFormFactor(RemotePlaySessionID_t unSessionID) override {
        return m_pImpl->GetSessionClientFormFactor(unSessionID);
    }

    bool BGetSessionClientResolution(RemotePlaySessionID_t unSessionID, int *pnResolutionX, int *pnResolutionY) override {
        return m_pImpl->BGetSessionClientResolution(unSessionID, pnResolutionX, pnResolutionY);
    }

    bool BStartRemotePlayTogether(bool bShowOverlay = true) override {
        return m_pImpl->BStartRemotePlayTogether(bShowOverlay);
    }

    bool BSendRemotePlayTogetherInvite(CSteamID steamIDFriend) override {
        return m_pImpl->BSendRemotePlayTogetherInvite(steamIDFriend);
    }

};

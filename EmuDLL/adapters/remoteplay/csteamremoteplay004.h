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

#include "isteamremoteplay004.h"
#include "../../implementations/csteamremoteplay.h"

class CSteamRemotePlay004 : public ISteamRemotePlay004 {
private:
    CSteamRemotePlay *m_pImpl;

public:
    explicit CSteamRemotePlay004(CSteamRemotePlay *pImpl) : m_pImpl(pImpl) {}

    uint32 GetSessionCount() override {
        return m_pImpl->GetSessionCount();
    }

    RemotePlaySessionID_t GetSessionID(int iSessionIndex) override {
        return m_pImpl->GetSessionID(iSessionIndex);
    }

    bool BSessionRemotePlayTogether(RemotePlaySessionID_t unSessionID) override {
        return m_pImpl->BSessionRemotePlayTogether(unSessionID);
    }

    CSteamID GetSessionSteamID(RemotePlaySessionID_t unSessionID) override {
        return m_pImpl->GetSessionSteamID(unSessionID);
    }

    uint32 GetSessionGuestID(RemotePlaySessionID_t unSessionID) override {
        return m_pImpl->GetSessionGuestID(unSessionID);
    }

    int GetSmallSessionAvatar(RemotePlaySessionID_t unSessionID) override {
        return m_pImpl->GetSmallSessionAvatar(unSessionID);
    }

    int GetMediumSessionAvatar(RemotePlaySessionID_t unSessionID) override {
        return m_pImpl->GetMediumSessionAvatar(unSessionID);
    }

    int GetLargeSessionAvatar(RemotePlaySessionID_t unSessionID) override {
        return m_pImpl->GetLargeSessionAvatar(unSessionID);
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

    bool ShowRemotePlayTogetherUI() override {
        return m_pImpl->ShowRemotePlayTogetherUI();
    }

    bool BSendRemotePlayTogetherInvite(CSteamID steamIDFriend) override {
        return m_pImpl->BSendRemotePlayTogetherInvite(steamIDFriend);
    }

    bool BEnableRemotePlayTogetherDirectInput() override {
        return m_pImpl->BEnableRemotePlayTogetherDirectInput();
    }

    void DisableRemotePlayTogetherDirectInput() override {
        m_pImpl->DisableRemotePlayTogetherDirectInput();
    }

    uint32 GetInput(RemotePlayInput_t *pInput, uint32 unMaxEvents) override {
        return m_pImpl->GetInput(pInput, unMaxEvents);
    }

    void SetMouseVisibility(RemotePlaySessionID_t unSessionID, bool bVisible) override {
        m_pImpl->SetMouseVisibility(unSessionID, bVisible);
    }

    void SetMousePosition(RemotePlaySessionID_t unSessionID, float flNormalizedX, float flNormalizedY) override {
        m_pImpl->SetMousePosition(unSessionID, flNormalizedX, flNormalizedY);
    }

    RemotePlayCursorID_t CreateMouseCursor(int nWidth, int nHeight, int nHotX, int nHotY, const void *pBGRA, int nPitch = 0) override {
        return m_pImpl->CreateMouseCursor(nWidth, nHeight, nHotX, nHotY, pBGRA, nPitch);
    }

    void SetMouseCursor(RemotePlaySessionID_t unSessionID, RemotePlayCursorID_t unCursorID) override {
        m_pImpl->SetMouseCursor(unSessionID, unCursorID);
    }

};

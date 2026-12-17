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

#include "isteamutils006.h"
#include "../../implementations/csteamutils.h"

class CSteamUtils006 : public ISteamUtils006 {
private:
    CSteamUtils *m_pImpl;

public:
    explicit CSteamUtils006(CSteamUtils *pImpl) : m_pImpl(pImpl) {}

    uint32 GetSecondsSinceAppActive() override {
        return m_pImpl->GetSecondsSinceAppActive();
    }

    uint32 GetSecondsSinceComputerActive() override {
        return m_pImpl->GetSecondsSinceComputerActive();
    }

    EUniverse GetConnectedUniverse() override {
        return m_pImpl->GetConnectedUniverse();
    }

    uint32 GetServerRealTime() override {
        return m_pImpl->GetServerRealTime();
    }

    const char *GetIPCountry() override {
        return m_pImpl->GetIPCountry();
    }

    bool GetImageSize(int iImage, uint32 *pnWidth, uint32 *pnHeight) override {
        return m_pImpl->GetImageSize(iImage, pnWidth, pnHeight);
    }

    bool GetImageRGBA(int iImage, uint8 *pubDest, int nDestBufferSize) override {
        return m_pImpl->GetImageRGBA(iImage, pubDest, nDestBufferSize);
    }

    bool GetCSERIPPort(uint32 *unIP, uint16 *usPort) override {
        return m_pImpl->GetCSERIPPort(unIP, usPort);
    }

    uint8 GetCurrentBatteryPower() override {
        return m_pImpl->GetCurrentBatteryPower();
    }

    uint32 GetAppID() override {
        return m_pImpl->GetAppID();
    }

    void SetOverlayNotificationPosition(ENotificationPosition eNotificationPosition) override {
        m_pImpl->SetOverlayNotificationPosition(eNotificationPosition);
    }

    bool IsAPICallCompleted(SteamAPICall_t hSteamAPICall, bool *pbFailed) override {
        return m_pImpl->IsAPICallCompleted(hSteamAPICall, pbFailed);
    }

    ESteamAPICallFailure GetAPICallFailureReason(SteamAPICall_t hSteamAPICall) override {
        return m_pImpl->GetAPICallFailureReason(hSteamAPICall);
    }

    bool GetAPICallResult(SteamAPICall_t hSteamAPICall, void *pCallback, int cubCallback, int iCallbackExpected, bool *pbFailed) override {
        return m_pImpl->GetAPICallResult(hSteamAPICall, pCallback, cubCallback, iCallbackExpected, pbFailed);
    }

    void RunFrame() override {
        m_pImpl->RunFrame();
    }

    uint32 GetIPCCallCount() override {
        return m_pImpl->GetIPCCallCount();
    }

    void SetWarningMessageHook(SteamAPIWarningMessageHook_t pFunction) override {
        m_pImpl->SetWarningMessageHook(pFunction);
    }

    bool IsOverlayEnabled() override {
        return m_pImpl->IsOverlayEnabled();
    }

    bool BOverlayNeedsPresent() override {
        return m_pImpl->BOverlayNeedsPresent();
    }

    #ifndef _PS3
    SteamAPICall_t CheckFileSignature(const char *szFileName) override {
        return m_pImpl->CheckFileSignature(szFileName);
    }
    #endif

    #ifdef _PS3
    void PostPS3SysutilCallback(uint64_t status, uint64_t param, void *userdata) override {
        m_pImpl->PostPS3SysutilCallback(status, param, userdata);
    }
    #endif

    #ifdef _PS3
    bool BIsReadyToShutdown() override {
        return m_pImpl->BIsReadyToShutdown();
    }
    #endif

    #ifdef _PS3
    bool BIsPSNOnline() override {
        return m_pImpl->BIsPSNOnline();
    }
    #endif

    #ifdef _PS3
    void SetPSNGameBootInviteStrings(const char *pchSubject, const char *pchBody) override {
        m_pImpl->SetPSNGameBootInviteStrings(pchSubject, pchBody);
    }
    #endif

    bool ShowGamepadTextInput(EGamepadTextInputMode eInputMode, EGamepadTextInputLineMode eLineInputMode, const char *pchDescription, uint32 unCharMax) override {
        return m_pImpl->ShowGamepadTextInput(eInputMode, eLineInputMode, pchDescription, unCharMax);
    }

    uint32 GetEnteredGamepadTextLength() override {
        return m_pImpl->GetEnteredGamepadTextLength();
    }

    bool GetEnteredGamepadTextInput(char *pchText, uint32 cchText) override {
        return m_pImpl->GetEnteredGamepadTextInput(pchText, cchText);
    }

    const char *GetSteamUILanguage() override {
        return m_pImpl->GetSteamUILanguage();
    }

    bool IsSteamRunningInVR() override {
        return m_pImpl->IsSteamRunningInVR();
    }

};

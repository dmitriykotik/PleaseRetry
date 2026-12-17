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

#include "isteamutils011.h"
#include "../../implementations/csteamutils.h"

class CSteamUtils011 : public ISteamUtils011 {
private:
    CSteamUtils *m_pImpl;

public:
    explicit CSteamUtils011(CSteamUtils *pImpl) : m_pImpl(pImpl) {}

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

    SteamAPICall_t CheckFileSignature(const char *szFileName) override {
        return m_pImpl->CheckFileSignature(szFileName);
    }

    bool ShowGamepadTextInput(EGamepadTextInputMode eInputMode, EGamepadTextInputLineMode eLineInputMode, const char *pchDescription, uint32 unCharMax, const char *pchExistingText) override {
        return m_pImpl->ShowGamepadTextInput(eInputMode, eLineInputMode, pchDescription, unCharMax, pchExistingText);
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

    void SetOverlayNotificationInset(int nHorizontalInset, int nVerticalInset) override {
        m_pImpl->SetOverlayNotificationInset(nHorizontalInset, nVerticalInset);
    }

    bool IsSteamInBigPictureMode() override {
        return m_pImpl->IsSteamInBigPictureMode();
    }

    void StartVRDashboard() override {
        m_pImpl->StartVRDashboard();
    }

    bool IsVRHeadsetStreamingEnabled() override {
        return m_pImpl->IsVRHeadsetStreamingEnabled();
    }

    void SetVRHeadsetStreamingEnabled(bool bEnabled) override {
        m_pImpl->SetVRHeadsetStreamingEnabled(bEnabled);
    }

    bool IsSteamChinaLauncher() override {
        return m_pImpl->IsSteamChinaLauncher();
    }

    bool InitFilterText(uint32 unFilterOptions = 0) override {
        return m_pImpl->InitFilterText(unFilterOptions);
    }

    int FilterText(ETextFilteringContext eContext, CSteamID sourceSteamID, const char *pchInputMessage, char *pchOutFilteredText, uint32 nByteSizeOutFilteredText) override {
        return m_pImpl->FilterText(eContext, sourceSteamID, pchInputMessage, pchOutFilteredText, nByteSizeOutFilteredText);
    }

    ESteamIPv6ConnectivityState GetIPv6ConnectivityState(ESteamIPv6ConnectivityProtocol eProtocol) override {
        return m_pImpl->GetIPv6ConnectivityState(eProtocol);
    }

    bool ShowFloatingGamepadTextInput(EFloatingGamepadTextInputMode eKeyboardMode, int nTextFieldXPosition, int nTextFieldYPosition, int nTextFieldWidth, int nTextFieldHeight) override {
        return m_pImpl->ShowFloatingGamepadTextInput(eKeyboardMode, nTextFieldXPosition, nTextFieldYPosition, nTextFieldWidth, nTextFieldHeight);
    }

    void SetGameLauncherMode(bool bLauncherMode) override {
        m_pImpl->SetGameLauncherMode(bLauncherMode);
    }

    bool DismissFloatingGamepadTextInput() override {
        return m_pImpl->DismissFloatingGamepadTextInput();
    }

    bool DismissGamepadTextInput() override {
        return m_pImpl->DismissGamepadTextInput();
    }

    ESteamHardwareType IsRunningOnSteamHardware() override {
        return m_pImpl->IsRunningOnSteamHardware();
    }

    ESteamHardwareDefaultConfig GetSteamHardwareDefaultConfig() override {
        return m_pImpl->GetSteamHardwareDefaultConfig();
    }

    bool IsRunningUnderProton() override {
        return m_pImpl->IsRunningUnderProton();
    }

};

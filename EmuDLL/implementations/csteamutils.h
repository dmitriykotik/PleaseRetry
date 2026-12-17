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

#include "isteamutils.h"

class CEmuContext;

class CSteamUtils {
private:
    CEmuContext *m_pContext;

public:
    explicit CSteamUtils(CEmuContext *pContext) : m_pContext(pContext) {}

    uint32 GetSecondsSinceAppActive();
    uint32 GetSecondsSinceComputerActive();
    EUniverse GetConnectedUniverse();
    uint32 GetServerRealTime();
    const char *GetIPCountry();
    bool GetImageSize(int iImage, uint32 *pnWidth, uint32 *pnHeight);
    bool GetImageRGBA(int iImage, uint8 *pubDest, int nDestBufferSize);
    bool GetCSERIPPort(uint32 *unIP, uint16 *usPort);
    uint8 GetCurrentBatteryPower();
    uint32 GetAppID();
    void SetOverlayNotificationPosition(ENotificationPosition eNotificationPosition);
    bool IsAPICallCompleted(SteamAPICall_t hSteamAPICall, bool *pbFailed);
    ESteamAPICallFailure GetAPICallFailureReason(SteamAPICall_t hSteamAPICall);
    bool GetAPICallResult(SteamAPICall_t hSteamAPICall, void *pCallback, int cubCallback, int iCallbackExpected, bool *pbFailed);
    void RunFrame();
    uint32 GetIPCCallCount();
    void SetWarningMessageHook(SteamAPIWarningMessageHook_t pFunction);
    bool IsOverlayEnabled();
    bool BOverlayNeedsPresent();
    SteamAPICall_t CheckFileSignature(const char *szFileName);
    #ifdef _PS3
    void PostPS3SysutilCallback(uint64_t status, uint64_t param, void *userdata);
    #endif
    #ifdef _PS3
    bool BIsReadyToShutdown();
    #endif
    #ifdef _PS3
    bool BIsPSNOnline();
    #endif
    #ifdef _PS3
    void SetPSNGameBootInviteStrings(const char *pchSubject, const char *pchBody);
    #endif
    bool ShowGamepadTextInput(EGamepadTextInputMode eInputMode, EGamepadTextInputLineMode eLineInputMode, const char *pchDescription, uint32 unCharMax);
    uint32 GetEnteredGamepadTextLength();
    bool GetEnteredGamepadTextInput(char *pchText, uint32 cchText);
    const char *GetSteamUILanguage();
    bool IsSteamRunningInVR();
    bool ShowGamepadTextInput(EGamepadTextInputMode eInputMode, EGamepadTextInputLineMode eLineInputMode, const char *pchDescription, uint32 unCharMax, const char *pchExistingText);
    void SetOverlayNotificationInset(int nHorizontalInset, int nVerticalInset);
    bool IsSteamInBigPictureMode();
    void StartVRDashboard();
    bool IsVRHeadsetStreamingEnabled();
    void SetVRHeadsetStreamingEnabled(bool bEnabled);
    bool IsSteamChinaLauncher();
    bool InitFilterText();
    int FilterText(char *pchOutFilteredText, uint32 nByteSizeOutFilteredText, const char *pchInputMessage, bool bLegalOnly);
    ESteamIPv6ConnectivityState GetIPv6ConnectivityState(ESteamIPv6ConnectivityProtocol eProtocol);
    bool InitFilterText(uint32 unFilterOptions);
    int FilterText(ETextFilteringContext eContext, CSteamID sourceSteamID, const char *pchInputMessage, char *pchOutFilteredText, uint32 nByteSizeOutFilteredText);
    bool IsSteamRunningOnSteamDeck();
    bool ShowFloatingGamepadTextInput(EFloatingGamepadTextInputMode eKeyboardMode, int nTextFieldXPosition, int nTextFieldYPosition, int nTextFieldWidth, int nTextFieldHeight);
    void SetGameLauncherMode(bool bLauncherMode);
    bool DismissFloatingGamepadTextInput();
    bool DismissGamepadTextInput();
    ESteamHardwareType IsRunningOnSteamHardware();
    ESteamHardwareDefaultConfig GetSteamHardwareDefaultConfig();
    bool IsRunningUnderProton();
};

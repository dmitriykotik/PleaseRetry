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

#include "csteamutils.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

uint32 CSteamUtils::GetSecondsSinceAppActive() {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

uint32 CSteamUtils::GetSecondsSinceComputerActive() {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

EUniverse CSteamUtils::GetConnectedUniverse() {
    PR_LOG("Called stub");
    return k_EUniversePublic;
}

uint32 CSteamUtils::GetServerRealTime() {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

const char *CSteamUtils::GetIPCountry() {
    PR_LOG("Called stub");
    return "";
}

bool CSteamUtils::GetImageSize(int iImage, uint32 *pnWidth, uint32 *pnHeight) {
    PR_LOG("Called stub");
    return m_pContext->m_ImageMgr.GetImageSize(iImage, pnWidth, pnHeight);
}

bool CSteamUtils::GetImageRGBA(int iImage, uint8 *pubDest, int nDestBufferSize) {
    PR_LOG("Called stub");
    return m_pContext->m_ImageMgr.GetImageRGBA(iImage, pubDest, nDestBufferSize);
}

bool CSteamUtils::GetCSERIPPort(uint32 *unIP, uint16 *usPort) {
    PR_LOG("Called stub");
    return false;
}

uint8 CSteamUtils::GetCurrentBatteryPower() {
    PR_LOG("Called stub");
    return static_cast<uint8>(0);
}

uint32 CSteamUtils::GetAppID() {
    PR_LOG("Called stub");
    return 730;
}

void CSteamUtils::SetOverlayNotificationPosition(ENotificationPosition eNotificationPosition) {
    PR_LOG("Called stub");
}

bool CSteamUtils::IsAPICallCompleted(SteamAPICall_t hSteamAPICall, bool *pbFailed) {
    PR_LOG("Called stub");
    return CCallbackMgr::Get().IsAPICallCompleted(hSteamAPICall, pbFailed);
}

ESteamAPICallFailure CSteamUtils::GetAPICallFailureReason(SteamAPICall_t hSteamAPICall) {
    PR_LOG("Called stub");
    return static_cast<ESteamAPICallFailure>(0);
}

bool CSteamUtils::GetAPICallResult(SteamAPICall_t hSteamAPICall, void *pCallback, int cubCallback, int iCallbackExpected, bool *pbFailed) {
    PR_LOG("Called stub");
    return CCallbackMgr::Get().GetAPICallResult(hSteamAPICall, pCallback, cubCallback, iCallbackExpected, pbFailed);
}

void CSteamUtils::RunFrame() {
    PR_LOG("Called stub");
}

uint32 CSteamUtils::GetIPCCallCount() {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

void CSteamUtils::SetWarningMessageHook(SteamAPIWarningMessageHook_t pFunction) {
    PR_LOG("Called stub");
}

bool CSteamUtils::IsOverlayEnabled() {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUtils::BOverlayNeedsPresent() {
    PR_LOG("Called stub");
    return false;
}

SteamAPICall_t CSteamUtils::CheckFileSignature(const char *szFileName) {
    PR_LOG("Called stub");
    PR_LOG("File='%s'", szFileName ? szFileName : "null");

    CheckFileSignature_t data{};
    data.m_eCheckFileSignature = k_ECheckFileSignatureValidSignature;
    return CCallbackMgr::Get().PostCallResult(data);
}

#ifdef _PS3
void CSteamUtils::PostPS3SysutilCallback(uint64_t status, uint64_t param, void *userdata) {
    PR_LOG("Called stub");
}

#endif

#ifdef _PS3
bool CSteamUtils::BIsReadyToShutdown() {
    PR_LOG("Called stub");
    return false;
}

#endif

#ifdef _PS3
bool CSteamUtils::BIsPSNOnline() {
    PR_LOG("Called stub");
    return false;
}

#endif

#ifdef _PS3
void CSteamUtils::SetPSNGameBootInviteStrings(const char *pchSubject, const char *pchBody) {
    PR_LOG("Called stub");
}

#endif

bool CSteamUtils::ShowGamepadTextInput(EGamepadTextInputMode eInputMode, EGamepadTextInputLineMode eLineInputMode, const char *pchDescription, uint32 unCharMax) {
    PR_LOG("Called stub");
    return false;
}

uint32 CSteamUtils::GetEnteredGamepadTextLength() {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

bool CSteamUtils::GetEnteredGamepadTextInput(char *pchText, uint32 cchText) {
    PR_LOG("Called stub");
    return false;
}

const char *CSteamUtils::GetSteamUILanguage() {
    PR_LOG("Called stub");
    return "russian";
}

bool CSteamUtils::IsSteamRunningInVR() {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUtils::ShowGamepadTextInput(EGamepadTextInputMode eInputMode, EGamepadTextInputLineMode eLineInputMode, const char *pchDescription, uint32 unCharMax, const char *pchExistingText) {
    PR_LOG("Called stub");
    return false;
}

void CSteamUtils::SetOverlayNotificationInset(int nHorizontalInset, int nVerticalInset) {
    PR_LOG("Called stub");
}

bool CSteamUtils::IsSteamInBigPictureMode() {
    PR_LOG("Called stub");
    return false;
}

void CSteamUtils::StartVRDashboard() {
    PR_LOG("Called stub");
}

bool CSteamUtils::IsVRHeadsetStreamingEnabled() {
    PR_LOG("Called stub");
    return false;
}

void CSteamUtils::SetVRHeadsetStreamingEnabled(bool bEnabled) {
    PR_LOG("Called stub");
}

bool CSteamUtils::IsSteamChinaLauncher() {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUtils::InitFilterText() {
    PR_LOG("Called stub");
    return false;
}

int CSteamUtils::FilterText(char *pchOutFilteredText, uint32 nByteSizeOutFilteredText, const char *pchInputMessage, bool bLegalOnly) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

ESteamIPv6ConnectivityState CSteamUtils::GetIPv6ConnectivityState(ESteamIPv6ConnectivityProtocol eProtocol) {
    PR_LOG("Called stub");
    return static_cast<ESteamIPv6ConnectivityState>(0);
}

bool CSteamUtils::InitFilterText(uint32 unFilterOptions) {
    PR_LOG("Called stub");
    return false;
}

int CSteamUtils::FilterText(ETextFilteringContext eContext, CSteamID sourceSteamID, const char *pchInputMessage, char *pchOutFilteredText, uint32 nByteSizeOutFilteredText) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

bool CSteamUtils::IsSteamRunningOnSteamDeck() {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUtils::ShowFloatingGamepadTextInput(EFloatingGamepadTextInputMode eKeyboardMode, int nTextFieldXPosition, int nTextFieldYPosition, int nTextFieldWidth, int nTextFieldHeight) {
    PR_LOG("Called stub");
    return false;
}

void CSteamUtils::SetGameLauncherMode(bool bLauncherMode) {
    PR_LOG("Called stub");
}

bool CSteamUtils::DismissFloatingGamepadTextInput() {
    PR_LOG("Called stub");
    return false;
}

bool CSteamUtils::DismissGamepadTextInput() {
    PR_LOG("Called stub");
    return false;
}

ESteamHardwareType CSteamUtils::IsRunningOnSteamHardware() {
    PR_LOG("Called stub");
    return static_cast<ESteamHardwareType>(0);
}

ESteamHardwareDefaultConfig CSteamUtils::GetSteamHardwareDefaultConfig() {
    PR_LOG("Called stub");
    return static_cast<ESteamHardwareDefaultConfig>(0);
}

bool CSteamUtils::IsRunningUnderProton() {
    PR_LOG("Called stub");
    return false;
}

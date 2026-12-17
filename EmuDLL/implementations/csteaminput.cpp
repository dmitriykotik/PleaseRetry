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

#include "csteaminput.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

bool CSteamInput::Init() {
    PR_LOG("Called stub");
    return false;
}

bool CSteamInput::Shutdown() {
    PR_LOG("Called stub");
    return false;
}

void CSteamInput::RunFrame() {
    PR_LOG("Called stub");
}

int CSteamInput::GetConnectedControllers(InputHandle_t *handlesOut) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

InputActionSetHandle_t CSteamInput::GetActionSetHandle(const char *pszActionSetName) {
    PR_LOG("Called stub");
    return static_cast<InputActionSetHandle_t>(0);
}

void CSteamInput::ActivateActionSet(InputHandle_t inputHandle, InputActionSetHandle_t actionSetHandle) {
    PR_LOG("Called stub");
}

InputActionSetHandle_t CSteamInput::GetCurrentActionSet(InputHandle_t inputHandle) {
    PR_LOG("Called stub");
    return static_cast<InputActionSetHandle_t>(0);
}

void CSteamInput::ActivateActionSetLayer(InputHandle_t inputHandle, InputActionSetHandle_t actionSetLayerHandle) {
    PR_LOG("Called stub");
}

void CSteamInput::DeactivateActionSetLayer(InputHandle_t inputHandle, InputActionSetHandle_t actionSetLayerHandle) {
    PR_LOG("Called stub");
}

void CSteamInput::DeactivateAllActionSetLayers(InputHandle_t inputHandle) {
    PR_LOG("Called stub");
}

int CSteamInput::GetActiveActionSetLayers(InputHandle_t inputHandle, InputActionSetHandle_t *handlesOut) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

InputDigitalActionHandle_t CSteamInput::GetDigitalActionHandle(const char *pszActionName) {
    PR_LOG("Called stub");
    return static_cast<InputDigitalActionHandle_t>(0);
}

InputDigitalActionData_t CSteamInput::GetDigitalActionData(InputHandle_t inputHandle, InputDigitalActionHandle_t digitalActionHandle) {
    PR_LOG("Called stub");
    InputDigitalActionData_t data{};
    return data;
}

int CSteamInput::GetDigitalActionOrigins(InputHandle_t inputHandle, InputActionSetHandle_t actionSetHandle, InputDigitalActionHandle_t digitalActionHandle, EInputActionOrigin *originsOut) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

InputAnalogActionHandle_t CSteamInput::GetAnalogActionHandle(const char *pszActionName) {
    PR_LOG("Called stub");
    return static_cast<InputAnalogActionHandle_t>(0);
}

InputAnalogActionData_t CSteamInput::GetAnalogActionData(InputHandle_t inputHandle, InputAnalogActionHandle_t analogActionHandle) {
    PR_LOG("Called stub");
    InputAnalogActionData_t data{};
    return data;
}

int CSteamInput::GetAnalogActionOrigins(InputHandle_t inputHandle, InputActionSetHandle_t actionSetHandle, InputAnalogActionHandle_t analogActionHandle, EInputActionOrigin *originsOut) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

const char *CSteamInput::GetGlyphForActionOrigin(EInputActionOrigin eOrigin) {
    PR_LOG("Called stub");
    return "";
}

const char *CSteamInput::GetStringForActionOrigin(EInputActionOrigin eOrigin) {
    PR_LOG("Called stub");
    return "";
}

void CSteamInput::StopAnalogActionMomentum(InputHandle_t inputHandle, InputAnalogActionHandle_t eAction) {
    PR_LOG("Called stub");
}

InputMotionData_t CSteamInput::GetMotionData(InputHandle_t inputHandle) {
    PR_LOG("Called stub");
    InputMotionData_t data{};
    return data;
}

void CSteamInput::TriggerVibration(InputHandle_t inputHandle, unsigned short usLeftSpeed, unsigned short usRightSpeed) {
    PR_LOG("Called stub");
}

void CSteamInput::SetLEDColor(InputHandle_t inputHandle, uint8 nColorR, uint8 nColorG, uint8 nColorB, unsigned int nFlags) {
    PR_LOG("Called stub");
}

void CSteamInput::TriggerHapticPulse(InputHandle_t inputHandle, ESteamControllerPad eTargetPad, unsigned short usDurationMicroSec) {
    PR_LOG("Called stub");
}

void CSteamInput::TriggerRepeatedHapticPulse(InputHandle_t inputHandle, ESteamControllerPad eTargetPad, unsigned short usDurationMicroSec, unsigned short usOffMicroSec, unsigned short unRepeat, unsigned int nFlags) {
    PR_LOG("Called stub");
}

bool CSteamInput::ShowBindingPanel(InputHandle_t inputHandle) {
    PR_LOG("Called stub");
    return false;
}

ESteamInputType CSteamInput::GetInputTypeForHandle(InputHandle_t inputHandle) {
    PR_LOG("Called stub");
    return static_cast<ESteamInputType>(0);
}

InputHandle_t CSteamInput::GetControllerForGamepadIndex(int nIndex) {
    PR_LOG("Called stub");
    return static_cast<InputHandle_t>(0);
}

int CSteamInput::GetGamepadIndexForController(InputHandle_t ulinputHandle) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

const char *CSteamInput::GetStringForXboxOrigin(EXboxOrigin eOrigin) {
    PR_LOG("Called stub");
    return "";
}

const char *CSteamInput::GetGlyphForXboxOrigin(EXboxOrigin eOrigin) {
    PR_LOG("Called stub");
    return "";
}

EInputActionOrigin CSteamInput::GetActionOriginFromXboxOrigin(InputHandle_t inputHandle, EXboxOrigin eOrigin) {
    PR_LOG("Called stub");
    return static_cast<EInputActionOrigin>(0);
}

EInputActionOrigin CSteamInput::TranslateActionOrigin(ESteamInputType eDestinationInputType, EInputActionOrigin eSourceOrigin) {
    PR_LOG("Called stub");
    return static_cast<EInputActionOrigin>(0);
}

bool CSteamInput::GetDeviceBindingRevision(InputHandle_t inputHandle, int *pMajor, int *pMinor) {
    PR_LOG("Called stub");
    return false;
}

uint32 CSteamInput::GetRemotePlaySessionID(InputHandle_t inputHandle) {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

bool CSteamInput::Init(bool bExplicitlyCallRunFrame) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamInput::SetInputActionManifestFilePath(const char *pchInputActionManifestAbsolutePath) {
    PR_LOG("Called stub");
    return false;
}

void CSteamInput::RunFrame(bool bReservedValue) {
    PR_LOG("Called stub");
}

bool CSteamInput::BWaitForData(bool bWaitForever, uint32 unTimeout) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamInput::BNewDataAvailable() {
    PR_LOG("Called stub");
    return false;
}

void CSteamInput::EnableDeviceCallbacks() {
    PR_LOG("Called stub");
}

void CSteamInput::EnableActionEventCallbacks(SteamInputActionEventCallbackPointer pCallback) {
    PR_LOG("Called stub");
}

const char *CSteamInput::GetStringForDigitalActionName(InputDigitalActionHandle_t eActionHandle) {
    PR_LOG("Called stub");
    return "";
}

const char *CSteamInput::GetGlyphPNGForActionOrigin(EInputActionOrigin eOrigin, ESteamInputGlyphSize eSize, uint32 unFlags) {
    PR_LOG("Called stub");
    return "";
}

const char *CSteamInput::GetGlyphSVGForActionOrigin(EInputActionOrigin eOrigin, uint32 unFlags) {
    PR_LOG("Called stub");
    return "";
}

const char *CSteamInput::GetGlyphForActionOrigin_Legacy(EInputActionOrigin eOrigin) {
    PR_LOG("Called stub");
    return "";
}

const char *CSteamInput::GetStringForAnalogActionName(InputAnalogActionHandle_t eActionHandle) {
    PR_LOG("Called stub");
    return "";
}

void CSteamInput::TriggerVibrationExtended(InputHandle_t inputHandle, unsigned short usLeftSpeed, unsigned short usRightSpeed, unsigned short usLeftTriggerSpeed, unsigned short usRightTriggerSpeed) {
    PR_LOG("Called stub");
}

void CSteamInput::TriggerSimpleHapticEvent(InputHandle_t inputHandle, EControllerHapticLocation eHapticLocation, uint8 nIntensity, char nGainDB, uint8 nOtherIntensity, char nOtherGainDB) {
    PR_LOG("Called stub");
}

void CSteamInput::Legacy_TriggerHapticPulse(InputHandle_t inputHandle, ESteamControllerPad eTargetPad, unsigned short usDurationMicroSec) {
    PR_LOG("Called stub");
}

void CSteamInput::Legacy_TriggerRepeatedHapticPulse(InputHandle_t inputHandle, ESteamControllerPad eTargetPad, unsigned short usDurationMicroSec, unsigned short usOffMicroSec, unsigned short unRepeat, unsigned int nFlags) {
    PR_LOG("Called stub");
}

uint16 CSteamInput::GetSessionInputConfigurationSettings() {
    PR_LOG("Called stub");
    return static_cast<uint16>(0);
}

void CSteamInput::SetDualSenseTriggerEffect(InputHandle_t inputHandle, const ScePadTriggerEffectParam *pParam) {
    PR_LOG("Called stub");
}

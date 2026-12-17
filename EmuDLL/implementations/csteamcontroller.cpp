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

#include "csteamcontroller.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

bool CSteamController::Init(const char *pchAbsolutePathToControllerConfigVDF) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamController::Shutdown() {
    PR_LOG("Called stub");
    return false;
}

void CSteamController::RunFrame() {
    PR_LOG("Called stub");
}

bool CSteamController::GetControllerState(uint32 unControllerIndex, SteamControllerState_t *pState) {
    PR_LOG("Called stub");
    return false;
}

void CSteamController::TriggerHapticPulse(uint32 unControllerIndex, ESteamControllerPad eTargetPad, unsigned short usDurationMicroSec) {
    PR_LOG("Called stub");
}

void CSteamController::SetOverrideMode(const char *pchMode) {
    PR_LOG("Called stub");
}

bool CSteamController::Init() {
    PR_LOG("Called stub");
    return false;
}

int CSteamController::GetConnectedControllers(ControllerHandle_t *handlesOut) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

bool CSteamController::ShowBindingPanel(ControllerHandle_t controllerHandle) {
    PR_LOG("Called stub");
    return false;
}

ControllerActionSetHandle_t CSteamController::GetActionSetHandle(const char *pszActionSetName) {
    PR_LOG("Called stub");
    return static_cast<ControllerActionSetHandle_t>(0);
}

void CSteamController::ActivateActionSet(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t actionSetHandle) {
    PR_LOG("Called stub");
}

ControllerActionSetHandle_t CSteamController::GetCurrentActionSet(ControllerHandle_t controllerHandle) {
    PR_LOG("Called stub");
    return static_cast<ControllerActionSetHandle_t>(0);
}

ControllerDigitalActionHandle_t CSteamController::GetDigitalActionHandle(const char *pszActionName) {
    PR_LOG("Called stub");
    return static_cast<ControllerDigitalActionHandle_t>(0);
}

ControllerDigitalActionData_t CSteamController::GetDigitalActionData(ControllerHandle_t controllerHandle, ControllerDigitalActionHandle_t digitalActionHandle) {
    PR_LOG("Called stub");
    ControllerDigitalActionData_t data{};
    return data;
}

int CSteamController::GetDigitalActionOrigins(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t actionSetHandle, ControllerDigitalActionHandle_t digitalActionHandle, EControllerActionOrigin *originsOut) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

ControllerAnalogActionHandle_t CSteamController::GetAnalogActionHandle(const char *pszActionName) {
    PR_LOG("Called stub");
    return static_cast<ControllerAnalogActionHandle_t>(0);
}

ControllerAnalogActionData_t CSteamController::GetAnalogActionData(ControllerHandle_t controllerHandle, ControllerAnalogActionHandle_t analogActionHandle) {
    PR_LOG("Called stub");
    ControllerAnalogActionData_t data{};
    return data;
}

int CSteamController::GetAnalogActionOrigins(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t actionSetHandle, ControllerAnalogActionHandle_t analogActionHandle, EControllerActionOrigin *originsOut) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

void CSteamController::StopAnalogActionMomentum(ControllerHandle_t controllerHandle, ControllerAnalogActionHandle_t eAction) {
    PR_LOG("Called stub");
}

void CSteamController::TriggerHapticPulse(ControllerHandle_t controllerHandle, ESteamControllerPad eTargetPad, unsigned short usDurationMicroSec) {
    PR_LOG("Called stub");
}

void CSteamController::TriggerRepeatedHapticPulse(ControllerHandle_t controllerHandle, ESteamControllerPad eTargetPad, unsigned short usDurationMicroSec, unsigned short usOffMicroSec, unsigned short unRepeat, unsigned int nFlags) {
    PR_LOG("Called stub");
}

int CSteamController::GetGamepadIndexForController(ControllerHandle_t ulControllerHandle) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

ControllerHandle_t CSteamController::GetControllerForGamepadIndex(int nIndex) {
    PR_LOG("Called stub");
    return static_cast<ControllerHandle_t>(0);
}

ControllerMotionData_t CSteamController::GetMotionData(ControllerHandle_t controllerHandle) {
    PR_LOG("Called stub");
    ControllerMotionData_t data{};
    return data;
}

bool CSteamController::ShowDigitalActionOrigins(ControllerHandle_t controllerHandle, ControllerDigitalActionHandle_t digitalActionHandle, float flScale, float flXPosition, float flYPosition) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamController::ShowAnalogActionOrigins(ControllerHandle_t controllerHandle, ControllerAnalogActionHandle_t analogActionHandle, float flScale, float flXPosition, float flYPosition) {
    PR_LOG("Called stub");
    return false;
}

void CSteamController::TriggerVibration(ControllerHandle_t controllerHandle, unsigned short usLeftSpeed, unsigned short usRightSpeed) {
    PR_LOG("Called stub");
}

void CSteamController::SetLEDColor(ControllerHandle_t controllerHandle, uint8 nColorR, uint8 nColorG, uint8 nColorB, unsigned int nFlags) {
    PR_LOG("Called stub");
}

const char *CSteamController::GetStringForActionOrigin(EControllerActionOrigin eOrigin) {
    PR_LOG("Called stub");
    return "";
}

const char *CSteamController::GetGlyphForActionOrigin(EControllerActionOrigin eOrigin) {
    PR_LOG("Called stub");
    return "";
}

void CSteamController::ActivateActionSetLayer(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t actionSetLayerHandle) {
    PR_LOG("Called stub");
}

void CSteamController::DeactivateActionSetLayer(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t actionSetLayerHandle) {
    PR_LOG("Called stub");
}

void CSteamController::DeactivateAllActionSetLayers(ControllerHandle_t controllerHandle) {
    PR_LOG("Called stub");
}

int CSteamController::GetActiveActionSetLayers(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t *handlesOut) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

ESteamInputType CSteamController::GetInputTypeForHandle(ControllerHandle_t controllerHandle) {
    PR_LOG("Called stub");
    return static_cast<ESteamInputType>(0);
}

const char *CSteamController::GetStringForXboxOrigin(EXboxOrigin eOrigin) {
    PR_LOG("Called stub");
    return "";
}

const char *CSteamController::GetGlyphForXboxOrigin(EXboxOrigin eOrigin) {
    PR_LOG("Called stub");
    return "";
}

EControllerActionOrigin CSteamController::GetActionOriginFromXboxOrigin(ControllerHandle_t controllerHandle, EXboxOrigin eOrigin) {
    PR_LOG("Called stub");
    return static_cast<EControllerActionOrigin>(0);
}

EControllerActionOrigin CSteamController::TranslateActionOrigin(ESteamInputType eDestinationInputType, EControllerActionOrigin eSourceOrigin) {
    PR_LOG("Called stub");
    return static_cast<EControllerActionOrigin>(0);
}

bool CSteamController::GetControllerBindingRevision(ControllerHandle_t controllerHandle, int *pMajor, int *pMinor) {
    PR_LOG("Called stub");
    return false;
}

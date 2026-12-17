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

#include "isteamcontroller.h"

class CEmuContext;

class CSteamController {
private:
    CEmuContext *m_pContext;

public:
    explicit CSteamController(CEmuContext *pContext) : m_pContext(pContext) {}

    bool Init(const char *pchAbsolutePathToControllerConfigVDF);
    bool Shutdown();
    void RunFrame();
    bool GetControllerState(uint32 unControllerIndex, SteamControllerState_t *pState);
    void TriggerHapticPulse(uint32 unControllerIndex, ESteamControllerPad eTargetPad, unsigned short usDurationMicroSec);
    void SetOverrideMode(const char *pchMode);
    bool Init();
    int GetConnectedControllers(ControllerHandle_t *handlesOut);
    bool ShowBindingPanel(ControllerHandle_t controllerHandle);
    ControllerActionSetHandle_t GetActionSetHandle(const char *pszActionSetName);
    void ActivateActionSet(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t actionSetHandle);
    ControllerActionSetHandle_t GetCurrentActionSet(ControllerHandle_t controllerHandle);
    ControllerDigitalActionHandle_t GetDigitalActionHandle(const char *pszActionName);
    ControllerDigitalActionData_t GetDigitalActionData(ControllerHandle_t controllerHandle, ControllerDigitalActionHandle_t digitalActionHandle);
    int GetDigitalActionOrigins(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t actionSetHandle, ControllerDigitalActionHandle_t digitalActionHandle, EControllerActionOrigin *originsOut);
    ControllerAnalogActionHandle_t GetAnalogActionHandle(const char *pszActionName);
    ControllerAnalogActionData_t GetAnalogActionData(ControllerHandle_t controllerHandle, ControllerAnalogActionHandle_t analogActionHandle);
    int GetAnalogActionOrigins(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t actionSetHandle, ControllerAnalogActionHandle_t analogActionHandle, EControllerActionOrigin *originsOut);
    void StopAnalogActionMomentum(ControllerHandle_t controllerHandle, ControllerAnalogActionHandle_t eAction);
    void TriggerHapticPulse(ControllerHandle_t controllerHandle, ESteamControllerPad eTargetPad, unsigned short usDurationMicroSec);
    void TriggerRepeatedHapticPulse(ControllerHandle_t controllerHandle, ESteamControllerPad eTargetPad, unsigned short usDurationMicroSec, unsigned short usOffMicroSec, unsigned short unRepeat, unsigned int nFlags);
    int GetGamepadIndexForController(ControllerHandle_t ulControllerHandle);
    ControllerHandle_t GetControllerForGamepadIndex(int nIndex);
    ControllerMotionData_t GetMotionData(ControllerHandle_t controllerHandle);
    bool ShowDigitalActionOrigins(ControllerHandle_t controllerHandle, ControllerDigitalActionHandle_t digitalActionHandle, float flScale, float flXPosition, float flYPosition);
    bool ShowAnalogActionOrigins(ControllerHandle_t controllerHandle, ControllerAnalogActionHandle_t analogActionHandle, float flScale, float flXPosition, float flYPosition);
    void TriggerVibration(ControllerHandle_t controllerHandle, unsigned short usLeftSpeed, unsigned short usRightSpeed);
    void SetLEDColor(ControllerHandle_t controllerHandle, uint8 nColorR, uint8 nColorG, uint8 nColorB, unsigned int nFlags);
    const char *GetStringForActionOrigin(EControllerActionOrigin eOrigin);
    const char *GetGlyphForActionOrigin(EControllerActionOrigin eOrigin);
    void ActivateActionSetLayer(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t actionSetLayerHandle);
    void DeactivateActionSetLayer(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t actionSetLayerHandle);
    void DeactivateAllActionSetLayers(ControllerHandle_t controllerHandle);
    int GetActiveActionSetLayers(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t *handlesOut);
    ESteamInputType GetInputTypeForHandle(ControllerHandle_t controllerHandle);
    const char *GetStringForXboxOrigin(EXboxOrigin eOrigin);
    const char *GetGlyphForXboxOrigin(EXboxOrigin eOrigin);
    EControllerActionOrigin GetActionOriginFromXboxOrigin(ControllerHandle_t controllerHandle, EXboxOrigin eOrigin);
    EControllerActionOrigin TranslateActionOrigin(ESteamInputType eDestinationInputType, EControllerActionOrigin eSourceOrigin);
    bool GetControllerBindingRevision(ControllerHandle_t controllerHandle, int *pMajor, int *pMinor);
};

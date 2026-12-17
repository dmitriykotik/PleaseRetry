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

#include "isteaminput.h"

class CEmuContext;

class CSteamInput {
private:
    CEmuContext *m_pContext;

public:
    explicit CSteamInput(CEmuContext *pContext) : m_pContext(pContext) {}

    bool Init();
    bool Shutdown();
    void RunFrame();
    int GetConnectedControllers(InputHandle_t *handlesOut);
    InputActionSetHandle_t GetActionSetHandle(const char *pszActionSetName);
    void ActivateActionSet(InputHandle_t inputHandle, InputActionSetHandle_t actionSetHandle);
    InputActionSetHandle_t GetCurrentActionSet(InputHandle_t inputHandle);
    void ActivateActionSetLayer(InputHandle_t inputHandle, InputActionSetHandle_t actionSetLayerHandle);
    void DeactivateActionSetLayer(InputHandle_t inputHandle, InputActionSetHandle_t actionSetLayerHandle);
    void DeactivateAllActionSetLayers(InputHandle_t inputHandle);
    int GetActiveActionSetLayers(InputHandle_t inputHandle, InputActionSetHandle_t *handlesOut);
    InputDigitalActionHandle_t GetDigitalActionHandle(const char *pszActionName);
    InputDigitalActionData_t GetDigitalActionData(InputHandle_t inputHandle, InputDigitalActionHandle_t digitalActionHandle);
    int GetDigitalActionOrigins(InputHandle_t inputHandle, InputActionSetHandle_t actionSetHandle, InputDigitalActionHandle_t digitalActionHandle, EInputActionOrigin *originsOut);
    InputAnalogActionHandle_t GetAnalogActionHandle(const char *pszActionName);
    InputAnalogActionData_t GetAnalogActionData(InputHandle_t inputHandle, InputAnalogActionHandle_t analogActionHandle);
    int GetAnalogActionOrigins(InputHandle_t inputHandle, InputActionSetHandle_t actionSetHandle, InputAnalogActionHandle_t analogActionHandle, EInputActionOrigin *originsOut);
    const char *GetGlyphForActionOrigin(EInputActionOrigin eOrigin);
    const char *GetStringForActionOrigin(EInputActionOrigin eOrigin);
    void StopAnalogActionMomentum(InputHandle_t inputHandle, InputAnalogActionHandle_t eAction);
    InputMotionData_t GetMotionData(InputHandle_t inputHandle);
    void TriggerVibration(InputHandle_t inputHandle, unsigned short usLeftSpeed, unsigned short usRightSpeed);
    void SetLEDColor(InputHandle_t inputHandle, uint8 nColorR, uint8 nColorG, uint8 nColorB, unsigned int nFlags);
    void TriggerHapticPulse(InputHandle_t inputHandle, ESteamControllerPad eTargetPad, unsigned short usDurationMicroSec);
    void TriggerRepeatedHapticPulse(InputHandle_t inputHandle, ESteamControllerPad eTargetPad, unsigned short usDurationMicroSec, unsigned short usOffMicroSec, unsigned short unRepeat, unsigned int nFlags);
    bool ShowBindingPanel(InputHandle_t inputHandle);
    ESteamInputType GetInputTypeForHandle(InputHandle_t inputHandle);
    InputHandle_t GetControllerForGamepadIndex(int nIndex);
    int GetGamepadIndexForController(InputHandle_t ulinputHandle);
    const char *GetStringForXboxOrigin(EXboxOrigin eOrigin);
    const char *GetGlyphForXboxOrigin(EXboxOrigin eOrigin);
    EInputActionOrigin GetActionOriginFromXboxOrigin(InputHandle_t inputHandle, EXboxOrigin eOrigin);
    EInputActionOrigin TranslateActionOrigin(ESteamInputType eDestinationInputType, EInputActionOrigin eSourceOrigin);
    bool GetDeviceBindingRevision(InputHandle_t inputHandle, int *pMajor, int *pMinor);
    uint32 GetRemotePlaySessionID(InputHandle_t inputHandle);
    bool Init(bool bExplicitlyCallRunFrame);
    bool SetInputActionManifestFilePath(const char *pchInputActionManifestAbsolutePath);
    void RunFrame(bool bReservedValue);
    bool BWaitForData(bool bWaitForever, uint32 unTimeout);
    bool BNewDataAvailable();
    void EnableDeviceCallbacks();
    void EnableActionEventCallbacks(SteamInputActionEventCallbackPointer pCallback);
    const char *GetStringForDigitalActionName(InputDigitalActionHandle_t eActionHandle);
    const char *GetGlyphPNGForActionOrigin(EInputActionOrigin eOrigin, ESteamInputGlyphSize eSize, uint32 unFlags);
    const char *GetGlyphSVGForActionOrigin(EInputActionOrigin eOrigin, uint32 unFlags);
    const char *GetGlyphForActionOrigin_Legacy(EInputActionOrigin eOrigin);
    const char *GetStringForAnalogActionName(InputAnalogActionHandle_t eActionHandle);
    void TriggerVibrationExtended(InputHandle_t inputHandle, unsigned short usLeftSpeed, unsigned short usRightSpeed, unsigned short usLeftTriggerSpeed, unsigned short usRightTriggerSpeed);
    void TriggerSimpleHapticEvent(InputHandle_t inputHandle, EControllerHapticLocation eHapticLocation, uint8 nIntensity, char nGainDB, uint8 nOtherIntensity, char nOtherGainDB);
    void Legacy_TriggerHapticPulse(InputHandle_t inputHandle, ESteamControllerPad eTargetPad, unsigned short usDurationMicroSec);
    void Legacy_TriggerRepeatedHapticPulse(InputHandle_t inputHandle, ESteamControllerPad eTargetPad, unsigned short usDurationMicroSec, unsigned short usOffMicroSec, unsigned short unRepeat, unsigned int nFlags);
    uint16 GetSessionInputConfigurationSettings();
    void SetDualSenseTriggerEffect(InputHandle_t inputHandle, const ScePadTriggerEffectParam *pParam);
};

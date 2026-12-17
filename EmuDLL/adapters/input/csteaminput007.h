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

#include "isteaminput007.h"
#include "../../implementations/csteaminput.h"

class CSteamInput007 : public ISteamInput007 {
private:
    CSteamInput *m_pImpl;

public:
    explicit CSteamInput007(CSteamInput *pImpl) : m_pImpl(pImpl) {}

    bool Init(bool bExplicitlyCallRunFrame) override {
        return m_pImpl->Init(bExplicitlyCallRunFrame);
    }

    bool Shutdown() override {
        return m_pImpl->Shutdown();
    }

    bool SetInputActionManifestFilePath(const char *pchInputActionManifestAbsolutePath) override {
        return m_pImpl->SetInputActionManifestFilePath(pchInputActionManifestAbsolutePath);
    }

    void RunFrame(bool bReservedValue = true) override {
        m_pImpl->RunFrame(bReservedValue);
    }

    bool BWaitForData(bool bWaitForever, uint32 unTimeout) override {
        return m_pImpl->BWaitForData(bWaitForever, unTimeout);
    }

    bool BNewDataAvailable() override {
        return m_pImpl->BNewDataAvailable();
    }

    int GetConnectedControllers(InputHandle_t *handlesOut) override {
        return m_pImpl->GetConnectedControllers(handlesOut);
    }

    void EnableDeviceCallbacks() override {
        m_pImpl->EnableDeviceCallbacks();
    }

    void EnableActionEventCallbacks(SteamInputActionEventCallbackPointer pCallback) override {
        m_pImpl->EnableActionEventCallbacks(pCallback);
    }

    InputActionSetHandle_t GetActionSetHandle(const char *pszActionSetName) override {
        return m_pImpl->GetActionSetHandle(pszActionSetName);
    }

    void ActivateActionSet(InputHandle_t inputHandle, InputActionSetHandle_t actionSetHandle) override {
        m_pImpl->ActivateActionSet(inputHandle, actionSetHandle);
    }

    InputActionSetHandle_t GetCurrentActionSet(InputHandle_t inputHandle) override {
        return m_pImpl->GetCurrentActionSet(inputHandle);
    }

    void ActivateActionSetLayer(InputHandle_t inputHandle, InputActionSetHandle_t actionSetLayerHandle) override {
        m_pImpl->ActivateActionSetLayer(inputHandle, actionSetLayerHandle);
    }

    void DeactivateActionSetLayer(InputHandle_t inputHandle, InputActionSetHandle_t actionSetLayerHandle) override {
        m_pImpl->DeactivateActionSetLayer(inputHandle, actionSetLayerHandle);
    }

    void DeactivateAllActionSetLayers(InputHandle_t inputHandle) override {
        m_pImpl->DeactivateAllActionSetLayers(inputHandle);
    }

    int GetActiveActionSetLayers(InputHandle_t inputHandle, InputActionSetHandle_t *handlesOut) override {
        return m_pImpl->GetActiveActionSetLayers(inputHandle, handlesOut);
    }

    InputDigitalActionHandle_t GetDigitalActionHandle(const char *pszActionName) override {
        return m_pImpl->GetDigitalActionHandle(pszActionName);
    }

    InputDigitalActionData_t GetDigitalActionData(InputHandle_t inputHandle, InputDigitalActionHandle_t digitalActionHandle) override {
        return m_pImpl->GetDigitalActionData(inputHandle, digitalActionHandle);
    }

    int GetDigitalActionOrigins(InputHandle_t inputHandle, InputActionSetHandle_t actionSetHandle, InputDigitalActionHandle_t digitalActionHandle, EInputActionOrigin *originsOut) override {
        return m_pImpl->GetDigitalActionOrigins(inputHandle, actionSetHandle, digitalActionHandle, originsOut);
    }

    const char *GetStringForDigitalActionName(InputDigitalActionHandle_t eActionHandle) override {
        return m_pImpl->GetStringForDigitalActionName(eActionHandle);
    }

    InputAnalogActionHandle_t GetAnalogActionHandle(const char *pszActionName) override {
        return m_pImpl->GetAnalogActionHandle(pszActionName);
    }

    InputAnalogActionData_t GetAnalogActionData(InputHandle_t inputHandle, InputAnalogActionHandle_t analogActionHandle) override {
        return m_pImpl->GetAnalogActionData(inputHandle, analogActionHandle);
    }

    int GetAnalogActionOrigins(InputHandle_t inputHandle, InputActionSetHandle_t actionSetHandle, InputAnalogActionHandle_t analogActionHandle, EInputActionOrigin *originsOut) override {
        return m_pImpl->GetAnalogActionOrigins(inputHandle, actionSetHandle, analogActionHandle, originsOut);
    }

    const char *GetGlyphPNGForActionOrigin(EInputActionOrigin eOrigin, ESteamInputGlyphSize eSize, uint32 unFlags) override {
        return m_pImpl->GetGlyphPNGForActionOrigin(eOrigin, eSize, unFlags);
    }

    const char *GetGlyphSVGForActionOrigin(EInputActionOrigin eOrigin, uint32 unFlags) override {
        return m_pImpl->GetGlyphSVGForActionOrigin(eOrigin, unFlags);
    }

    const char *GetGlyphForActionOrigin_Legacy(EInputActionOrigin eOrigin) override {
        return m_pImpl->GetGlyphForActionOrigin_Legacy(eOrigin);
    }

    const char *GetStringForActionOrigin(EInputActionOrigin eOrigin) override {
        return m_pImpl->GetStringForActionOrigin(eOrigin);
    }

    const char *GetStringForAnalogActionName(InputAnalogActionHandle_t eActionHandle) override {
        return m_pImpl->GetStringForAnalogActionName(eActionHandle);
    }

    void StopAnalogActionMomentum(InputHandle_t inputHandle, InputAnalogActionHandle_t eAction) override {
        m_pImpl->StopAnalogActionMomentum(inputHandle, eAction);
    }

    InputMotionData_t GetMotionData(InputHandle_t inputHandle) override {
        return m_pImpl->GetMotionData(inputHandle);
    }

    void TriggerVibration(InputHandle_t inputHandle, unsigned short usLeftSpeed, unsigned short usRightSpeed) override {
        m_pImpl->TriggerVibration(inputHandle, usLeftSpeed, usRightSpeed);
    }

    void TriggerVibrationExtended(InputHandle_t inputHandle, unsigned short usLeftSpeed, unsigned short usRightSpeed, unsigned short usLeftTriggerSpeed, unsigned short usRightTriggerSpeed) override {
        m_pImpl->TriggerVibrationExtended(inputHandle, usLeftSpeed, usRightSpeed, usLeftTriggerSpeed, usRightTriggerSpeed);
    }

    void TriggerSimpleHapticEvent(InputHandle_t inputHandle, EControllerHapticLocation eHapticLocation, uint8 nIntensity, char nGainDB, uint8 nOtherIntensity, char nOtherGainDB) override {
        m_pImpl->TriggerSimpleHapticEvent(inputHandle, eHapticLocation, nIntensity, nGainDB, nOtherIntensity, nOtherGainDB);
    }

    void SetLEDColor(InputHandle_t inputHandle, uint8 nColorR, uint8 nColorG, uint8 nColorB, unsigned int nFlags) override {
        m_pImpl->SetLEDColor(inputHandle, nColorR, nColorG, nColorB, nFlags);
    }

    void Legacy_TriggerHapticPulse(InputHandle_t inputHandle, ESteamControllerPad eTargetPad, unsigned short usDurationMicroSec) override {
        m_pImpl->Legacy_TriggerHapticPulse(inputHandle, eTargetPad, usDurationMicroSec);
    }

    void Legacy_TriggerRepeatedHapticPulse(InputHandle_t inputHandle, ESteamControllerPad eTargetPad, unsigned short usDurationMicroSec, unsigned short usOffMicroSec, unsigned short unRepeat, unsigned int nFlags) override {
        m_pImpl->Legacy_TriggerRepeatedHapticPulse(inputHandle, eTargetPad, usDurationMicroSec, usOffMicroSec, unRepeat, nFlags);
    }

    bool ShowBindingPanel(InputHandle_t inputHandle) override {
        return m_pImpl->ShowBindingPanel(inputHandle);
    }

    ESteamInputType GetInputTypeForHandle(InputHandle_t inputHandle) override {
        return m_pImpl->GetInputTypeForHandle(inputHandle);
    }

    InputHandle_t GetControllerForGamepadIndex(int nIndex) override {
        return m_pImpl->GetControllerForGamepadIndex(nIndex);
    }

    int GetGamepadIndexForController(InputHandle_t ulinputHandle) override {
        return m_pImpl->GetGamepadIndexForController(ulinputHandle);
    }

    const char *GetStringForXboxOrigin(EXboxOrigin eOrigin) override {
        return m_pImpl->GetStringForXboxOrigin(eOrigin);
    }

    const char *GetGlyphForXboxOrigin(EXboxOrigin eOrigin) override {
        return m_pImpl->GetGlyphForXboxOrigin(eOrigin);
    }

    EInputActionOrigin GetActionOriginFromXboxOrigin(InputHandle_t inputHandle, EXboxOrigin eOrigin) override {
        return m_pImpl->GetActionOriginFromXboxOrigin(inputHandle, eOrigin);
    }

    EInputActionOrigin TranslateActionOrigin(ESteamInputType eDestinationInputType, EInputActionOrigin eSourceOrigin) override {
        return m_pImpl->TranslateActionOrigin(eDestinationInputType, eSourceOrigin);
    }

    bool GetDeviceBindingRevision(InputHandle_t inputHandle, int *pMajor, int *pMinor) override {
        return m_pImpl->GetDeviceBindingRevision(inputHandle, pMajor, pMinor);
    }

    uint32 GetRemotePlaySessionID(InputHandle_t inputHandle) override {
        return m_pImpl->GetRemotePlaySessionID(inputHandle);
    }

    uint16 GetSessionInputConfigurationSettings() override {
        return m_pImpl->GetSessionInputConfigurationSettings();
    }

    void SetDualSenseTriggerEffect(InputHandle_t inputHandle, const ScePadTriggerEffectParam *pParam) override {
        m_pImpl->SetDualSenseTriggerEffect(inputHandle, pParam);
    }

};

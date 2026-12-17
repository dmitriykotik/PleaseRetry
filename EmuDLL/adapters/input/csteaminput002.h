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

#include "isteaminput002.h"
#include "../../implementations/csteaminput.h"

class CSteamInput002 : public ISteamInput002 {
private:
    CSteamInput *m_pImpl;

public:
    explicit CSteamInput002(CSteamInput *pImpl) : m_pImpl(pImpl) {}

    bool Init() override {
        return m_pImpl->Init();
    }

    bool Shutdown() override {
        return m_pImpl->Shutdown();
    }

    void RunFrame() override {
        m_pImpl->RunFrame();
    }

    int GetConnectedControllers(InputHandle_t *handlesOut) override {
        return m_pImpl->GetConnectedControllers(handlesOut);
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

    InputAnalogActionHandle_t GetAnalogActionHandle(const char *pszActionName) override {
        return m_pImpl->GetAnalogActionHandle(pszActionName);
    }

    InputAnalogActionData_t GetAnalogActionData(InputHandle_t inputHandle, InputAnalogActionHandle_t analogActionHandle) override {
        return m_pImpl->GetAnalogActionData(inputHandle, analogActionHandle);
    }

    int GetAnalogActionOrigins(InputHandle_t inputHandle, InputActionSetHandle_t actionSetHandle, InputAnalogActionHandle_t analogActionHandle, EInputActionOrigin *originsOut) override {
        return m_pImpl->GetAnalogActionOrigins(inputHandle, actionSetHandle, analogActionHandle, originsOut);
    }

    const char *GetGlyphForActionOrigin(EInputActionOrigin eOrigin) override {
        return m_pImpl->GetGlyphForActionOrigin(eOrigin);
    }

    const char *GetStringForActionOrigin(EInputActionOrigin eOrigin) override {
        return m_pImpl->GetStringForActionOrigin(eOrigin);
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

    void SetLEDColor(InputHandle_t inputHandle, uint8 nColorR, uint8 nColorG, uint8 nColorB, unsigned int nFlags) override {
        m_pImpl->SetLEDColor(inputHandle, nColorR, nColorG, nColorB, nFlags);
    }

    void TriggerHapticPulse(InputHandle_t inputHandle, ESteamControllerPad eTargetPad, unsigned short usDurationMicroSec) override {
        m_pImpl->TriggerHapticPulse(inputHandle, eTargetPad, usDurationMicroSec);
    }

    void TriggerRepeatedHapticPulse(InputHandle_t inputHandle, ESteamControllerPad eTargetPad, unsigned short usDurationMicroSec, unsigned short usOffMicroSec, unsigned short unRepeat, unsigned int nFlags) override {
        m_pImpl->TriggerRepeatedHapticPulse(inputHandle, eTargetPad, usDurationMicroSec, usOffMicroSec, unRepeat, nFlags);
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

};

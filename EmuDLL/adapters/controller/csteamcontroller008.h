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

#include "isteamcontroller008.h"
#include "../../implementations/csteamcontroller.h"

class CSteamController008 : public ISteamController008 {
private:
    CSteamController *m_pImpl;

public:
    explicit CSteamController008(CSteamController *pImpl) : m_pImpl(pImpl) {}

    bool Init() override {
        return m_pImpl->Init();
    }

    bool Shutdown() override {
        return m_pImpl->Shutdown();
    }

    void RunFrame() override {
        m_pImpl->RunFrame();
    }

    int GetConnectedControllers(ControllerHandle_t *handlesOut) override {
        return m_pImpl->GetConnectedControllers(handlesOut);
    }

    ControllerActionSetHandle_t GetActionSetHandle(const char *pszActionSetName) override {
        return m_pImpl->GetActionSetHandle(pszActionSetName);
    }

    void ActivateActionSet(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t actionSetHandle) override {
        m_pImpl->ActivateActionSet(controllerHandle, actionSetHandle);
    }

    ControllerActionSetHandle_t GetCurrentActionSet(ControllerHandle_t controllerHandle) override {
        return m_pImpl->GetCurrentActionSet(controllerHandle);
    }

    void ActivateActionSetLayer(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t actionSetLayerHandle) override {
        m_pImpl->ActivateActionSetLayer(controllerHandle, actionSetLayerHandle);
    }

    void DeactivateActionSetLayer(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t actionSetLayerHandle) override {
        m_pImpl->DeactivateActionSetLayer(controllerHandle, actionSetLayerHandle);
    }

    void DeactivateAllActionSetLayers(ControllerHandle_t controllerHandle) override {
        m_pImpl->DeactivateAllActionSetLayers(controllerHandle);
    }

    int GetActiveActionSetLayers(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t *handlesOut) override {
        return m_pImpl->GetActiveActionSetLayers(controllerHandle, handlesOut);
    }

    ControllerDigitalActionHandle_t GetDigitalActionHandle(const char *pszActionName) override {
        return m_pImpl->GetDigitalActionHandle(pszActionName);
    }

    ControllerDigitalActionData_t GetDigitalActionData(ControllerHandle_t controllerHandle, ControllerDigitalActionHandle_t digitalActionHandle) override {
        return m_pImpl->GetDigitalActionData(controllerHandle, digitalActionHandle);
    }

    int GetDigitalActionOrigins(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t actionSetHandle, ControllerDigitalActionHandle_t digitalActionHandle, EControllerActionOrigin *originsOut) override {
        return m_pImpl->GetDigitalActionOrigins(controllerHandle, actionSetHandle, digitalActionHandle, originsOut);
    }

    ControllerAnalogActionHandle_t GetAnalogActionHandle(const char *pszActionName) override {
        return m_pImpl->GetAnalogActionHandle(pszActionName);
    }

    ControllerAnalogActionData_t GetAnalogActionData(ControllerHandle_t controllerHandle, ControllerAnalogActionHandle_t analogActionHandle) override {
        return m_pImpl->GetAnalogActionData(controllerHandle, analogActionHandle);
    }

    int GetAnalogActionOrigins(ControllerHandle_t controllerHandle, ControllerActionSetHandle_t actionSetHandle, ControllerAnalogActionHandle_t analogActionHandle, EControllerActionOrigin *originsOut) override {
        return m_pImpl->GetAnalogActionOrigins(controllerHandle, actionSetHandle, analogActionHandle, originsOut);
    }

    const char *GetGlyphForActionOrigin(EControllerActionOrigin eOrigin) override {
        return m_pImpl->GetGlyphForActionOrigin(eOrigin);
    }

    const char *GetStringForActionOrigin(EControllerActionOrigin eOrigin) override {
        return m_pImpl->GetStringForActionOrigin(eOrigin);
    }

    void StopAnalogActionMomentum(ControllerHandle_t controllerHandle, ControllerAnalogActionHandle_t eAction) override {
        m_pImpl->StopAnalogActionMomentum(controllerHandle, eAction);
    }

    ControllerMotionData_t GetMotionData(ControllerHandle_t controllerHandle) override {
        return m_pImpl->GetMotionData(controllerHandle);
    }

    void TriggerHapticPulse(ControllerHandle_t controllerHandle, ESteamControllerPad eTargetPad, unsigned short usDurationMicroSec) override {
        m_pImpl->TriggerHapticPulse(controllerHandle, eTargetPad, usDurationMicroSec);
    }

    void TriggerRepeatedHapticPulse(ControllerHandle_t controllerHandle, ESteamControllerPad eTargetPad, unsigned short usDurationMicroSec, unsigned short usOffMicroSec, unsigned short unRepeat, unsigned int nFlags) override {
        m_pImpl->TriggerRepeatedHapticPulse(controllerHandle, eTargetPad, usDurationMicroSec, usOffMicroSec, unRepeat, nFlags);
    }

    void TriggerVibration(ControllerHandle_t controllerHandle, unsigned short usLeftSpeed, unsigned short usRightSpeed) override {
        m_pImpl->TriggerVibration(controllerHandle, usLeftSpeed, usRightSpeed);
    }

    void SetLEDColor(ControllerHandle_t controllerHandle, uint8 nColorR, uint8 nColorG, uint8 nColorB, unsigned int nFlags) override {
        m_pImpl->SetLEDColor(controllerHandle, nColorR, nColorG, nColorB, nFlags);
    }

    bool ShowBindingPanel(ControllerHandle_t controllerHandle) override {
        return m_pImpl->ShowBindingPanel(controllerHandle);
    }

    ESteamInputType GetInputTypeForHandle(ControllerHandle_t controllerHandle) override {
        return m_pImpl->GetInputTypeForHandle(controllerHandle);
    }

    ControllerHandle_t GetControllerForGamepadIndex(int nIndex) override {
        return m_pImpl->GetControllerForGamepadIndex(nIndex);
    }

    int GetGamepadIndexForController(ControllerHandle_t ulControllerHandle) override {
        return m_pImpl->GetGamepadIndexForController(ulControllerHandle);
    }

    const char *GetStringForXboxOrigin(EXboxOrigin eOrigin) override {
        return m_pImpl->GetStringForXboxOrigin(eOrigin);
    }

    const char *GetGlyphForXboxOrigin(EXboxOrigin eOrigin) override {
        return m_pImpl->GetGlyphForXboxOrigin(eOrigin);
    }

    EControllerActionOrigin GetActionOriginFromXboxOrigin(ControllerHandle_t controllerHandle, EXboxOrigin eOrigin) override {
        return m_pImpl->GetActionOriginFromXboxOrigin(controllerHandle, eOrigin);
    }

    EControllerActionOrigin TranslateActionOrigin(ESteamInputType eDestinationInputType, EControllerActionOrigin eSourceOrigin) override {
        return m_pImpl->TranslateActionOrigin(eDestinationInputType, eSourceOrigin);
    }

    bool GetControllerBindingRevision(ControllerHandle_t controllerHandle, int *pMajor, int *pMinor) override {
        return m_pImpl->GetControllerBindingRevision(controllerHandle, pMajor, pMinor);
    }

};

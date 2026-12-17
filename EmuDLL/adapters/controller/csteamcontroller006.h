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

#include "isteamcontroller006.h"
#include "../../implementations/csteamcontroller.h"

class CSteamController006 : public ISteamController006 {
private:
    CSteamController *m_pImpl;

public:
    explicit CSteamController006(CSteamController *pImpl) : m_pImpl(pImpl) {}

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

    bool ShowBindingPanel(ControllerHandle_t controllerHandle) override {
        return m_pImpl->ShowBindingPanel(controllerHandle);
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

    void StopAnalogActionMomentum(ControllerHandle_t controllerHandle, ControllerAnalogActionHandle_t eAction) override {
        m_pImpl->StopAnalogActionMomentum(controllerHandle, eAction);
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

    int GetGamepadIndexForController(ControllerHandle_t ulControllerHandle) override {
        return m_pImpl->GetGamepadIndexForController(ulControllerHandle);
    }

    ControllerHandle_t GetControllerForGamepadIndex(int nIndex) override {
        return m_pImpl->GetControllerForGamepadIndex(nIndex);
    }

    ControllerMotionData_t GetMotionData(ControllerHandle_t controllerHandle) override {
        return m_pImpl->GetMotionData(controllerHandle);
    }

    bool ShowDigitalActionOrigins(ControllerHandle_t controllerHandle, ControllerDigitalActionHandle_t digitalActionHandle, float flScale, float flXPosition, float flYPosition) override {
        return m_pImpl->ShowDigitalActionOrigins(controllerHandle, digitalActionHandle, flScale, flXPosition, flYPosition);
    }

    bool ShowAnalogActionOrigins(ControllerHandle_t controllerHandle, ControllerAnalogActionHandle_t analogActionHandle, float flScale, float flXPosition, float flYPosition) override {
        return m_pImpl->ShowAnalogActionOrigins(controllerHandle, analogActionHandle, flScale, flXPosition, flYPosition);
    }

    const char *GetStringForActionOrigin(EControllerActionOrigin eOrigin) override {
        return m_pImpl->GetStringForActionOrigin(eOrigin);
    }

    const char *GetGlyphForActionOrigin(EControllerActionOrigin eOrigin) override {
        return m_pImpl->GetGlyphForActionOrigin(eOrigin);
    }

    ESteamInputType GetInputTypeForHandle(ControllerHandle_t controllerHandle) override {
        return m_pImpl->GetInputTypeForHandle(controllerHandle);
    }

};

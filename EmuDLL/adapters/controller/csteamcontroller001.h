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

#include "isteamcontroller001.h"
#include "../../implementations/csteamcontroller.h"

class CSteamController001 : public ISteamController001 {
private:
    CSteamController *m_pImpl;

public:
    explicit CSteamController001(CSteamController *pImpl) : m_pImpl(pImpl) {}

    bool Init(const char *pchAbsolutePathToControllerConfigVDF) override {
        return m_pImpl->Init(pchAbsolutePathToControllerConfigVDF);
    }

    bool Shutdown() override {
        return m_pImpl->Shutdown();
    }

    void RunFrame() override {
        m_pImpl->RunFrame();
    }

    bool GetControllerState(uint32 unControllerIndex, SteamControllerState_t *pState) override {
        return m_pImpl->GetControllerState(unControllerIndex, pState);
    }

    void TriggerHapticPulse(uint32 unControllerIndex, ESteamControllerPad eTargetPad, unsigned short usDurationMicroSec) override {
        m_pImpl->TriggerHapticPulse(unControllerIndex, eTargetPad, usDurationMicroSec);
    }

    void SetOverrideMode(const char *pchMode) override {
        m_pImpl->SetOverrideMode(pchMode);
    }

};

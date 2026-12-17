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

#include "isteamtv001.h"
#include "../../implementations/csteamtv.h"

class CSteamTV001 : public ISteamTV001 {
private:
    CSteamTV *m_pImpl;

public:
    explicit CSteamTV001(CSteamTV *pImpl) : m_pImpl(pImpl) {}

    bool IsBroadcasting(int *pnNumViewers) override {
        return m_pImpl->IsBroadcasting(pnNumViewers);
    }

    void AddBroadcastGameData(const char *pchKey, const char *pchValue) override {
        m_pImpl->AddBroadcastGameData(pchKey, pchValue);
    }

    void RemoveBroadcastGameData(const char *pchKey) override {
        m_pImpl->RemoveBroadcastGameData(pchKey);
    }

    void AddTimelineMarker(const char *pchTemplateName, bool bPersistent, uint8 nColorR, uint8 nColorG, uint8 nColorB) override {
        m_pImpl->AddTimelineMarker(pchTemplateName, bPersistent, nColorR, nColorG, nColorB);
    }

    void RemoveTimelineMarker() override {
        m_pImpl->RemoveTimelineMarker();
    }

    uint32 AddRegion(const char *pchElementName, const char *pchTimelineDataSection, const SteamTVRegion_t *pSteamTVRegion, ESteamTVRegionBehavior eSteamTVRegionBehavior) override {
        return m_pImpl->AddRegion(pchElementName, pchTimelineDataSection, pSteamTVRegion, eSteamTVRegionBehavior);
    }

    void RemoveRegion(uint32 unRegionHandle) override {
        m_pImpl->RemoveRegion(unRegionHandle);
    }

};

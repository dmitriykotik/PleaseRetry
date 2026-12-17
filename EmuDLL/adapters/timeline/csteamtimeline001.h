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

#include "isteamtimeline001.h"
#include "../../implementations/csteamtimeline.h"

class CSteamTimeline001 : public ISteamTimeline001 {
private:
    CSteamTimeline *m_pImpl;

public:
    explicit CSteamTimeline001(CSteamTimeline *pImpl) : m_pImpl(pImpl) {}

    void SetTimelineStateDescription(const char *pchDescription, float flTimeDelta) override {
        m_pImpl->SetTimelineStateDescription(pchDescription, flTimeDelta);
    }

    void ClearTimelineStateDescription(float flTimeDelta) override {
        m_pImpl->ClearTimelineStateDescription(flTimeDelta);
    }

    void AddTimelineEvent(const char *pchIcon, const char *pchTitle, const char *pchDescription, uint32 unPriority, float flStartOffsetSeconds, float flDurationSeconds, ETimelineEventClipPriority ePossibleClip) override {
        m_pImpl->AddTimelineEvent(pchIcon, pchTitle, pchDescription, unPriority, flStartOffsetSeconds, flDurationSeconds, ePossibleClip);
    }

    void SetTimelineGameMode(ETimelineGameMode eMode) override {
        m_pImpl->SetTimelineGameMode(eMode);
    }

};

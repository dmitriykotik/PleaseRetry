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

#include "isteamtimeline004.h"
#include "../../implementations/csteamtimeline.h"

class CSteamTimeline004 : public ISteamTimeline004 {
private:
    CSteamTimeline *m_pImpl;

public:
    explicit CSteamTimeline004(CSteamTimeline *pImpl) : m_pImpl(pImpl) {}

    void SetTimelineTooltip(const char *pchDescription, float flTimeDelta) override {
        m_pImpl->SetTimelineTooltip(pchDescription, flTimeDelta);
    }

    void ClearTimelineTooltip(float flTimeDelta) override {
        m_pImpl->ClearTimelineTooltip(flTimeDelta);
    }

    void SetTimelineGameMode(ETimelineGameMode eMode) override {
        m_pImpl->SetTimelineGameMode(eMode);
    }

    TimelineEventHandle_t AddInstantaneousTimelineEvent(const char *pchTitle, const char *pchDescription, const char *pchIcon, uint32 unIconPriority, float flStartOffsetSeconds = 0.f, ETimelineEventClipPriority ePossibleClip = k_ETimelineEventClipPriority_None) override {
        return m_pImpl->AddInstantaneousTimelineEvent(pchTitle, pchDescription, pchIcon, unIconPriority, flStartOffsetSeconds, ePossibleClip);
    }

    TimelineEventHandle_t AddRangeTimelineEvent(const char *pchTitle, const char *pchDescription, const char *pchIcon, uint32 unIconPriority, float flStartOffsetSeconds = 0.f, float flDuration = 0.f, ETimelineEventClipPriority ePossibleClip = k_ETimelineEventClipPriority_None) override {
        return m_pImpl->AddRangeTimelineEvent(pchTitle, pchDescription, pchIcon, unIconPriority, flStartOffsetSeconds, flDuration, ePossibleClip);
    }

    TimelineEventHandle_t StartRangeTimelineEvent(const char *pchTitle, const char *pchDescription, const char *pchIcon, uint32 unPriority, float flStartOffsetSeconds, ETimelineEventClipPriority ePossibleClip) override {
        return m_pImpl->StartRangeTimelineEvent(pchTitle, pchDescription, pchIcon, unPriority, flStartOffsetSeconds, ePossibleClip);
    }

    void UpdateRangeTimelineEvent(TimelineEventHandle_t ulEvent, const char *pchTitle, const char *pchDescription, const char *pchIcon, uint32 unPriority, ETimelineEventClipPriority ePossibleClip) override {
        m_pImpl->UpdateRangeTimelineEvent(ulEvent, pchTitle, pchDescription, pchIcon, unPriority, ePossibleClip);
    }

    void EndRangeTimelineEvent(TimelineEventHandle_t ulEvent, float flEndOffsetSeconds) override {
        m_pImpl->EndRangeTimelineEvent(ulEvent, flEndOffsetSeconds);
    }

    void RemoveTimelineEvent(TimelineEventHandle_t ulEvent) override {
        m_pImpl->RemoveTimelineEvent(ulEvent);
    }

    SteamAPICall_t DoesEventRecordingExist(TimelineEventHandle_t ulEvent) override {
        return m_pImpl->DoesEventRecordingExist(ulEvent);
    }

    void StartGamePhase() override {
        m_pImpl->StartGamePhase();
    }

    void EndGamePhase() override {
        m_pImpl->EndGamePhase();
    }

    void SetGamePhaseID(const char *pchPhaseID) override {
        m_pImpl->SetGamePhaseID(pchPhaseID);
    }

    SteamAPICall_t DoesGamePhaseRecordingExist(const char *pchPhaseID) override {
        return m_pImpl->DoesGamePhaseRecordingExist(pchPhaseID);
    }

    void AddGamePhaseTag(const char *pchTagName, const char *pchTagIcon, const char *pchTagGroup, uint32 unPriority) override {
        m_pImpl->AddGamePhaseTag(pchTagName, pchTagIcon, pchTagGroup, unPriority);
    }

    void SetGamePhaseAttribute(const char *pchAttributeGroup, const char *pchAttributeValue, uint32 unPriority) override {
        m_pImpl->SetGamePhaseAttribute(pchAttributeGroup, pchAttributeValue, unPriority);
    }

    void OpenOverlayToGamePhase(const char *pchPhaseID) override {
        m_pImpl->OpenOverlayToGamePhase(pchPhaseID);
    }

    void OpenOverlayToTimelineEvent(const TimelineEventHandle_t ulEvent) override {
        m_pImpl->OpenOverlayToTimelineEvent(ulEvent);
    }

};

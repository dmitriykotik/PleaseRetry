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

#include "isteamtimeline.h"

class CEmuContext;

class CSteamTimeline {
private:
    CEmuContext *m_pContext;

public:
    explicit CSteamTimeline(CEmuContext *pContext) : m_pContext(pContext) {}

    void SetTimelineStateDescription(const char *pchDescription, float flTimeDelta);
    void ClearTimelineStateDescription(float flTimeDelta);
    void AddTimelineEvent(const char *pchIcon, const char *pchTitle, const char *pchDescription, uint32 unPriority, float flStartOffsetSeconds, float flDurationSeconds, ETimelineEventClipPriority ePossibleClip);
    void SetTimelineGameMode(ETimelineGameMode eMode);
    void SetTimelineTooltip(const char *pchDescription, float flTimeDelta);
    void ClearTimelineTooltip(float flTimeDelta);
    TimelineEventHandle_t AddInstantaneousTimelineEvent(const char *pchTitle, const char *pchDescription, const char *pchIcon, uint32 unIconPriority, float flStartOffsetSeconds, ETimelineEventClipPriority ePossibleClip);
    TimelineEventHandle_t AddRangeTimelineEvent(const char *pchTitle, const char *pchDescription, const char *pchIcon, uint32 unIconPriority, float flStartOffsetSeconds, float flDuration, ETimelineEventClipPriority ePossibleClip);
    TimelineEventHandle_t StartRangeTimelineEvent(const char *pchTitle, const char *pchDescription, const char *pchIcon, uint32 unPriority, float flStartOffsetSeconds, ETimelineEventClipPriority ePossibleClip);
    void UpdateRangeTimelineEvent(TimelineEventHandle_t ulEvent, const char *pchTitle, const char *pchDescription, const char *pchIcon, uint32 unPriority, ETimelineEventClipPriority ePossibleClip);
    void EndRangeTimelineEvent(TimelineEventHandle_t ulEvent, float flEndOffsetSeconds);
    void RemoveTimelineEvent(TimelineEventHandle_t ulEvent);
    SteamAPICall_t DoesEventRecordingExist(TimelineEventHandle_t ulEvent);
    void StartGamePhase();
    void EndGamePhase();
    void SetGamePhaseID(const char *pchPhaseID);
    SteamAPICall_t DoesGamePhaseRecordingExist(const char *pchPhaseID);
    void AddGamePhaseTag(const char *pchTagName, const char *pchTagIcon, const char *pchTagGroup, uint32 unPriority);
    void SetGamePhaseAttribute(const char *pchAttributeGroup, const char *pchAttributeValue, uint32 unPriority);
    void OpenOverlayToGamePhase(const char *pchPhaseID);
    void OpenOverlayToTimelineEvent(const TimelineEventHandle_t ulEvent);
};

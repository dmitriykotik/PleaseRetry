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

#include "csteamtimeline.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

void CSteamTimeline::SetTimelineStateDescription(const char *pchDescription, float flTimeDelta) {
    PR_LOG("Called stub");
}

void CSteamTimeline::ClearTimelineStateDescription(float flTimeDelta) {
    PR_LOG("Called stub");
}

void CSteamTimeline::AddTimelineEvent(const char *pchIcon, const char *pchTitle, const char *pchDescription, uint32 unPriority, float flStartOffsetSeconds, float flDurationSeconds, ETimelineEventClipPriority ePossibleClip) {
    PR_LOG("Called stub");
}

void CSteamTimeline::SetTimelineGameMode(ETimelineGameMode eMode) {
    PR_LOG("Called stub");
}

void CSteamTimeline::SetTimelineTooltip(const char *pchDescription, float flTimeDelta) {
    PR_LOG("Called stub");
}

void CSteamTimeline::ClearTimelineTooltip(float flTimeDelta) {
    PR_LOG("Called stub");
}

TimelineEventHandle_t CSteamTimeline::AddInstantaneousTimelineEvent(const char *pchTitle, const char *pchDescription, const char *pchIcon, uint32 unIconPriority, float flStartOffsetSeconds, ETimelineEventClipPriority ePossibleClip) {
    PR_LOG("Called stub");
    return static_cast<TimelineEventHandle_t>(0);
}

TimelineEventHandle_t CSteamTimeline::AddRangeTimelineEvent(const char *pchTitle, const char *pchDescription, const char *pchIcon, uint32 unIconPriority, float flStartOffsetSeconds, float flDuration, ETimelineEventClipPriority ePossibleClip) {
    PR_LOG("Called stub");
    return static_cast<TimelineEventHandle_t>(0);
}

TimelineEventHandle_t CSteamTimeline::StartRangeTimelineEvent(const char *pchTitle, const char *pchDescription, const char *pchIcon, uint32 unPriority, float flStartOffsetSeconds, ETimelineEventClipPriority ePossibleClip) {
    PR_LOG("Called stub");
    return static_cast<TimelineEventHandle_t>(0);
}

void CSteamTimeline::UpdateRangeTimelineEvent(TimelineEventHandle_t ulEvent, const char *pchTitle, const char *pchDescription, const char *pchIcon, uint32 unPriority, ETimelineEventClipPriority ePossibleClip) {
    PR_LOG("Called stub");
}

void CSteamTimeline::EndRangeTimelineEvent(TimelineEventHandle_t ulEvent, float flEndOffsetSeconds) {
    PR_LOG("Called stub");
}

void CSteamTimeline::RemoveTimelineEvent(TimelineEventHandle_t ulEvent) {
    PR_LOG("Called stub");
}

SteamAPICall_t CSteamTimeline::DoesEventRecordingExist(TimelineEventHandle_t ulEvent) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

void CSteamTimeline::StartGamePhase() {
    PR_LOG("Called stub");
}

void CSteamTimeline::EndGamePhase() {
    PR_LOG("Called stub");
}

void CSteamTimeline::SetGamePhaseID(const char *pchPhaseID) {
    PR_LOG("Called stub");
}

SteamAPICall_t CSteamTimeline::DoesGamePhaseRecordingExist(const char *pchPhaseID) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

void CSteamTimeline::AddGamePhaseTag(const char *pchTagName, const char *pchTagIcon, const char *pchTagGroup, uint32 unPriority) {
    PR_LOG("Called stub");
}

void CSteamTimeline::SetGamePhaseAttribute(const char *pchAttributeGroup, const char *pchAttributeValue, uint32 unPriority) {
    PR_LOG("Called stub");
}

void CSteamTimeline::OpenOverlayToGamePhase(const char *pchPhaseID) {
    PR_LOG("Called stub");
}

void CSteamTimeline::OpenOverlayToTimelineEvent(const TimelineEventHandle_t ulEvent) {
    PR_LOG("Called stub");
}

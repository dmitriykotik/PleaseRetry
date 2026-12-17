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

#include "csteammusic.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

bool CSteamMusic::BIsEnabled() {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusic::BIsPlaying() {
    PR_LOG("Called stub");
    return false;
}

AudioPlayback_Status CSteamMusic::GetPlaybackStatus() {
    PR_LOG("Called stub");
    return static_cast<AudioPlayback_Status>(0);
}

void CSteamMusic::Play() {
    PR_LOG("Called stub");
}

void CSteamMusic::Pause() {
    PR_LOG("Called stub");
}

void CSteamMusic::PlayPrevious() {
    PR_LOG("Called stub");
}

void CSteamMusic::PlayNext() {
    PR_LOG("Called stub");
}

void CSteamMusic::SetVolume(float flVolume) {
    PR_LOG("Called stub");
}

float CSteamMusic::GetVolume() {
    PR_LOG("Called stub");
    return 0.0f;
}

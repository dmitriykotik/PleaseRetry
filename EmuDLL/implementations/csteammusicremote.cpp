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

#include "csteammusicremote.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

bool CSteamMusicRemote::RegisterSteamMusicRemote(const char *pchName) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::DeregisterSteamMusicRemote() {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::BIsCurrentMusicRemote() {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::BActivationSuccess(bool bValue) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::SetDisplayName(const char *pchDisplayName) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::SetPNGIcon_64x64(void *pvBuffer, uint32 cbBufferLength) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::EnablePlayPrevious(bool bValue) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::EnablePlayNext(bool bValue) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::EnableShuffled(bool bValue) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::EnableLooped(bool bValue) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::EnableQueue(bool bValue) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::EnablePlaylists(bool bValue) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::UpdatePlaybackStatus(AudioPlayback_Status nStatus) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::UpdateShuffled(bool bValue) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::UpdateLooped(bool bValue) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::UpdateVolume(float flValue) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::CurrentEntryWillChange() {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::CurrentEntryIsAvailable(bool bAvailable) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::UpdateCurrentEntryText(const char *pchText) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::UpdateCurrentEntryElapsedSeconds(int nValue) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::UpdateCurrentEntryCoverArt(void *pvBuffer, uint32 cbBufferLength) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::CurrentEntryDidChange() {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::QueueWillChange() {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::ResetQueueEntries() {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::SetQueueEntry(int nID, int nPosition, const char *pchEntryText) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::SetCurrentQueueEntry(int nID) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::QueueDidChange() {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::PlaylistWillChange() {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::ResetPlaylistEntries() {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::SetPlaylistEntry(int nID, int nPosition, const char *pchEntryText) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::SetCurrentPlaylistEntry(int nID) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMusicRemote::PlaylistDidChange() {
    PR_LOG("Called stub");
    return false;
}

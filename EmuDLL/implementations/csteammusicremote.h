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

#include "isteammusicremote.h"

class CEmuContext;

class CSteamMusicRemote {
private:
    CEmuContext *m_pContext;

public:
    explicit CSteamMusicRemote(CEmuContext *pContext) : m_pContext(pContext) {}

    bool RegisterSteamMusicRemote(const char *pchName);
    bool DeregisterSteamMusicRemote();
    bool BIsCurrentMusicRemote();
    bool BActivationSuccess(bool bValue);
    bool SetDisplayName(const char *pchDisplayName);
    bool SetPNGIcon_64x64(void *pvBuffer, uint32 cbBufferLength);
    bool EnablePlayPrevious(bool bValue);
    bool EnablePlayNext(bool bValue);
    bool EnableShuffled(bool bValue);
    bool EnableLooped(bool bValue);
    bool EnableQueue(bool bValue);
    bool EnablePlaylists(bool bValue);
    bool UpdatePlaybackStatus(AudioPlayback_Status nStatus);
    bool UpdateShuffled(bool bValue);
    bool UpdateLooped(bool bValue);
    bool UpdateVolume(float flValue);
    bool CurrentEntryWillChange();
    bool CurrentEntryIsAvailable(bool bAvailable);
    bool UpdateCurrentEntryText(const char *pchText);
    bool UpdateCurrentEntryElapsedSeconds(int nValue);
    bool UpdateCurrentEntryCoverArt(void *pvBuffer, uint32 cbBufferLength);
    bool CurrentEntryDidChange();
    bool QueueWillChange();
    bool ResetQueueEntries();
    bool SetQueueEntry(int nID, int nPosition, const char *pchEntryText);
    bool SetCurrentQueueEntry(int nID);
    bool QueueDidChange();
    bool PlaylistWillChange();
    bool ResetPlaylistEntries();
    bool SetPlaylistEntry(int nID, int nPosition, const char *pchEntryText);
    bool SetCurrentPlaylistEntry(int nID);
    bool PlaylistDidChange();
};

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

#include "isteammusicremote001.h"
#include "../../implementations/csteammusicremote.h"

class CSteamMusicRemote001 : public ISteamMusicRemote001 {
private:
    CSteamMusicRemote *m_pImpl;

public:
    explicit CSteamMusicRemote001(CSteamMusicRemote *pImpl) : m_pImpl(pImpl) {}

    bool RegisterSteamMusicRemote(const char *pchName) override {
        return m_pImpl->RegisterSteamMusicRemote(pchName);
    }

    bool DeregisterSteamMusicRemote() override {
        return m_pImpl->DeregisterSteamMusicRemote();
    }

    bool BIsCurrentMusicRemote() override {
        return m_pImpl->BIsCurrentMusicRemote();
    }

    bool BActivationSuccess(bool bValue) override {
        return m_pImpl->BActivationSuccess(bValue);
    }

    bool SetDisplayName(const char *pchDisplayName) override {
        return m_pImpl->SetDisplayName(pchDisplayName);
    }

    bool SetPNGIcon_64x64(void *pvBuffer, uint32 cbBufferLength) override {
        return m_pImpl->SetPNGIcon_64x64(pvBuffer, cbBufferLength);
    }

    bool EnablePlayPrevious(bool bValue) override {
        return m_pImpl->EnablePlayPrevious(bValue);
    }

    bool EnablePlayNext(bool bValue) override {
        return m_pImpl->EnablePlayNext(bValue);
    }

    bool EnableShuffled(bool bValue) override {
        return m_pImpl->EnableShuffled(bValue);
    }

    bool EnableLooped(bool bValue) override {
        return m_pImpl->EnableLooped(bValue);
    }

    bool EnableQueue(bool bValue) override {
        return m_pImpl->EnableQueue(bValue);
    }

    bool EnablePlaylists(bool bValue) override {
        return m_pImpl->EnablePlaylists(bValue);
    }

    bool UpdatePlaybackStatus(AudioPlayback_Status nStatus) override {
        return m_pImpl->UpdatePlaybackStatus(nStatus);
    }

    bool UpdateShuffled(bool bValue) override {
        return m_pImpl->UpdateShuffled(bValue);
    }

    bool UpdateLooped(bool bValue) override {
        return m_pImpl->UpdateLooped(bValue);
    }

    bool UpdateVolume(float flValue) override {
        return m_pImpl->UpdateVolume(flValue);
    }

    bool CurrentEntryWillChange() override {
        return m_pImpl->CurrentEntryWillChange();
    }

    bool CurrentEntryIsAvailable(bool bAvailable) override {
        return m_pImpl->CurrentEntryIsAvailable(bAvailable);
    }

    bool UpdateCurrentEntryText(const char *pchText) override {
        return m_pImpl->UpdateCurrentEntryText(pchText);
    }

    bool UpdateCurrentEntryElapsedSeconds(int nValue) override {
        return m_pImpl->UpdateCurrentEntryElapsedSeconds(nValue);
    }

    bool UpdateCurrentEntryCoverArt(void *pvBuffer, uint32 cbBufferLength) override {
        return m_pImpl->UpdateCurrentEntryCoverArt(pvBuffer, cbBufferLength);
    }

    bool CurrentEntryDidChange() override {
        return m_pImpl->CurrentEntryDidChange();
    }

    bool QueueWillChange() override {
        return m_pImpl->QueueWillChange();
    }

    bool ResetQueueEntries() override {
        return m_pImpl->ResetQueueEntries();
    }

    bool SetQueueEntry(int nID, int nPosition, const char *pchEntryText) override {
        return m_pImpl->SetQueueEntry(nID, nPosition, pchEntryText);
    }

    bool SetCurrentQueueEntry(int nID) override {
        return m_pImpl->SetCurrentQueueEntry(nID);
    }

    bool QueueDidChange() override {
        return m_pImpl->QueueDidChange();
    }

    bool PlaylistWillChange() override {
        return m_pImpl->PlaylistWillChange();
    }

    bool ResetPlaylistEntries() override {
        return m_pImpl->ResetPlaylistEntries();
    }

    bool SetPlaylistEntry(int nID, int nPosition, const char *pchEntryText) override {
        return m_pImpl->SetPlaylistEntry(nID, nPosition, pchEntryText);
    }

    bool SetCurrentPlaylistEntry(int nID) override {
        return m_pImpl->SetCurrentPlaylistEntry(nID);
    }

    bool PlaylistDidChange() override {
        return m_pImpl->PlaylistDidChange();
    }

};

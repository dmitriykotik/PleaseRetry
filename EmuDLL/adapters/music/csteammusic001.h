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

#include "isteammusic001.h"
#include "../../implementations/csteammusic.h"

class CSteamMusic001 : public ISteamMusic001 {
private:
    CSteamMusic *m_pImpl;

public:
    explicit CSteamMusic001(CSteamMusic *pImpl) : m_pImpl(pImpl) {}

    bool BIsEnabled() override {
        return m_pImpl->BIsEnabled();
    }

    bool BIsPlaying() override {
        return m_pImpl->BIsPlaying();
    }

    AudioPlayback_Status GetPlaybackStatus() override {
        return m_pImpl->GetPlaybackStatus();
    }

    void Play() override {
        m_pImpl->Play();
    }

    void Pause() override {
        m_pImpl->Pause();
    }

    void PlayPrevious() override {
        m_pImpl->PlayPrevious();
    }

    void PlayNext() override {
        m_pImpl->PlayNext();
    }

    void SetVolume(float flVolume) override {
        m_pImpl->SetVolume(flVolume);
    }

    float GetVolume() override {
        return m_pImpl->GetVolume();
    }

};

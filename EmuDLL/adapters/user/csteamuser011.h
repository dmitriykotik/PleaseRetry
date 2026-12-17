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

#include "isteamuser011.h"
#include "../../implementations/csteamuser.h"

class CSteamUser011 : public ISteamUser011 {
private:
    CSteamUser *m_pImpl;

public:
    explicit CSteamUser011(CSteamUser *pImpl) : m_pImpl(pImpl) {}

    HSteamUser GetHSteamUser() override {
        return m_pImpl->GetHSteamUser();
    }

    bool BLoggedOn() override {
        return m_pImpl->BLoggedOn();
    }

    CSteamID GetSteamID() override {
        return m_pImpl->GetSteamID();
    }

    int InitiateGameConnection(void *pAuthBlob, int cbMaxAuthBlob, CSteamID steamIDGameServer, uint32 unIPServer, uint16 usPortServer, bool bSecure) override {
        return m_pImpl->InitiateGameConnection(pAuthBlob, cbMaxAuthBlob, steamIDGameServer, unIPServer, usPortServer, bSecure);
    }

    void TerminateGameConnection(uint32 unIPServer, uint16 usPortServer) override {
        m_pImpl->TerminateGameConnection(unIPServer, usPortServer);
    }

    void TrackAppUsageEvent(CGameID gameID, int eAppUsageEvent, const char *pchExtraInfo) override {
        m_pImpl->TrackAppUsageEvent(gameID, eAppUsageEvent, pchExtraInfo);
    }

    bool GetUserDataFolder(char *pchBuffer, int cubBuffer) override {
        return m_pImpl->GetUserDataFolder(pchBuffer, cubBuffer);
    }

    void StartVoiceRecording() override {
        m_pImpl->StartVoiceRecording();
    }

    void StopVoiceRecording() override {
        m_pImpl->StopVoiceRecording();
    }

    EVoiceResult GetCompressedVoice(void *pDestBuffer, uint32 cbDestBufferSize, uint32 *nBytesWritten) override {
        return m_pImpl->GetCompressedVoice(pDestBuffer, cbDestBufferSize, nBytesWritten);
    }

    EVoiceResult DecompressVoice(void *pCompressed, uint32 cbCompressed, void *pDestBuffer, uint32 cbDestBufferSize, uint32 *nBytesWritten) override {
        return m_pImpl->DecompressVoice(pCompressed, cbCompressed, pDestBuffer, cbDestBufferSize, nBytesWritten);
    }

};

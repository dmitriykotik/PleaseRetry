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

#include "isteamvideo007.h"
#include "../../implementations/csteamvideo.h"

class CSteamVideo007 : public ISteamVideo007 {
private:
    CSteamVideo *m_pImpl;

public:
    explicit CSteamVideo007(CSteamVideo *pImpl) : m_pImpl(pImpl) {}

    void GetVideoURL(AppId_t unVideoAppID) override {
        m_pImpl->GetVideoURL(unVideoAppID);
    }

    bool IsBroadcasting(int *pnNumViewers) override {
        return m_pImpl->IsBroadcasting(pnNumViewers);
    }

    void GetOPFSettings(AppId_t unVideoAppID) override {
        m_pImpl->GetOPFSettings(unVideoAppID);
    }

    bool GetOPFStringForApp(AppId_t unVideoAppID, char *pchBuffer, int32 *pnBufferSize) override {
        return m_pImpl->GetOPFStringForApp(unVideoAppID, pchBuffer, pnBufferSize);
    }

};

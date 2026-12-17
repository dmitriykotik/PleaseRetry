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

#include "isteamgamecoordinator001.h"
#include "../../implementations/csteamgamecoordinator.h"

class CSteamGameCoordinator001 : public ISteamGameCoordinator001 {
private:
    CSteamGameCoordinator *m_pImpl;

public:
    explicit CSteamGameCoordinator001(CSteamGameCoordinator *pImpl) : m_pImpl(pImpl) {}

    EGCResults SendMessage(uint32 unMsgType, const void *pubData, uint32 cubData) override {
        return m_pImpl->SendMessage(unMsgType, pubData, cubData);
    }

    bool IsMessageAvailable(uint32 *pcubMsgSize) override {
        return m_pImpl->IsMessageAvailable(pcubMsgSize);
    }

    EGCResults RetrieveMessage(uint32 *punMsgType, void *pubDest, uint32 cubDest, uint32 *pcubMsgSize) override {
        return m_pImpl->RetrieveMessage(punMsgType, pubDest, cubDest, pcubMsgSize);
    }

};

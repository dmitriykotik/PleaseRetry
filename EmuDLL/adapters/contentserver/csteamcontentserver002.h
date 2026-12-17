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

#include "isteamcontentserver002.h"
#include "../../implementations/csteamcontentserver.h"

class CSteamContentServer002 : public ISteamContentServer002 {
private:
    CSteamContentServer *m_pImpl;

public:
    explicit CSteamContentServer002(CSteamContentServer *pImpl) : m_pImpl(pImpl) {}

    bool LogOn(uint32 uContentServerID) override {
        return m_pImpl->LogOn(uContentServerID);
    }

    bool LogOff() override {
        return m_pImpl->LogOff();
    }

    bool BLoggedOn() override {
        return m_pImpl->BLoggedOn();
    }

    void SendClientContentAuthRequest(CSteamID steamID, uint32 uContentID, uint64 ulSessionToken, bool bTokenPresent) override {
        m_pImpl->SendClientContentAuthRequest(steamID, uContentID, ulSessionToken, bTokenPresent);
    }

    bool BCheckTicket(CSteamID steamID, uint32 uContentID, const void *pvTicketData, uint32 cubTicketLength) override {
        return m_pImpl->BCheckTicket(steamID, uContentID, pvTicketData, cubTicketLength);
    }

};

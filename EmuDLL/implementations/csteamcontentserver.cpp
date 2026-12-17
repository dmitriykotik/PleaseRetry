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

#include "csteamcontentserver.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

bool CSteamContentServer::LogOn(uint32 uContentServerID) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamContentServer::LogOff() {
    PR_LOG("Called stub");
    return false;
}

bool CSteamContentServer::BLoggedOn() {
    PR_LOG("Called stub");
    return false;
}

void CSteamContentServer::SendClientContentAuthRequest(CSteamID steamID, uint32 unContentID) {
    PR_LOG("Called stub");
}

void CSteamContentServer::SendClientContentAuthRequest(CSteamID steamID, uint32 uContentID, uint64 ulSessionToken, bool bTokenPresent) {
    PR_LOG("Called stub");
}

bool CSteamContentServer::BCheckTicket(CSteamID steamID, uint32 uContentID, const void *pvTicketData, uint32 cubTicketLength) {
    PR_LOG("Called stub");
    return false;
}

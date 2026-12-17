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

#include "csteammasterserverupdater.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

void CSteamMasterServerUpdater::SetActive(bool bActive) {
    PR_LOG("Called stub");
}

void CSteamMasterServerUpdater::SetHeartbeatInterval(int iHeartbeatInterval) {
    PR_LOG("Called stub");
}

bool CSteamMasterServerUpdater::HandleIncomingPacket(const void *pData, int cbData, uint32 srcIP, uint16 srcPort) {
    PR_LOG("Called stub");
    return false;
}

int CSteamMasterServerUpdater::GetNextOutgoingPacket(void *pOut, int cbMaxOut, uint32 *pNetAdr, uint16 *pPort) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

void CSteamMasterServerUpdater::SetBasicServerData(unsigned short nProtocolVersion, bool bDedicatedServer, const char *pRegionName, const char *pProductName, unsigned short nMaxReportedClients, bool bPasswordProtected, const char *pGameDescription) {
    PR_LOG("Called stub");
}

void CSteamMasterServerUpdater::ClearAllKeyValues() {
    PR_LOG("Called stub");
}

void CSteamMasterServerUpdater::SetKeyValue(const char *pKey, const char *pValue) {
    PR_LOG("Called stub");
}

void CSteamMasterServerUpdater::NotifyShutdown() {
    PR_LOG("Called stub");
}

bool CSteamMasterServerUpdater::WasRestartRequested() {
    PR_LOG("Called stub");
    return false;
}

void CSteamMasterServerUpdater::ForceHeartbeat() {
    PR_LOG("Called stub");
}

bool CSteamMasterServerUpdater::AddMasterServer(const char *pServerAddress) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamMasterServerUpdater::RemoveMasterServer(const char *pServerAddress) {
    PR_LOG("Called stub");
    return false;
}

int CSteamMasterServerUpdater::GetNumMasterServers() {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

int CSteamMasterServerUpdater::GetMasterServerAddress(int iServer, char *pOut, int outBufferSize) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

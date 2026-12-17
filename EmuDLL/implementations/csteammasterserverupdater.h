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

#include "isteammasterserverupdater.h"

class CEmuContext;

class CSteamMasterServerUpdater {
private:
    CEmuContext *m_pContext;

public:
    explicit CSteamMasterServerUpdater(CEmuContext *pContext) : m_pContext(pContext) {}

    void SetActive(bool bActive);
    void SetHeartbeatInterval(int iHeartbeatInterval);
    bool HandleIncomingPacket(const void *pData, int cbData, uint32 srcIP, uint16 srcPort);
    int GetNextOutgoingPacket(void *pOut, int cbMaxOut, uint32 *pNetAdr, uint16 *pPort);
    void SetBasicServerData(unsigned short nProtocolVersion, bool bDedicatedServer, const char *pRegionName, const char *pProductName, unsigned short nMaxReportedClients, bool bPasswordProtected, const char *pGameDescription);
    void ClearAllKeyValues();
    void SetKeyValue(const char *pKey, const char *pValue);
    void NotifyShutdown();
    bool WasRestartRequested();
    void ForceHeartbeat();
    bool AddMasterServer(const char *pServerAddress);
    bool RemoveMasterServer(const char *pServerAddress);
    int GetNumMasterServers();
    int GetMasterServerAddress(int iServer, char *pOut, int outBufferSize);
};

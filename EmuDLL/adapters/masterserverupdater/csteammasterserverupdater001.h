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

#include "isteammasterserverupdater001.h"
#include "../../implementations/csteammasterserverupdater.h"

class CSteamMasterServerUpdater001 : public ISteamMasterServerUpdater001 {
private:
    CSteamMasterServerUpdater *m_pImpl;

public:
    explicit CSteamMasterServerUpdater001(CSteamMasterServerUpdater *pImpl) : m_pImpl(pImpl) {}

    void SetActive(bool bActive) override {
        m_pImpl->SetActive(bActive);
    }

    void SetHeartbeatInterval(int iHeartbeatInterval) override {
        m_pImpl->SetHeartbeatInterval(iHeartbeatInterval);
    }

    bool HandleIncomingPacket(const void *pData, int cbData, uint32 srcIP, uint16 srcPort) override {
        return m_pImpl->HandleIncomingPacket(pData, cbData, srcIP, srcPort);
    }

    int GetNextOutgoingPacket(void *pOut, int cbMaxOut, uint32 *pNetAdr, uint16 *pPort) override {
        return m_pImpl->GetNextOutgoingPacket(pOut, cbMaxOut, pNetAdr, pPort);
    }

    void SetBasicServerData(unsigned short nProtocolVersion, bool bDedicatedServer, const char *pRegionName, const char *pProductName, unsigned short nMaxReportedClients, bool bPasswordProtected, const char *pGameDescription) override {
        m_pImpl->SetBasicServerData(nProtocolVersion, bDedicatedServer, pRegionName, pProductName, nMaxReportedClients, bPasswordProtected, pGameDescription);
    }

    void ClearAllKeyValues() override {
        m_pImpl->ClearAllKeyValues();
    }

    void SetKeyValue(const char *pKey, const char *pValue) override {
        m_pImpl->SetKeyValue(pKey, pValue);
    }

    void NotifyShutdown() override {
        m_pImpl->NotifyShutdown();
    }

    bool WasRestartRequested() override {
        return m_pImpl->WasRestartRequested();
    }

    void ForceHeartbeat() override {
        m_pImpl->ForceHeartbeat();
    }

    bool AddMasterServer(const char *pServerAddress) override {
        return m_pImpl->AddMasterServer(pServerAddress);
    }

    bool RemoveMasterServer(const char *pServerAddress) override {
        return m_pImpl->RemoveMasterServer(pServerAddress);
    }

    int GetNumMasterServers() override {
        return m_pImpl->GetNumMasterServers();
    }

    int GetMasterServerAddress(int iServer, char *pOut, int outBufferSize) override {
        return m_pImpl->GetMasterServerAddress(iServer, pOut, outBufferSize);
    }

};

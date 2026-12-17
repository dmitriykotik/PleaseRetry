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

#include "isteamnetworkingsockets003.h"
#include "../../implementations/csteamnetworkingsockets.h"

class CSteamNetworkingSockets003 : public ISteamNetworkingSockets003 {
private:
    CSteamNetworkingSockets *m_pImpl;

public:
    explicit CSteamNetworkingSockets003(CSteamNetworkingSockets *pImpl) : m_pImpl(pImpl) {}

    HSteamListenSocket CreateListenSocketIP(const SteamNetworkingIPAddr &localAddress) override {
        return m_pImpl->CreateListenSocketIP(localAddress);
    }

    HSteamNetConnection ConnectByIPAddress(const SteamNetworkingIPAddr &address) override {
        return m_pImpl->ConnectByIPAddress(address);
    }

    HSteamListenSocket CreateListenSocketP2P(int nVirtualPort) override {
        return m_pImpl->CreateListenSocketP2P(nVirtualPort);
    }

    HSteamNetConnection ConnectP2P(const SteamNetworkingIdentity &identityRemote, int nVirtualPort) override {
        return m_pImpl->ConnectP2P(identityRemote, nVirtualPort);
    }

    EResult AcceptConnection(HSteamNetConnection hConn) override {
        return m_pImpl->AcceptConnection(hConn);
    }

    bool CloseConnection(HSteamNetConnection hPeer, int nReason, const char *pszDebug, bool bEnableLinger) override {
        return m_pImpl->CloseConnection(hPeer, nReason, pszDebug, bEnableLinger);
    }

    bool CloseListenSocket(HSteamListenSocket hSocket) override {
        return m_pImpl->CloseListenSocket(hSocket);
    }

    bool SetConnectionUserData(HSteamNetConnection hPeer, int64 nUserData) override {
        return m_pImpl->SetConnectionUserData(hPeer, nUserData);
    }

    int64 GetConnectionUserData(HSteamNetConnection hPeer) override {
        return m_pImpl->GetConnectionUserData(hPeer);
    }

    void SetConnectionName(HSteamNetConnection hPeer, const char *pszName) override {
        m_pImpl->SetConnectionName(hPeer, pszName);
    }

    bool GetConnectionName(HSteamNetConnection hPeer, char *pszName, int nMaxLen) override {
        return m_pImpl->GetConnectionName(hPeer, pszName, nMaxLen);
    }

    EResult SendMessageToConnection(HSteamNetConnection hConn, const void *pData, uint32 cbData, int nSendFlags) override {
        return m_pImpl->SendMessageToConnection(hConn, pData, cbData, nSendFlags);
    }

    EResult FlushMessagesOnConnection(HSteamNetConnection hConn) override {
        return m_pImpl->FlushMessagesOnConnection(hConn);
    }

    int ReceiveMessagesOnConnection(HSteamNetConnection hConn, SteamNetworkingMessage_t **ppOutMessages, int nMaxMessages) override {
        return m_pImpl->ReceiveMessagesOnConnection(hConn, ppOutMessages, nMaxMessages);
    }

    int ReceiveMessagesOnListenSocket(HSteamListenSocket hSocket, SteamNetworkingMessage_t **ppOutMessages, int nMaxMessages) override {
        return m_pImpl->ReceiveMessagesOnListenSocket(hSocket, ppOutMessages, nMaxMessages);
    }

    bool GetConnectionInfo(HSteamNetConnection hConn, SteamNetConnectionInfo_t *pInfo) override {
        return m_pImpl->GetConnectionInfo(hConn, pInfo);
    }

    bool GetQuickConnectionStatus(HSteamNetConnection hConn, SteamNetworkingQuickConnectionStatus *pStats) override {
        return m_pImpl->GetQuickConnectionStatus(hConn, pStats);
    }

    int GetDetailedConnectionStatus(HSteamNetConnection hConn, char *pszBuf, int cbBuf) override {
        return m_pImpl->GetDetailedConnectionStatus(hConn, pszBuf, cbBuf);
    }

    bool GetListenSocketAddress(HSteamListenSocket hSocket, SteamNetworkingIPAddr *address) override {
        return m_pImpl->GetListenSocketAddress(hSocket, address);
    }

    bool CreateSocketPair(HSteamNetConnection *pOutConnection1, HSteamNetConnection *pOutConnection2, bool bUseNetworkLoopback, const SteamNetworkingIdentity *pIdentity1, const SteamNetworkingIdentity *pIdentity2) override {
        return m_pImpl->CreateSocketPair(pOutConnection1, pOutConnection2, bUseNetworkLoopback, pIdentity1, pIdentity2);
    }

    bool GetIdentity(SteamNetworkingIdentity *pIdentity) override {
        return m_pImpl->GetIdentity(pIdentity);
    }

    ESteamNetworkingAvailability InitAuthentication() override {
        return m_pImpl->InitAuthentication();
    }

    ESteamNetworkingAvailability GetAuthenticationStatus(SteamNetAuthenticationStatus_t *pDetails) override {
        return m_pImpl->GetAuthenticationStatus(pDetails);
    }

    bool GetCertificateRequest(int *pcbBlob, void *pBlob, SteamNetworkingErrMsg &errMsg) override {
        return m_pImpl->GetCertificateRequest(pcbBlob, pBlob, errMsg);
    }

    bool SetCertificate(const void *pCertificate, int cbCertificate, SteamNetworkingErrMsg &errMsg) override {
        return m_pImpl->SetCertificate(pCertificate, cbCertificate, errMsg);
    }

    bool ReceivedRelayAuthTicket(const void *pvTicket, int cbTicket, SteamDatagramRelayAuthTicket *pOutParsedTicket) override {
        return m_pImpl->ReceivedRelayAuthTicket(pvTicket, cbTicket, pOutParsedTicket);
    }

    int FindRelayAuthTicketForServer(const SteamNetworkingIdentity &identityGameServer, int nVirtualPort, SteamDatagramRelayAuthTicket *pOutParsedTicket) override {
        return m_pImpl->FindRelayAuthTicketForServer(identityGameServer, nVirtualPort, pOutParsedTicket);
    }

    HSteamNetConnection ConnectToHostedDedicatedServer(const SteamNetworkingIdentity &identityTarget, int nVirtualPort) override {
        return m_pImpl->ConnectToHostedDedicatedServer(identityTarget, nVirtualPort);
    }

    uint16 GetHostedDedicatedServerPort() override {
        return m_pImpl->GetHostedDedicatedServerPort();
    }

    SteamNetworkingPOPID GetHostedDedicatedServerPOPID() override {
        return m_pImpl->GetHostedDedicatedServerPOPID();
    }

    EResult GetHostedDedicatedServerAddress(SteamDatagramHostedAddress *pRouting) override {
        return m_pImpl->GetHostedDedicatedServerAddress_EResult(pRouting);
    }

    HSteamListenSocket CreateHostedDedicatedServerListenSocket(int nVirtualPort) override {
        return m_pImpl->CreateHostedDedicatedServerListenSocket(nVirtualPort);
    }

    EResult GetGameCoordinatorServerLogin(SteamDatagramGameCoordinatorServerLogin *pLoginInfo, int *pcbSignedBlob, void *pBlob) override {
        return m_pImpl->GetGameCoordinatorServerLogin(pLoginInfo, pcbSignedBlob, pBlob);
    }

};

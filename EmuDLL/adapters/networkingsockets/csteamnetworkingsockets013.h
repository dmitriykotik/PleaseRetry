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

#include "isteamnetworkingsockets013.h"
#include "../../implementations/csteamnetworkingsockets.h"

class CSteamNetworkingSockets013 : public ISteamNetworkingSockets013 {
private:
    CSteamNetworkingSockets *m_pImpl;

public:
    explicit CSteamNetworkingSockets013(CSteamNetworkingSockets *pImpl) : m_pImpl(pImpl) {}

    HSteamListenSocket CreateListenSocketIP(const SteamNetworkingIPAddr &localAddress, int nOptions, const SteamNetworkingConfigValue_t *pOptions) override {
        return m_pImpl->CreateListenSocketIP(localAddress, nOptions, pOptions);
    }

    HSteamNetConnection ConnectByIPAddress(const SteamNetworkingIPAddr &address, int nOptions, const SteamNetworkingConfigValue_t *pOptions) override {
        return m_pImpl->ConnectByIPAddress(address, nOptions, pOptions);
    }

    HSteamListenSocket CreateListenSocketP2P(int nLocalVirtualPort, int nOptions, const SteamNetworkingConfigValue_t *pOptions) override {
        return m_pImpl->CreateListenSocketP2P(nLocalVirtualPort, nOptions, pOptions);
    }

    HSteamNetConnection ConnectP2P(const SteamNetworkingIdentity &identityRemote, int nRemoteVirtualPort, int nOptions, const SteamNetworkingConfigValue_t *pOptions) override {
        return m_pImpl->ConnectP2P(identityRemote, nRemoteVirtualPort, nOptions, pOptions);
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

    EResult SendMessageToConnection(HSteamNetConnection hConn, const void *pData, uint32 cbData, int nSendFlags, int64 *pOutMessageNumber) override {
        return m_pImpl->SendMessageToConnection(hConn, pData, cbData, nSendFlags, pOutMessageNumber);
    }

    void SendMessages(int nMessages, SteamNetworkingMessage_t **pMessages, int64 *pOutMessageNumberOrResult, bool bDeleteFailedMessages) override {
        m_pImpl->SendMessages(nMessages, pMessages, pOutMessageNumberOrResult, bDeleteFailedMessages);
    }

    EResult FlushMessagesOnConnection(HSteamNetConnection hConn) override {
        return m_pImpl->FlushMessagesOnConnection(hConn);
    }

    int ReceiveMessagesOnConnection(HSteamNetConnection hConn, SteamNetworkingMessage_t **ppOutMessages, int nMaxMessages) override {
        return m_pImpl->ReceiveMessagesOnConnection(hConn, ppOutMessages, nMaxMessages);
    }

    bool GetConnectionInfo(HSteamNetConnection hConn, SteamNetConnectionInfo_t *pInfo) override {
        return m_pImpl->GetConnectionInfo(hConn, pInfo);
    }

    EResult GetConnectionRealTimeStatus(HSteamNetConnection hConn, SteamNetConnectionRealTimeStatus_t *pStatus, int nLanes, SteamNetConnectionRealTimeLaneStatus_t *pLanes) override {
        return m_pImpl->GetConnectionRealTimeStatus(hConn, pStatus, nLanes, pLanes);
    }

    int GetDetailedConnectionStatus(HSteamNetConnection hConn, char *pszBuf, int cbBuf) override {
        return m_pImpl->GetDetailedConnectionStatus(hConn, pszBuf, cbBuf);
    }

    bool GetListenSocketAddress(HSteamListenSocket hSocket, SteamNetworkingIPAddr *address) override {
        return m_pImpl->GetListenSocketAddress(hSocket, address);
    }

    bool CreateSocketPair(HSteamNetConnection *pOutConnection1, HSteamNetConnection *pOutConnection2, bool bUseNetworkLoopback, const SteamNetworkingIdentity *pPeerIdentity1, const SteamNetworkingIdentity *pPeerIdentity2) override {
        return m_pImpl->CreateSocketPair(pOutConnection1, pOutConnection2, bUseNetworkLoopback, pPeerIdentity1, pPeerIdentity2);
    }

    EResult ConfigureConnectionLanes(HSteamNetConnection hConn, int nNumLanes, const int *pLanePriorities, const uint16 *pLaneWeights) override {
        return m_pImpl->ConfigureConnectionLanes(hConn, nNumLanes, pLanePriorities, pLaneWeights);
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

    HSteamNetPollGroup CreatePollGroup() override {
        return m_pImpl->CreatePollGroup();
    }

    bool DestroyPollGroup(HSteamNetPollGroup hPollGroup) override {
        return m_pImpl->DestroyPollGroup(hPollGroup);
    }

    bool SetConnectionPollGroup(HSteamNetConnection hConn, HSteamNetPollGroup hPollGroup) override {
        return m_pImpl->SetConnectionPollGroup(hConn, hPollGroup);
    }

    int ReceiveMessagesOnPollGroup(HSteamNetPollGroup hPollGroup, SteamNetworkingMessage_t **ppOutMessages, int nMaxMessages) override {
        return m_pImpl->ReceiveMessagesOnPollGroup(hPollGroup, ppOutMessages, nMaxMessages);
    }

    bool ReceivedRelayAuthTicket(const void *pvTicket, int cbTicket, SteamDatagramRelayAuthTicket *pOutParsedTicket) override {
        return m_pImpl->ReceivedRelayAuthTicket(pvTicket, cbTicket, pOutParsedTicket);
    }

    int FindRelayAuthTicketForServer(const SteamNetworkingIdentity &identityGameServer, int nRemoteVirtualPort, SteamDatagramRelayAuthTicket *pOutParsedTicket) override {
        return m_pImpl->FindRelayAuthTicketForServer(identityGameServer, nRemoteVirtualPort, pOutParsedTicket);
    }

    HSteamNetConnection ConnectToHostedDedicatedServer(const SteamNetworkingIdentity &identityTarget, int nRemoteVirtualPort, int nOptions, const SteamNetworkingConfigValue_t *pOptions) override {
        return m_pImpl->ConnectToHostedDedicatedServer(identityTarget, nRemoteVirtualPort, nOptions, pOptions);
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

    HSteamListenSocket CreateHostedDedicatedServerListenSocket(int nLocalVirtualPort, int nOptions, const SteamNetworkingConfigValue_t *pOptions) override {
        return m_pImpl->CreateHostedDedicatedServerListenSocket(nLocalVirtualPort, nOptions, pOptions);
    }

    EResult GetGameCoordinatorServerLogin(SteamDatagramGameCoordinatorServerLogin *pLoginInfo, int *pcbSignedBlob, void *pBlob) override {
        return m_pImpl->GetGameCoordinatorServerLogin(pLoginInfo, pcbSignedBlob, pBlob);
    }

    HSteamNetConnection ConnectP2PCustomSignaling(ISteamNetworkingConnectionSignaling *pSignaling, const SteamNetworkingIdentity *pPeerIdentity, int nRemoteVirtualPort, int nOptions, const SteamNetworkingConfigValue_t *pOptions) override {
        return m_pImpl->ConnectP2PCustomSignaling(pSignaling, pPeerIdentity, nRemoteVirtualPort, nOptions, pOptions);
    }

    bool ReceivedP2PCustomSignal(const void *pMsg, int cbMsg, ISteamNetworkingSignalingRecvContext *pContext) override {
        return m_pImpl->ReceivedP2PCustomSignal(pMsg, cbMsg, pContext);
    }

    bool GetCertificateRequest(int *pcbBlob, void *pBlob, SteamNetworkingErrMsg &errMsg) override {
        return m_pImpl->GetCertificateRequest(pcbBlob, pBlob, errMsg);
    }

    bool SetCertificate(const void *pCertificate, int cbCertificate, SteamNetworkingErrMsg &errMsg) override {
        return m_pImpl->SetCertificate(pCertificate, cbCertificate, errMsg);
    }

    void ResetIdentity(const SteamNetworkingIdentity *pIdentity) override {
        m_pImpl->ResetIdentity(pIdentity);
    }

    void RunCallbacks() override {
        m_pImpl->RunCallbacks();
    }

    bool BeginAsyncRequestFakeIP(int nNumPorts) override {
        return m_pImpl->BeginAsyncRequestFakeIP(nNumPorts);
    }

    void GetFakeIP(int idxFirstPort, SteamNetworkingFakeIPResult_t *pInfo) override {
        m_pImpl->GetFakeIP(idxFirstPort, pInfo);
    }

    HSteamListenSocket CreateListenSocketP2PFakeIP(int idxFakePort, int nOptions, const SteamNetworkingConfigValue_t *pOptions) override {
        return m_pImpl->CreateListenSocketP2PFakeIP(idxFakePort, nOptions, pOptions);
    }

    EResult GetRemoteFakeIPForConnection(HSteamNetConnection hConn, SteamNetworkingIPAddr *pOutAddr) override {
        return m_pImpl->GetRemoteFakeIPForConnection(hConn, pOutAddr);
    }

    ISteamNetworkingFakeUDPPort *CreateFakeUDPPort(int idxFakeServerPort) override {
        return m_pImpl->CreateFakeUDPPort(idxFakeServerPort);
    }

};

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

#include "isteamnetworkingsockets.h"

class CEmuContext;

class CSteamNetworkingSockets {
private:
    CEmuContext *m_pContext;

public:
    explicit CSteamNetworkingSockets(CEmuContext *pContext) : m_pContext(pContext) {}

    HSteamListenSocket CreateListenSocketIP(const SteamNetworkingIPAddr &localAddress);
    HSteamNetConnection ConnectByIPAddress(const SteamNetworkingIPAddr &address);
    HSteamListenSocket CreateListenSocketP2P(int nVirtualPort);
    HSteamNetConnection ConnectP2P(const SteamNetworkingIdentity &identityRemote, int nVirtualPort);
    EResult AcceptConnection(HSteamNetConnection hConn);
    bool CloseConnection(HSteamNetConnection hPeer, int nReason, const char *pszDebug, bool bEnableLinger);
    bool CloseListenSocket(HSteamListenSocket hSocket);
    bool SetConnectionUserData(HSteamNetConnection hPeer, int64 nUserData);
    int64 GetConnectionUserData(HSteamNetConnection hPeer);
    void SetConnectionName(HSteamNetConnection hPeer, const char *pszName);
    bool GetConnectionName(HSteamNetConnection hPeer, char *pszName, int nMaxLen);
    EResult SendMessageToConnection(HSteamNetConnection hConn, const void *pData, uint32 cbData, int nSendFlags);
    EResult FlushMessagesOnConnection(HSteamNetConnection hConn);
    int ReceiveMessagesOnConnection(HSteamNetConnection hConn, SteamNetworkingMessage_t **ppOutMessages, int nMaxMessages);
    int ReceiveMessagesOnListenSocket(HSteamListenSocket hSocket, SteamNetworkingMessage_t **ppOutMessages, int nMaxMessages);
    bool GetConnectionInfo(HSteamNetConnection hConn, SteamNetConnectionInfo_t *pInfo);
    bool GetQuickConnectionStatus(HSteamNetConnection hConn, SteamNetworkingQuickConnectionStatus *pStats);
    int GetDetailedConnectionStatus(HSteamNetConnection hConn, char *pszBuf, int cbBuf);
    bool GetListenSocketAddress(HSteamListenSocket hSocket, SteamNetworkingIPAddr *address);
    bool CreateSocketPair(HSteamNetConnection *pOutConnection1, HSteamNetConnection *pOutConnection2, bool bUseNetworkLoopback, const SteamNetworkingIdentity *pIdentity1, const SteamNetworkingIdentity *pIdentity2);
    bool GetIdentity(SteamNetworkingIdentity *pIdentity);
    bool ReceivedRelayAuthTicket(const void *pvTicket, int cbTicket, SteamDatagramRelayAuthTicket *pOutParsedTicket);
    int FindRelayAuthTicketForServer(const SteamNetworkingIdentity &identityGameServer, int nVirtualPort, SteamDatagramRelayAuthTicket *pOutParsedTicket);
    HSteamNetConnection ConnectToHostedDedicatedServer(const SteamNetworkingIdentity &identityTarget, int nVirtualPort);
    uint16 GetHostedDedicatedServerPort();
    SteamNetworkingPOPID GetHostedDedicatedServerPOPID();
    bool GetHostedDedicatedServerAddress(SteamDatagramHostedAddress *pRouting);
    EResult GetHostedDedicatedServerAddress_EResult(SteamDatagramHostedAddress *pRouting);
    HSteamListenSocket CreateHostedDedicatedServerListenSocket(int nVirtualPort);
    ESteamNetworkingAvailability InitAuthentication();
    ESteamNetworkingAvailability GetAuthenticationStatus(SteamNetAuthenticationStatus_t *pDetails);
    bool GetCertificateRequest(int *pcbBlob, void *pBlob, SteamNetworkingErrMsg &errMsg);
    bool SetCertificate(const void *pCertificate, int cbCertificate, SteamNetworkingErrMsg &errMsg);
    EResult GetGameCoordinatorServerLogin(SteamDatagramGameCoordinatorServerLogin *pLoginInfo, int *pcbSignedBlob, void *pBlob);
    HSteamListenSocket CreateListenSocketIP(const SteamNetworkingIPAddr &localAddress, int nOptions, const SteamNetworkingConfigValue_t *pOptions);
    HSteamNetConnection ConnectByIPAddress(const SteamNetworkingIPAddr &address, int nOptions, const SteamNetworkingConfigValue_t *pOptions);
    HSteamListenSocket CreateListenSocketP2P(int nVirtualPort, int nOptions, const SteamNetworkingConfigValue_t *pOptions);
    HSteamNetConnection ConnectP2P(const SteamNetworkingIdentity &identityRemote, int nVirtualPort, int nOptions, const SteamNetworkingConfigValue_t *pOptions);
    EResult SendMessageToConnection(HSteamNetConnection hConn, const void *pData, uint32 cbData, int nSendFlags, int64 *pOutMessageNumber);
    void SendMessages(int nMessages, SteamNetworkingMessage_t *const *pMessages, int64 *pOutMessageNumberOrResult);
    HSteamNetConnection ConnectToHostedDedicatedServer(const SteamNetworkingIdentity &identityTarget, int nVirtualPort, int nOptions, const SteamNetworkingConfigValue_t *pOptions);
    HSteamListenSocket CreateHostedDedicatedServerListenSocket(int nVirtualPort, int nOptions, const SteamNetworkingConfigValue_t *pOptions);
    HSteamNetConnection ConnectP2PCustomSignaling(ISteamNetworkingConnectionCustomSignaling *pSignaling, const SteamNetworkingIdentity *pPeerIdentity, int nOptions, const SteamNetworkingConfigValue_t *pOptions);
    bool ReceivedP2PCustomSignal(const void *pMsg, int cbMsg, ISteamNetworkingCustomSignalingRecvContext *pContext);
    HSteamNetPollGroup CreatePollGroup();
    bool DestroyPollGroup(HSteamNetPollGroup hPollGroup);
    bool SetConnectionPollGroup(HSteamNetConnection hConn, HSteamNetPollGroup hPollGroup);
    int ReceiveMessagesOnPollGroup(HSteamNetPollGroup hPollGroup, SteamNetworkingMessage_t **ppOutMessages, int nMaxMessages);
    HSteamNetConnection ConnectP2PCustomSignaling(ISteamNetworkingConnectionSignaling *pSignaling, const SteamNetworkingIdentity *pPeerIdentity, int nRemoteVirtualPort, int nOptions, const SteamNetworkingConfigValue_t *pOptions);
    void RunCallbacks();
    EResult GetConnectionRealTimeStatus(HSteamNetConnection hConn, SteamNetConnectionRealTimeStatus_t *pStatus, int nLanes, SteamNetConnectionRealTimeLaneStatus_t *pLanes);
    EResult ConfigureConnectionLanes(HSteamNetConnection hConn, int nNumLanes, const int *pLanePriorities, const uint16 *pLaneWeights);
    void ResetIdentity(const SteamNetworkingIdentity *pIdentity);
    bool BeginAsyncRequestFakeIP(int nNumPorts);
    void GetFakeIP(int idxFirstPort, SteamNetworkingFakeIPResult_t *pInfo);
    HSteamListenSocket CreateListenSocketP2PFakeIP(int idxFakePort, int nOptions, const SteamNetworkingConfigValue_t *pOptions);
    EResult GetRemoteFakeIPForConnection(HSteamNetConnection hConn, SteamNetworkingIPAddr *pOutAddr);
    ISteamNetworkingFakeUDPPort *CreateFakeUDPPort(int idxFakeServerPort);
    void SendMessages(int nMessages, SteamNetworkingMessage_t **pMessages, int64 *pOutMessageNumberOrResult, bool bDeleteFailedMessages);
};

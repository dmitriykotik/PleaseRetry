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

#include "csteamnetworkingsockets.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

HSteamListenSocket CSteamNetworkingSockets::CreateListenSocketIP(const SteamNetworkingIPAddr &localAddress) {
    PR_LOG("Called stub");
    return static_cast<HSteamListenSocket>(0);
}

HSteamNetConnection CSteamNetworkingSockets::ConnectByIPAddress(const SteamNetworkingIPAddr &address) {
    PR_LOG("Called stub");
    return static_cast<HSteamNetConnection>(0);
}

HSteamListenSocket CSteamNetworkingSockets::CreateListenSocketP2P(int nVirtualPort) {
    PR_LOG("Called stub");
    return static_cast<HSteamListenSocket>(0);
}

HSteamNetConnection CSteamNetworkingSockets::ConnectP2P(const SteamNetworkingIdentity &identityRemote, int nVirtualPort) {
    PR_LOG("Called stub");
    return static_cast<HSteamNetConnection>(0);
}

EResult CSteamNetworkingSockets::AcceptConnection(HSteamNetConnection hConn) {
    PR_LOG("Called stub");
    return k_EResultOK;
}

bool CSteamNetworkingSockets::CloseConnection(HSteamNetConnection hPeer, int nReason, const char *pszDebug, bool bEnableLinger) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworkingSockets::CloseListenSocket(HSteamListenSocket hSocket) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworkingSockets::SetConnectionUserData(HSteamNetConnection hPeer, int64 nUserData) {
    PR_LOG("Called stub");
    return false;
}

int64 CSteamNetworkingSockets::GetConnectionUserData(HSteamNetConnection hPeer) {
    PR_LOG("Called stub");
    return static_cast<int64>(0);
}

void CSteamNetworkingSockets::SetConnectionName(HSteamNetConnection hPeer, const char *pszName) {
    PR_LOG("Called stub");
}

bool CSteamNetworkingSockets::GetConnectionName(HSteamNetConnection hPeer, char *pszName, int nMaxLen) {
    PR_LOG("Called stub");
    return false;
}

EResult CSteamNetworkingSockets::SendMessageToConnection(HSteamNetConnection hConn, const void *pData, uint32 cbData, int nSendFlags) {
    PR_LOG("Called stub");
    return k_EResultOK;
}

EResult CSteamNetworkingSockets::FlushMessagesOnConnection(HSteamNetConnection hConn) {
    PR_LOG("Called stub");
    return k_EResultOK;
}

int CSteamNetworkingSockets::ReceiveMessagesOnConnection(HSteamNetConnection hConn, SteamNetworkingMessage_t **ppOutMessages, int nMaxMessages) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

int CSteamNetworkingSockets::ReceiveMessagesOnListenSocket(HSteamListenSocket hSocket, SteamNetworkingMessage_t **ppOutMessages, int nMaxMessages) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

bool CSteamNetworkingSockets::GetConnectionInfo(HSteamNetConnection hConn, SteamNetConnectionInfo_t *pInfo) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworkingSockets::GetQuickConnectionStatus(HSteamNetConnection hConn, SteamNetworkingQuickConnectionStatus *pStats) {
    PR_LOG("Called stub");
    return false;
}

int CSteamNetworkingSockets::GetDetailedConnectionStatus(HSteamNetConnection hConn, char *pszBuf, int cbBuf) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

bool CSteamNetworkingSockets::GetListenSocketAddress(HSteamListenSocket hSocket, SteamNetworkingIPAddr *address) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworkingSockets::CreateSocketPair(HSteamNetConnection *pOutConnection1, HSteamNetConnection *pOutConnection2, bool bUseNetworkLoopback, const SteamNetworkingIdentity *pIdentity1, const SteamNetworkingIdentity *pIdentity2) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworkingSockets::GetIdentity(SteamNetworkingIdentity *pIdentity) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworkingSockets::ReceivedRelayAuthTicket(const void *pvTicket, int cbTicket, SteamDatagramRelayAuthTicket *pOutParsedTicket) {
    PR_LOG("Called stub");
    return false;
}

int CSteamNetworkingSockets::FindRelayAuthTicketForServer(const SteamNetworkingIdentity &identityGameServer, int nVirtualPort, SteamDatagramRelayAuthTicket *pOutParsedTicket) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

HSteamNetConnection CSteamNetworkingSockets::ConnectToHostedDedicatedServer(const SteamNetworkingIdentity &identityTarget, int nVirtualPort) {
    PR_LOG("Called stub");
    return static_cast<HSteamNetConnection>(0);
}

uint16 CSteamNetworkingSockets::GetHostedDedicatedServerPort() {
    PR_LOG("Called stub");
    return static_cast<uint16>(0);
}

SteamNetworkingPOPID CSteamNetworkingSockets::GetHostedDedicatedServerPOPID() {
    PR_LOG("Called stub");
    return static_cast<SteamNetworkingPOPID>(0);
}

bool CSteamNetworkingSockets::GetHostedDedicatedServerAddress(SteamDatagramHostedAddress *pRouting) {
    PR_LOG("Called stub");
    return false;
}

EResult CSteamNetworkingSockets::GetHostedDedicatedServerAddress_EResult(SteamDatagramHostedAddress *pRouting) {
    PR_LOG("Called stub");
    return k_EResultOK;
}

HSteamListenSocket CSteamNetworkingSockets::CreateHostedDedicatedServerListenSocket(int nVirtualPort) {
    PR_LOG("Called stub");
    return static_cast<HSteamListenSocket>(0);
}

ESteamNetworkingAvailability CSteamNetworkingSockets::InitAuthentication() {
    PR_LOG("Called stub");
    return static_cast<ESteamNetworkingAvailability>(0);
}

ESteamNetworkingAvailability CSteamNetworkingSockets::GetAuthenticationStatus(SteamNetAuthenticationStatus_t *pDetails) {
    PR_LOG("Called stub");
    return static_cast<ESteamNetworkingAvailability>(0);
}

bool CSteamNetworkingSockets::GetCertificateRequest(int *pcbBlob, void *pBlob, SteamNetworkingErrMsg &errMsg) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworkingSockets::SetCertificate(const void *pCertificate, int cbCertificate, SteamNetworkingErrMsg &errMsg) {
    PR_LOG("Called stub");
    return false;
}

EResult CSteamNetworkingSockets::GetGameCoordinatorServerLogin(SteamDatagramGameCoordinatorServerLogin *pLoginInfo, int *pcbSignedBlob, void *pBlob) {
    PR_LOG("Called stub");
    return k_EResultOK;
}

HSteamListenSocket CSteamNetworkingSockets::CreateListenSocketIP(const SteamNetworkingIPAddr &localAddress, int nOptions, const SteamNetworkingConfigValue_t *pOptions) {
    PR_LOG("Called stub");
    return static_cast<HSteamListenSocket>(0);
}

HSteamNetConnection CSteamNetworkingSockets::ConnectByIPAddress(const SteamNetworkingIPAddr &address, int nOptions, const SteamNetworkingConfigValue_t *pOptions) {
    PR_LOG("Called stub");
    return static_cast<HSteamNetConnection>(0);
}

HSteamListenSocket CSteamNetworkingSockets::CreateListenSocketP2P(int nVirtualPort, int nOptions, const SteamNetworkingConfigValue_t *pOptions) {
    PR_LOG("Called stub");
    return static_cast<HSteamListenSocket>(0);
}

HSteamNetConnection CSteamNetworkingSockets::ConnectP2P(const SteamNetworkingIdentity &identityRemote, int nVirtualPort, int nOptions, const SteamNetworkingConfigValue_t *pOptions) {
    PR_LOG("Called stub");
    return static_cast<HSteamNetConnection>(0);
}

EResult CSteamNetworkingSockets::SendMessageToConnection(HSteamNetConnection hConn, const void *pData, uint32 cbData, int nSendFlags, int64 *pOutMessageNumber) {
    PR_LOG("Called stub");
    return k_EResultOK;
}

void CSteamNetworkingSockets::SendMessages(int nMessages, SteamNetworkingMessage_t *const *pMessages, int64 *pOutMessageNumberOrResult) {
    PR_LOG("Called stub");
}

HSteamNetConnection CSteamNetworkingSockets::ConnectToHostedDedicatedServer(const SteamNetworkingIdentity &identityTarget, int nVirtualPort, int nOptions, const SteamNetworkingConfigValue_t *pOptions) {
    PR_LOG("Called stub");
    return static_cast<HSteamNetConnection>(0);
}

HSteamListenSocket CSteamNetworkingSockets::CreateHostedDedicatedServerListenSocket(int nVirtualPort, int nOptions, const SteamNetworkingConfigValue_t *pOptions) {
    PR_LOG("Called stub");
    return static_cast<HSteamListenSocket>(0);
}

HSteamNetConnection CSteamNetworkingSockets::ConnectP2PCustomSignaling(ISteamNetworkingConnectionCustomSignaling *pSignaling, const SteamNetworkingIdentity *pPeerIdentity, int nOptions, const SteamNetworkingConfigValue_t *pOptions) {
    PR_LOG("Called stub");
    return static_cast<HSteamNetConnection>(0);
}

bool CSteamNetworkingSockets::ReceivedP2PCustomSignal(const void *pMsg, int cbMsg, ISteamNetworkingCustomSignalingRecvContext *pContext) {
    PR_LOG("Called stub");
    return false;
}

HSteamNetPollGroup CSteamNetworkingSockets::CreatePollGroup() {
    PR_LOG("Called stub");
    return static_cast<HSteamNetPollGroup>(0);
}

bool CSteamNetworkingSockets::DestroyPollGroup(HSteamNetPollGroup hPollGroup) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworkingSockets::SetConnectionPollGroup(HSteamNetConnection hConn, HSteamNetPollGroup hPollGroup) {
    PR_LOG("Called stub");
    return false;
}

int CSteamNetworkingSockets::ReceiveMessagesOnPollGroup(HSteamNetPollGroup hPollGroup, SteamNetworkingMessage_t **ppOutMessages, int nMaxMessages) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

HSteamNetConnection CSteamNetworkingSockets::ConnectP2PCustomSignaling(ISteamNetworkingConnectionSignaling *pSignaling, const SteamNetworkingIdentity *pPeerIdentity, int nRemoteVirtualPort, int nOptions, const SteamNetworkingConfigValue_t *pOptions) {
    PR_LOG("Called stub");
    return static_cast<HSteamNetConnection>(0);
}

void CSteamNetworkingSockets::RunCallbacks() {
    PR_LOG("Called stub");
}

EResult CSteamNetworkingSockets::GetConnectionRealTimeStatus(HSteamNetConnection hConn, SteamNetConnectionRealTimeStatus_t *pStatus, int nLanes, SteamNetConnectionRealTimeLaneStatus_t *pLanes) {
    PR_LOG("Called stub");
    return k_EResultOK;
}

EResult CSteamNetworkingSockets::ConfigureConnectionLanes(HSteamNetConnection hConn, int nNumLanes, const int *pLanePriorities, const uint16 *pLaneWeights) {
    PR_LOG("Called stub");
    return k_EResultOK;
}

void CSteamNetworkingSockets::ResetIdentity(const SteamNetworkingIdentity *pIdentity) {
    PR_LOG("Called stub");
}

bool CSteamNetworkingSockets::BeginAsyncRequestFakeIP(int nNumPorts) {
    PR_LOG("Called stub");
    return false;
}

void CSteamNetworkingSockets::GetFakeIP(int idxFirstPort, SteamNetworkingFakeIPResult_t *pInfo) {
    PR_LOG("Called stub");
}

HSteamListenSocket CSteamNetworkingSockets::CreateListenSocketP2PFakeIP(int idxFakePort, int nOptions, const SteamNetworkingConfigValue_t *pOptions) {
    PR_LOG("Called stub");
    return static_cast<HSteamListenSocket>(0);
}

EResult CSteamNetworkingSockets::GetRemoteFakeIPForConnection(HSteamNetConnection hConn, SteamNetworkingIPAddr *pOutAddr) {
    PR_LOG("Called stub");
    return k_EResultOK;
}

ISteamNetworkingFakeUDPPort *CSteamNetworkingSockets::CreateFakeUDPPort(int idxFakeServerPort) {
    PR_LOG("Called stub");
    return nullptr;
}

void CSteamNetworkingSockets::SendMessages(int nMessages, SteamNetworkingMessage_t **pMessages, int64 *pOutMessageNumberOrResult, bool bDeleteFailedMessages) {
    PR_LOG("Called stub");
}

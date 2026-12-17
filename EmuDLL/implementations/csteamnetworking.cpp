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

#include "csteamnetworking.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

SNetListenSocket_t CSteamNetworking::CreateListenSocket(int nVirtualP2PPort, uint32 nIP, uint16 nPort) {
    PR_LOG("Called stub");
    return static_cast<SNetListenSocket_t>(0);
}

SNetSocket_t CSteamNetworking::CreateP2PConnectionSocket(CSteamID steamIDTarget, int nVirtualPort, int nTimeoutSec) {
    PR_LOG("Called stub");
    return static_cast<SNetSocket_t>(0);
}

SNetSocket_t CSteamNetworking::CreateConnectionSocket(uint32 nIP, uint16 nPort, int nTimeoutSec) {
    PR_LOG("Called stub");
    return static_cast<SNetSocket_t>(0);
}

bool CSteamNetworking::DestroySocket(SNetSocket_t hSocket, bool bNotifyRemoteEnd) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworking::DestroyListenSocket(SNetListenSocket_t hSocket, bool bNotifyRemoteEnd) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworking::SendDataOnSocket(SNetSocket_t hSocket, void *pubData, uint32 cubData, bool bReliable) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworking::IsDataAvailableOnSocket(SNetSocket_t hSocket, uint32 *pcubMsgSize) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworking::RetrieveDataFromSocket(SNetSocket_t hSocket, void *pubDest, uint32 cubDest, uint32 *pcubMsgSize) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworking::IsDataAvailable(SNetListenSocket_t hListenSocket, uint32 *pcubMsgSize, SNetSocket_t *phSocket) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworking::RetrieveData(SNetListenSocket_t hListenSocket, void *pubDest, uint32 cubDest, uint32 *pcubMsgSize, SNetSocket_t *phSocket) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworking::GetSocketInfo(SNetSocket_t hSocket, CSteamID *pSteamIDRemote, int *peSocketStatus, uint32 *punIPRemote, uint16 *punPortRemote) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworking::GetListenSocketInfo(SNetListenSocket_t hListenSocket, uint32 *pnIP, uint16 *pnPort) {
    PR_LOG("Called stub");
    return false;
}

SNetListenSocket_t CSteamNetworking::CreateListenSocket(int nVirtualP2PPort, uint32 nIP, uint16 nPort, bool bAllowUseOfPacketRelay) {
    PR_LOG("Called stub");
    return static_cast<SNetListenSocket_t>(0);
}

SNetSocket_t CSteamNetworking::CreateP2PConnectionSocket(CSteamID steamIDTarget, int nVirtualPort, int nTimeoutSec, bool bAllowUseOfPacketRelay) {
    PR_LOG("Called stub");
    return static_cast<SNetSocket_t>(0);
}

ESNetSocketConnectionType CSteamNetworking::GetSocketConnectionType(SNetSocket_t hSocket) {
    PR_LOG("Called stub");
    return static_cast<ESNetSocketConnectionType>(0);
}

int CSteamNetworking::GetMaxPacketSize(SNetSocket_t hSocket) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

bool CSteamNetworking::SendP2PPacket(CSteamID steamIDRemote, const void *pubData, uint32 cubData, EP2PSend eP2PSendType) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworking::IsP2PPacketAvailable(uint32 *pcubMsgSize) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworking::ReadP2PPacket(void *pubDest, uint32 cubDest, uint32 *pcubMsgSize, CSteamID *psteamIDRemote) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworking::AcceptP2PSessionWithUser(CSteamID steamIDRemote) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworking::CloseP2PSessionWithUser(CSteamID steamIDRemote) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworking::GetP2PSessionState(CSteamID steamIDRemote, P2PSessionState_t *pConnectionState) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworking::SendP2PPacket(CSteamID steamIDRemote, const void *pubData, uint32 cubData, EP2PSend eP2PSendType, int nVirtualPort) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworking::IsP2PPacketAvailable(uint32 *pcubMsgSize, int nVirtualPort) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworking::ReadP2PPacket(void *pubDest, uint32 cubDest, uint32 *pcubMsgSize, CSteamID *psteamIDRemote, int nVirtualPort) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworking::CloseP2PChannelWithUser(CSteamID steamIDRemote, int nChannel) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworking::AllowP2PPacketRelay(bool bAllow) {
    PR_LOG("Called stub");
    return false;
}

SNetListenSocket_t CSteamNetworking::CreateListenSocket(int nVirtualP2PPort, SteamIPAddress_t nIP, uint16 nPort, bool bAllowUseOfPacketRelay) {
    PR_LOG("Called stub");
    return static_cast<SNetListenSocket_t>(0);
}

SNetSocket_t CSteamNetworking::CreateConnectionSocket(SteamIPAddress_t nIP, uint16 nPort, int nTimeoutSec) {
    PR_LOG("Called stub");
    return static_cast<SNetSocket_t>(0);
}

bool CSteamNetworking::GetSocketInfo(SNetSocket_t hSocket, CSteamID *pSteamIDRemote, int *peSocketStatus, SteamIPAddress_t *punIPRemote, uint16 *punPortRemote) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworking::GetListenSocketInfo(SNetListenSocket_t hListenSocket, SteamIPAddress_t *pnIP, uint16 *pnPort) {
    PR_LOG("Called stub");
    return false;
}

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

#include "isteamnetworking006.h"
#include "../../implementations/csteamnetworking.h"

class CSteamNetworking006 : public ISteamNetworking006 {
private:
    CSteamNetworking *m_pImpl;

public:
    explicit CSteamNetworking006(CSteamNetworking *pImpl) : m_pImpl(pImpl) {}

    bool SendP2PPacket(CSteamID steamIDRemote, const void *pubData, uint32 cubData, EP2PSend eP2PSendType, int nChannel = 0) override {
        return m_pImpl->SendP2PPacket(steamIDRemote, pubData, cubData, eP2PSendType, nChannel);
    }

    bool IsP2PPacketAvailable(uint32 *pcubMsgSize, int nChannel = 0) override {
        return m_pImpl->IsP2PPacketAvailable(pcubMsgSize, nChannel);
    }

    bool ReadP2PPacket(void *pubDest, uint32 cubDest, uint32 *pcubMsgSize, CSteamID *psteamIDRemote, int nChannel = 0) override {
        return m_pImpl->ReadP2PPacket(pubDest, cubDest, pcubMsgSize, psteamIDRemote, nChannel);
    }

    bool AcceptP2PSessionWithUser(CSteamID steamIDRemote) override {
        return m_pImpl->AcceptP2PSessionWithUser(steamIDRemote);
    }

    bool CloseP2PSessionWithUser(CSteamID steamIDRemote) override {
        return m_pImpl->CloseP2PSessionWithUser(steamIDRemote);
    }

    bool CloseP2PChannelWithUser(CSteamID steamIDRemote, int nChannel) override {
        return m_pImpl->CloseP2PChannelWithUser(steamIDRemote, nChannel);
    }

    bool GetP2PSessionState(CSteamID steamIDRemote, P2PSessionState_t *pConnectionState) override {
        return m_pImpl->GetP2PSessionState(steamIDRemote, pConnectionState);
    }

    bool AllowP2PPacketRelay(bool bAllow) override {
        return m_pImpl->AllowP2PPacketRelay(bAllow);
    }

    SNetListenSocket_t CreateListenSocket(int nVirtualP2PPort, SteamIPAddress_t nIP, uint16 nPort, bool bAllowUseOfPacketRelay) override {
        return m_pImpl->CreateListenSocket(nVirtualP2PPort, nIP, nPort, bAllowUseOfPacketRelay);
    }

    SNetSocket_t CreateP2PConnectionSocket(CSteamID steamIDTarget, int nVirtualPort, int nTimeoutSec, bool bAllowUseOfPacketRelay) override {
        return m_pImpl->CreateP2PConnectionSocket(steamIDTarget, nVirtualPort, nTimeoutSec, bAllowUseOfPacketRelay);
    }

    SNetSocket_t CreateConnectionSocket(SteamIPAddress_t nIP, uint16 nPort, int nTimeoutSec) override {
        return m_pImpl->CreateConnectionSocket(nIP, nPort, nTimeoutSec);
    }

    bool DestroySocket(SNetSocket_t hSocket, bool bNotifyRemoteEnd) override {
        return m_pImpl->DestroySocket(hSocket, bNotifyRemoteEnd);
    }

    bool DestroyListenSocket(SNetListenSocket_t hSocket, bool bNotifyRemoteEnd) override {
        return m_pImpl->DestroyListenSocket(hSocket, bNotifyRemoteEnd);
    }

    bool SendDataOnSocket(SNetSocket_t hSocket, void *pubData, uint32 cubData, bool bReliable) override {
        return m_pImpl->SendDataOnSocket(hSocket, pubData, cubData, bReliable);
    }

    bool IsDataAvailableOnSocket(SNetSocket_t hSocket, uint32 *pcubMsgSize) override {
        return m_pImpl->IsDataAvailableOnSocket(hSocket, pcubMsgSize);
    }

    bool RetrieveDataFromSocket(SNetSocket_t hSocket, void *pubDest, uint32 cubDest, uint32 *pcubMsgSize) override {
        return m_pImpl->RetrieveDataFromSocket(hSocket, pubDest, cubDest, pcubMsgSize);
    }

    bool IsDataAvailable(SNetListenSocket_t hListenSocket, uint32 *pcubMsgSize, SNetSocket_t *phSocket) override {
        return m_pImpl->IsDataAvailable(hListenSocket, pcubMsgSize, phSocket);
    }

    bool RetrieveData(SNetListenSocket_t hListenSocket, void *pubDest, uint32 cubDest, uint32 *pcubMsgSize, SNetSocket_t *phSocket) override {
        return m_pImpl->RetrieveData(hListenSocket, pubDest, cubDest, pcubMsgSize, phSocket);
    }

    bool GetSocketInfo(SNetSocket_t hSocket, CSteamID *pSteamIDRemote, int *peSocketStatus, SteamIPAddress_t *punIPRemote, uint16 *punPortRemote) override {
        return m_pImpl->GetSocketInfo(hSocket, pSteamIDRemote, peSocketStatus, punIPRemote, punPortRemote);
    }

    bool GetListenSocketInfo(SNetListenSocket_t hListenSocket, SteamIPAddress_t *pnIP, uint16 *pnPort) override {
        return m_pImpl->GetListenSocketInfo(hListenSocket, pnIP, pnPort);
    }

    ESNetSocketConnectionType GetSocketConnectionType(SNetSocket_t hSocket) override {
        return m_pImpl->GetSocketConnectionType(hSocket);
    }

    int GetMaxPacketSize(SNetSocket_t hSocket) override {
        return m_pImpl->GetMaxPacketSize(hSocket);
    }

};

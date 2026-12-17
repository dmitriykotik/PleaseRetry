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

#include "isteamnetworkingmessages002.h"
#include "../../implementations/csteamnetworkingmessages.h"

class CSteamNetworkingMessages002 : public ISteamNetworkingMessages002 {
private:
    CSteamNetworkingMessages *m_pImpl;

public:
    explicit CSteamNetworkingMessages002(CSteamNetworkingMessages *pImpl) : m_pImpl(pImpl) {}

    EResult SendMessageToUser(const SteamNetworkingIdentity &identityRemote, const void *pubData, uint32 cubData, int nSendFlags, int nRemoteChannel) override {
        return m_pImpl->SendMessageToUser(identityRemote, pubData, cubData, nSendFlags, nRemoteChannel);
    }

    int ReceiveMessagesOnChannel(int nLocalChannel, SteamNetworkingMessage_t **ppOutMessages, int nMaxMessages) override {
        return m_pImpl->ReceiveMessagesOnChannel(nLocalChannel, ppOutMessages, nMaxMessages);
    }

    bool AcceptSessionWithUser(const SteamNetworkingIdentity &identityRemote) override {
        return m_pImpl->AcceptSessionWithUser(identityRemote);
    }

    bool CloseSessionWithUser(const SteamNetworkingIdentity &identityRemote) override {
        return m_pImpl->CloseSessionWithUser(identityRemote);
    }

    bool CloseChannelWithUser(const SteamNetworkingIdentity &identityRemote, int nLocalChannel) override {
        return m_pImpl->CloseChannelWithUser(identityRemote, nLocalChannel);
    }

    ESteamNetworkingConnectionState GetSessionConnectionInfo(const SteamNetworkingIdentity &identityRemote, SteamNetConnectionInfo_t *pConnectionInfo, SteamNetConnectionRealTimeStatus_t *pQuickStatus) override {
        return m_pImpl->GetSessionConnectionInfo(identityRemote, pConnectionInfo, pQuickStatus);
    }

};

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

#include "csteamnetworkingmessages.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

EResult CSteamNetworkingMessages::SendMessageToUser(const SteamNetworkingIdentity &identityRemote, const void *pubData, uint32 cubData, int nSendFlags, int nRemoteChannel) {
    PR_LOG("Called stub");
    return k_EResultOK;
}

int CSteamNetworkingMessages::ReceiveMessagesOnChannel(int nLocalChannel, SteamNetworkingMessage_t **ppOutMessages, int nMaxMessages) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

bool CSteamNetworkingMessages::AcceptSessionWithUser(const SteamNetworkingIdentity &identityRemote) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworkingMessages::CloseSessionWithUser(const SteamNetworkingIdentity &identityRemote) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworkingMessages::CloseChannelWithUser(const SteamNetworkingIdentity &identityRemote, int nLocalChannel) {
    PR_LOG("Called stub");
    return false;
}

ESteamNetworkingConnectionState CSteamNetworkingMessages::GetSessionConnectionInfo(const SteamNetworkingIdentity &identityRemote, SteamNetConnectionInfo_t *pConnectionInfo, SteamNetConnectionRealTimeStatus_t *pQuickStatus) {
    PR_LOG("Called stub");
    return static_cast<ESteamNetworkingConnectionState>(0);
}

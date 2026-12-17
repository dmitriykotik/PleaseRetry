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

#include "ipc_pipe.h"
#include "image_mgr.h"
#include "ticket_mgr.h"
#include "gc_mgr.h"

#include "../implementations/csteamapplist.h"
#include "../implementations/csteamapps.h"
#include "../implementations/csteamappticket.h"
#include "../implementations/csteamclient.h"
#include "../implementations/csteamcontentserver.h"
#include "../implementations/csteamcontroller.h"
#include "../implementations/csteamfriends.h"
#include "../implementations/csteamgamecoordinator.h"
#include "../implementations/csteamgamesearch.h"
#include "../implementations/csteamgameserver.h"
#include "../implementations/csteamgameserverstats.h"
#include "../implementations/csteamgamestats.h"
#include "../implementations/csteamhtmlsurface.h"
#include "../implementations/csteamhttp.h"
#include "../implementations/csteaminput.h"
#include "../implementations/csteaminventory.h"
#include "../implementations/csteammasterserverupdater.h"
#include "../implementations/csteammatchmaking.h"
#include "../implementations/csteammatchmakingservers.h"
#include "../implementations/csteammusic.h"
#include "../implementations/csteammusicremote.h"
#include "../implementations/csteamnetworking.h"
#include "../implementations/csteamnetworkingmessages.h"
#include "../implementations/csteamnetworkingsockets.h"
#include "../implementations/csteamnetworkingutils.h"
#include "../implementations/csteamparentalsettings.h"
#include "../implementations/csteamparties.h"
#include "../implementations/csteamremoteplay.h"
#include "../implementations/csteamremotestorage.h"
#include "../implementations/csteamscreenshots.h"
#include "../implementations/csteamtimeline.h"
#include "../implementations/csteamtv.h"
#include "../implementations/csteamugc.h"
#include "../implementations/csteamunifiedmessages.h"
#include "../implementations/csteamuser.h"
#include "../implementations/csteamuserstats.h"
#include "../implementations/csteamutils.h"
#include "../implementations/csteamvideo.h"

#pragma pack(push, 1)
struct HandshakePacket {
    uint16_t opcode = 1;
    uint32_t appId  = 730;
};

struct ProfileData {
    uint32_t accountId = 0;
    char personaName[64] = {};
    char language[32]    = {};
    char country[8]      = {};
};
#pragma pack(pop)

class CEmuContext {
public:
    static CEmuContext &Get();
    CEmuContext();

    void *ResolveInterface(const char *pszVersion);

    CIpcPipe m_Ipc;
    ProfileData m_Profile;

    CImageMgr  m_ImageMgr;
    CTicketMgr m_TicketMgr;
    CGameCoordinatorMgr m_GCMgr;

    CSteamAppList m_AppList;
    CSteamApps m_Apps;
    CSteamAppTicket m_AppTicket;
    CSteamClient m_Client;
    CSteamContentServer m_ContentServer;
    CSteamController m_Controller;
    CSteamFriends m_Friends;
    CSteamGameCoordinator m_GameCoordinator;
    CSteamGameSearch m_GameSearch;
    CSteamGameServer m_GameServer;
    CSteamGameServerStats m_GameServerStats;
    CSteamGameStats m_GameStats;
    CSteamHTMLSurface m_HTMLSurface;
    CSteamHTTP m_HTTP;
    CSteamInput m_Input;
    CSteamInventory m_Inventory;
    CSteamMasterServerUpdater m_MasterServerUpdater;
    CSteamMatchmaking m_Matchmaking;
    CSteamMatchmakingServers m_MatchmakingServers;
    CSteamMusic m_Music;
    CSteamMusicRemote m_MusicRemote;
    CSteamNetworking m_Networking;
    CSteamNetworkingMessages m_NetworkingMessages;
    CSteamNetworkingSockets m_NetworkingSockets;
    CSteamNetworkingUtils m_NetworkingUtils;
    CSteamParentalSettings m_ParentalSettings;
    CSteamParties m_Parties;
    CSteamRemotePlay m_RemotePlay;
    CSteamRemoteStorage m_RemoteStorage;
    CSteamScreenshots m_Screenshots;
    CSteamTimeline m_Timeline;
    CSteamTV m_TV;
    CSteamUGC m_UGC;
    CSteamUnifiedMessages m_UnifiedMessages;
    CSteamUser m_User;
    CSteamUserStats m_UserStats;
    CSteamUtils m_Utils;
    CSteamVideo m_Video;
};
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

#include "emu_context.h"
#include "logger.h"
#include <cstring>

#include "../adapters/applist/csteamapplist001.h"
#include "../adapters/apps/csteamapps001.h"
#include "../adapters/apps/csteamapps002.h"
#include "../adapters/apps/csteamapps003.h"
#include "../adapters/apps/csteamapps004.h"
#include "../adapters/apps/csteamapps005.h"
#include "../adapters/apps/csteamapps006.h"
#include "../adapters/apps/csteamapps007.h"
#include "../adapters/apps/csteamapps008.h"
#include "../adapters/apps/csteamapps009.h"
#include "../adapters/appticket/csteamappticket001.h"
#include "../adapters/client/csteamclient007.h"
#include "../adapters/client/csteamclient008.h"
#include "../adapters/client/csteamclient009.h"
#include "../adapters/client/csteamclient010.h"
#include "../adapters/client/csteamclient011.h"
#include "../adapters/client/csteamclient012.h"
#include "../adapters/client/csteamclient013.h"
#include "../adapters/client/csteamclient014.h"
#include "../adapters/client/csteamclient015.h"
#include "../adapters/client/csteamclient016.h"
#include "../adapters/client/csteamclient017.h"
#include "../adapters/client/csteamclient018.h"
#include "../adapters/client/csteamclient019.h"
#include "../adapters/client/csteamclient020.h"
#include "../adapters/client/csteamclient021.h"
#include "../adapters/client/csteamclient023.h"
#include "../adapters/contentserver/csteamcontentserver001.h"
#include "../adapters/contentserver/csteamcontentserver002.h"
#include "../adapters/controller/csteamcontroller001.h"
#include "../adapters/controller/csteamcontroller003.h"
#include "../adapters/controller/csteamcontroller004.h"
#include "../adapters/controller/csteamcontroller005.h"
#include "../adapters/controller/csteamcontroller006.h"
#include "../adapters/controller/csteamcontroller007.h"
#include "../adapters/controller/csteamcontroller008.h"
#include "../adapters/friends/csteamfriends003.h"
#include "../adapters/friends/csteamfriends004.h"
#include "../adapters/friends/csteamfriends005.h"
#include "../adapters/friends/csteamfriends006.h"
#include "../adapters/friends/csteamfriends007.h"
#include "../adapters/friends/csteamfriends008.h"
#include "../adapters/friends/csteamfriends009.h"
#include "../adapters/friends/csteamfriends010.h"
#include "../adapters/friends/csteamfriends011.h"
#include "../adapters/friends/csteamfriends012.h"
#include "../adapters/friends/csteamfriends013.h"
#include "../adapters/friends/csteamfriends014.h"
#include "../adapters/friends/csteamfriends015.h"
#include "../adapters/friends/csteamfriends016.h"
#include "../adapters/friends/csteamfriends017.h"
#include "../adapters/friends/csteamfriends018.h"
#include "../adapters/gamecoordinator/csteamgamecoordinator001.h"
#include "../adapters/gamesearch/csteamgamesearch001.h"
#include "../adapters/gameserver/csteamgameserver002.h"
#include "../adapters/gameserver/csteamgameserver003.h"
#include "../adapters/gameserver/csteamgameserver004.h"
#include "../adapters/gameserver/csteamgameserver005.h"
#include "../adapters/gameserver/csteamgameserver006.h"
#include "../adapters/gameserver/csteamgameserver007.h"
#include "../adapters/gameserver/csteamgameserver008.h"
#include "../adapters/gameserver/csteamgameserver009.h"
#include "../adapters/gameserver/csteamgameserver010.h"
#include "../adapters/gameserver/csteamgameserver011.h"
#include "../adapters/gameserver/csteamgameserver012.h"
#include "../adapters/gameserver/csteamgameserver013.h"
#include "../adapters/gameserver/csteamgameserver014.h"
#include "../adapters/gameserver/csteamgameserver015.h"
#include "../adapters/gameserverstats/csteamgameserverstats001.h"
#include "../adapters/gamestats/csteamgamestats001.h"
#include "../adapters/htmlsurface/csteamhtmlsurface001.h"
#include "../adapters/htmlsurface/csteamhtmlsurface002.h"
#include "../adapters/htmlsurface/csteamhtmlsurface003.h"
#include "../adapters/htmlsurface/csteamhtmlsurface004.h"
#include "../adapters/htmlsurface/csteamhtmlsurface005.h"
#include "../adapters/http/csteamhttp001.h"
#include "../adapters/http/csteamhttp002.h"
#include "../adapters/http/csteamhttp003.h"
#include "../adapters/input/csteaminput001.h"
#include "../adapters/input/csteaminput002.h"
#include "../adapters/input/csteaminput005.h"
#include "../adapters/input/csteaminput006.h"
#include "../adapters/input/csteaminput007.h"
#include "../adapters/inventory/csteaminventory001.h"
#include "../adapters/inventory/csteaminventory002.h"
#include "../adapters/inventory/csteaminventory003.h"
#include "../adapters/masterserverupdater/csteammasterserverupdater001.h"
#include "../adapters/matchmaking/csteammatchmaking001.h"
#include "../adapters/matchmaking/csteammatchmaking002.h"
#include "../adapters/matchmaking/csteammatchmaking003.h"
#include "../adapters/matchmaking/csteammatchmaking004.h"
#include "../adapters/matchmaking/csteammatchmaking005.h"
#include "../adapters/matchmaking/csteammatchmaking006.h"
#include "../adapters/matchmaking/csteammatchmaking007.h"
#include "../adapters/matchmaking/csteammatchmaking008.h"
#include "../adapters/matchmaking/csteammatchmaking009.h"
#include "../adapters/matchmakingservers/csteammatchmakingservers001.h"
#include "../adapters/matchmakingservers/csteammatchmakingservers002.h"
#include "../adapters/matchmakingservers/csteammatchmakingservers003.h"
#include "../adapters/music/csteammusic001.h"
#include "../adapters/musicremote/csteammusicremote001.h"
#include "../adapters/networking/csteamnetworking001.h"
#include "../adapters/networking/csteamnetworking002.h"
#include "../adapters/networking/csteamnetworking003.h"
#include "../adapters/networking/csteamnetworking004.h"
#include "../adapters/networking/csteamnetworking005.h"
#include "../adapters/networking/csteamnetworking006.h"
#include "../adapters/networkingmessages/csteamnetworkingmessages002.h"
#include "../adapters/networkingsockets/csteamnetworkingsockets002.h"
#include "../adapters/networkingsockets/csteamnetworkingsockets003.h"
#include "../adapters/networkingsockets/csteamnetworkingsockets004.h"
#include "../adapters/networkingsockets/csteamnetworkingsockets006.h"
#include "../adapters/networkingsockets/csteamnetworkingsockets008.h"
#include "../adapters/networkingsockets/csteamnetworkingsockets009.h"
#include "../adapters/networkingsockets/csteamnetworkingsockets012.h"
#include "../adapters/networkingsockets/csteamnetworkingsockets013.h"
#include "../adapters/networkingutils/csteamnetworkingutils001.h"
#include "../adapters/networkingutils/csteamnetworkingutils002.h"
#include "../adapters/networkingutils/csteamnetworkingutils003.h"
#include "../adapters/networkingutils/csteamnetworkingutils004.h"
#include "../adapters/parentalsettings/csteamparentalsettings001.h"
#include "../adapters/parties/csteamparties002.h"
#include "../adapters/remoteplay/csteamremoteplay001.h"
#include "../adapters/remoteplay/csteamremoteplay002.h"
#include "../adapters/remoteplay/csteamremoteplay003.h"
#include "../adapters/remoteplay/csteamremoteplay004.h"
#include "../adapters/remotestorage/csteamremotestorage001.h"
#include "../adapters/remotestorage/csteamremotestorage002.h"
#include "../adapters/remotestorage/csteamremotestorage003.h"
#include "../adapters/remotestorage/csteamremotestorage004.h"
#include "../adapters/remotestorage/csteamremotestorage005.h"
#include "../adapters/remotestorage/csteamremotestorage006.h"
#include "../adapters/remotestorage/csteamremotestorage007.h"
#include "../adapters/remotestorage/csteamremotestorage008.h"
#include "../adapters/remotestorage/csteamremotestorage009.h"
#include "../adapters/remotestorage/csteamremotestorage010.h"
#include "../adapters/remotestorage/csteamremotestorage011.h"
#include "../adapters/remotestorage/csteamremotestorage012.h"
#include "../adapters/remotestorage/csteamremotestorage013.h"
#include "../adapters/remotestorage/csteamremotestorage014.h"
#include "../adapters/remotestorage/csteamremotestorage016.h"
#include "../adapters/screenshots/csteamscreenshots001.h"
#include "../adapters/screenshots/csteamscreenshots002.h"
#include "../adapters/screenshots/csteamscreenshots003.h"
#include "../adapters/timeline/csteamtimeline001.h"
#include "../adapters/timeline/csteamtimeline004.h"
#include "../adapters/tv/csteamtv001.h"
#include "../adapters/ugc/csteamugc001.h"
#include "../adapters/ugc/csteamugc002.h"
#include "../adapters/ugc/csteamugc003.h"
#include "../adapters/ugc/csteamugc004.h"
#include "../adapters/ugc/csteamugc005.h"
#include "../adapters/ugc/csteamugc006.h"
#include "../adapters/ugc/csteamugc007.h"
#include "../adapters/ugc/csteamugc008.h"
#include "../adapters/ugc/csteamugc009.h"
#include "../adapters/ugc/csteamugc010.h"
#include "../adapters/ugc/csteamugc012.h"
#include "../adapters/ugc/csteamugc013.h"
#include "../adapters/ugc/csteamugc014.h"
#include "../adapters/ugc/csteamugc015.h"
#include "../adapters/ugc/csteamugc016.h"
#include "../adapters/ugc/csteamugc017.h"
#include "../adapters/ugc/csteamugc018.h"
#include "../adapters/ugc/csteamugc020.h"
#include "../adapters/ugc/csteamugc021.h"
#include "../adapters/unifiedmessages/csteamunifiedmessages001.h"
#include "../adapters/user/csteamuser009.h"
#include "../adapters/user/csteamuser010.h"
#include "../adapters/user/csteamuser011.h"
#include "../adapters/user/csteamuser012.h"
#include "../adapters/user/csteamuser013.h"
#include "../adapters/user/csteamuser014.h"
#include "../adapters/user/csteamuser015.h"
#include "../adapters/user/csteamuser016.h"
#include "../adapters/user/csteamuser017.h"
#include "../adapters/user/csteamuser018.h"
#include "../adapters/user/csteamuser019.h"
#include "../adapters/user/csteamuser020.h"
#include "../adapters/user/csteamuser021.h"
#include "../adapters/user/csteamuser022.h"
#include "../adapters/user/csteamuser023.h"
#include "../adapters/userstats/csteamuserstats001.h"
#include "../adapters/userstats/csteamuserstats002.h"
#include "../adapters/userstats/csteamuserstats003.h"
#include "../adapters/userstats/csteamuserstats004.h"
#include "../adapters/userstats/csteamuserstats005.h"
#include "../adapters/userstats/csteamuserstats006.h"
#include "../adapters/userstats/csteamuserstats007.h"
#include "../adapters/userstats/csteamuserstats008.h"
#include "../adapters/userstats/csteamuserstats009.h"
#include "../adapters/userstats/csteamuserstats010.h"
#include "../adapters/userstats/csteamuserstats011.h"
#include "../adapters/userstats/csteamuserstats012.h"
#include "../adapters/userstats/csteamuserstats013.h"
#include "../adapters/utils/csteamutils002.h"
#include "../adapters/utils/csteamutils003.h"
#include "../adapters/utils/csteamutils004.h"
#include "../adapters/utils/csteamutils005.h"
#include "../adapters/utils/csteamutils006.h"
#include "../adapters/utils/csteamutils007.h"
#include "../adapters/utils/csteamutils008.h"
#include "../adapters/utils/csteamutils009.h"
#include "../adapters/utils/csteamutils010.h"
#include "../adapters/utils/csteamutils011.h"
#include "../adapters/video/csteamvideo001.h"
#include "../adapters/video/csteamvideo002.h"
#include "../adapters/video/csteamvideo007.h"

CEmuContext &CEmuContext::Get() {
    static CEmuContext s_Instance;
    return s_Instance;
}

CEmuContext::CEmuContext()
    : m_AppList(this),
      m_Apps(this),
      m_AppTicket(this),
      m_Client(this),
      m_ContentServer(this),
      m_Controller(this),
      m_Friends(this),
      m_GameCoordinator(this),
      m_GameSearch(this),
      m_GameServer(this),
      m_GameServerStats(this),
      m_GameStats(this),
      m_HTMLSurface(this),
      m_HTTP(this),
      m_Input(this),
      m_Inventory(this),
      m_MasterServerUpdater(this),
      m_Matchmaking(this),
      m_MatchmakingServers(this),
      m_Music(this),
      m_MusicRemote(this),
      m_Networking(this),
      m_NetworkingMessages(this),
      m_NetworkingSockets(this),
      m_NetworkingUtils(this),
      m_ParentalSettings(this),
      m_Parties(this),
      m_RemotePlay(this),
      m_RemoteStorage(this),
      m_Screenshots(this),
      m_Timeline(this),
      m_TV(this),
      m_UGC(this),
      m_UnifiedMessages(this),
      m_User(this),
      m_UserStats(this),
      m_Utils(this),
      m_Video(this) { }

void *CEmuContext::ResolveInterface(const char *pszVersion) {
    if (!pszVersion) return nullptr;
    PR_LOG("Requesting interface: \"%s\"", pszVersion);

    if (std::strcmp(pszVersion, STEAMAPPLIST_INTERFACE_VERSION_001) == 0) {
        static CSteamAppList001 s_CSteamAppList001(&m_AppList);
        return &s_CSteamAppList001;
    }
    if (std::strcmp(pszVersion, STEAMAPPS_INTERFACE_VERSION_001) == 0) {
        static CSteamApps001 s_CSteamApps001(&m_Apps);
        return &s_CSteamApps001;
    }
    if (std::strcmp(pszVersion, STEAMAPPS_INTERFACE_VERSION_002) == 0) {
        static CSteamApps002 s_CSteamApps002(&m_Apps);
        return &s_CSteamApps002;
    }
    if (std::strcmp(pszVersion, STEAMAPPS_INTERFACE_VERSION_003) == 0) {
        static CSteamApps003 s_CSteamApps003(&m_Apps);
        return &s_CSteamApps003;
    }
    if (std::strcmp(pszVersion, STEAMAPPS_INTERFACE_VERSION_004) == 0) {
        static CSteamApps004 s_CSteamApps004(&m_Apps);
        return &s_CSteamApps004;
    }
    if (std::strcmp(pszVersion, STEAMAPPS_INTERFACE_VERSION_005) == 0) {
        static CSteamApps005 s_CSteamApps005(&m_Apps);
        return &s_CSteamApps005;
    }
    if (std::strcmp(pszVersion, STEAMAPPS_INTERFACE_VERSION_006) == 0) {
        static CSteamApps006 s_CSteamApps006(&m_Apps);
        return &s_CSteamApps006;
    }
    if (std::strcmp(pszVersion, STEAMAPPS_INTERFACE_VERSION_007) == 0) {
        static CSteamApps007 s_CSteamApps007(&m_Apps);
        return &s_CSteamApps007;
    }
    if (std::strcmp(pszVersion, STEAMAPPS_INTERFACE_VERSION_008) == 0) {
        static CSteamApps008 s_CSteamApps008(&m_Apps);
        return &s_CSteamApps008;
    }
    if (std::strcmp(pszVersion, STEAMAPPS_INTERFACE_VERSION_009) == 0) {
        static CSteamApps009 s_CSteamApps009(&m_Apps);
        return &s_CSteamApps009;
    }
    if (std::strcmp(pszVersion, STEAMAPPTICKET_INTERFACE_VERSION_001) == 0) {
        static CSteamAppTicket001 s_CSteamAppTicket001(&m_AppTicket);
        return &s_CSteamAppTicket001;
    }
    if (std::strcmp(pszVersion, STEAMCLIENT_INTERFACE_VERSION_007) == 0) {
        static CSteamClient007 s_CSteamClient007(&m_Client);
        return &s_CSteamClient007;
    }
    if (std::strcmp(pszVersion, STEAMCLIENT_INTERFACE_VERSION_008) == 0) {
        static CSteamClient008 s_CSteamClient008(&m_Client);
        return &s_CSteamClient008;
    }
    if (std::strcmp(pszVersion, STEAMCLIENT_INTERFACE_VERSION_009) == 0) {
        static CSteamClient009 s_CSteamClient009(&m_Client);
        return &s_CSteamClient009;
    }
    if (std::strcmp(pszVersion, STEAMCLIENT_INTERFACE_VERSION_010) == 0) {
        static CSteamClient010 s_CSteamClient010(&m_Client);
        return &s_CSteamClient010;
    }
    if (std::strcmp(pszVersion, STEAMCLIENT_INTERFACE_VERSION_011) == 0) {
        static CSteamClient011 s_CSteamClient011(&m_Client);
        return &s_CSteamClient011;
    }
    if (std::strcmp(pszVersion, STEAMCLIENT_INTERFACE_VERSION_012) == 0) {
        static CSteamClient012 s_CSteamClient012(&m_Client);
        return &s_CSteamClient012;
    }
    if (std::strcmp(pszVersion, STEAMCLIENT_INTERFACE_VERSION_013) == 0) {
        static CSteamClient013 s_CSteamClient013(&m_Client);
        return &s_CSteamClient013;
    }
    if (std::strcmp(pszVersion, STEAMCLIENT_INTERFACE_VERSION_014) == 0) {
        static CSteamClient014 s_CSteamClient014(&m_Client);
        return &s_CSteamClient014;
    }
    if (std::strcmp(pszVersion, STEAMCLIENT_INTERFACE_VERSION_015) == 0) {
        static CSteamClient015 s_CSteamClient015(&m_Client);
        return &s_CSteamClient015;
    }
    if (std::strcmp(pszVersion, STEAMCLIENT_INTERFACE_VERSION_016) == 0) {
        static CSteamClient016 s_CSteamClient016(&m_Client);
        return &s_CSteamClient016;
    }
    if (std::strcmp(pszVersion, STEAMCLIENT_INTERFACE_VERSION_017) == 0) {
        static CSteamClient017 s_CSteamClient017(&m_Client);
        return &s_CSteamClient017;
    }
    if (std::strcmp(pszVersion, STEAMCLIENT_INTERFACE_VERSION_018) == 0) {
        static CSteamClient018 s_CSteamClient018(&m_Client);
        return &s_CSteamClient018;
    }
    if (std::strcmp(pszVersion, STEAMCLIENT_INTERFACE_VERSION_019) == 0) {
        static CSteamClient019 s_CSteamClient019(&m_Client);
        return &s_CSteamClient019;
    }
    if (std::strcmp(pszVersion, STEAMCLIENT_INTERFACE_VERSION_020) == 0) {
        static CSteamClient020 s_CSteamClient020(&m_Client);
        return &s_CSteamClient020;
    }
    if (std::strcmp(pszVersion, STEAMCLIENT_INTERFACE_VERSION_021) == 0) {
        static CSteamClient021 s_CSteamClient021(&m_Client);
        return &s_CSteamClient021;
    }
    if (std::strcmp(pszVersion, STEAMCLIENT_INTERFACE_VERSION_023) == 0) {
        static CSteamClient023 s_CSteamClient023(&m_Client);
        return &s_CSteamClient023;
    }
    if (std::strcmp(pszVersion, STEAMCONTENTSERVER_INTERFACE_VERSION_001) == 0) {
        static CSteamContentServer001 s_CSteamContentServer001(&m_ContentServer);
        return &s_CSteamContentServer001;
    }
    if (std::strcmp(pszVersion, STEAMCONTENTSERVER_INTERFACE_VERSION_002) == 0) {
        static CSteamContentServer002 s_CSteamContentServer002(&m_ContentServer);
        return &s_CSteamContentServer002;
    }
    if (std::strcmp(pszVersion, STEAMCONTROLLER_INTERFACE_VERSION_001) == 0) {
        static CSteamController001 s_CSteamController001(&m_Controller);
        return &s_CSteamController001;
    }
    if (std::strcmp(pszVersion, "STEAMCONTROLLER_INTERFACE_VERSION") == 0) {
        static CSteamController001 s_CSteamController001_Legacy(&m_Controller);
        return &s_CSteamController001_Legacy;
    }
    if (std::strcmp(pszVersion, STEAMCONTROLLER_INTERFACE_VERSION_003) == 0) {
        static CSteamController003 s_CSteamController003(&m_Controller);
        return &s_CSteamController003;
    }
    if (std::strcmp(pszVersion, STEAMCONTROLLER_INTERFACE_VERSION_004) == 0) {
        static CSteamController004 s_CSteamController004(&m_Controller);
        return &s_CSteamController004;
    }
    if (std::strcmp(pszVersion, STEAMCONTROLLER_INTERFACE_VERSION_005) == 0) {
        static CSteamController005 s_CSteamController005(&m_Controller);
        return &s_CSteamController005;
    }
    if (std::strcmp(pszVersion, STEAMCONTROLLER_INTERFACE_VERSION_006) == 0) {
        static CSteamController006 s_CSteamController006(&m_Controller);
        return &s_CSteamController006;
    }
    if (std::strcmp(pszVersion, STEAMCONTROLLER_INTERFACE_VERSION_007) == 0) {
        static CSteamController007 s_CSteamController007(&m_Controller);
        return &s_CSteamController007;
    }
    if (std::strcmp(pszVersion, STEAMCONTROLLER_INTERFACE_VERSION_008) == 0) {
        static CSteamController008 s_CSteamController008(&m_Controller);
        return &s_CSteamController008;
    }
    if (std::strcmp(pszVersion, STEAMFRIENDS_INTERFACE_VERSION_003) == 0) {
        static CSteamFriends003 s_CSteamFriends003(&m_Friends);
        return &s_CSteamFriends003;
    }
    if (std::strcmp(pszVersion, STEAMFRIENDS_INTERFACE_VERSION_004) == 0) {
        static CSteamFriends004 s_CSteamFriends004(&m_Friends);
        return &s_CSteamFriends004;
    }
    if (std::strcmp(pszVersion, STEAMFRIENDS_INTERFACE_VERSION_005) == 0) {
        static CSteamFriends005 s_CSteamFriends005(&m_Friends);
        return &s_CSteamFriends005;
    }
    if (std::strcmp(pszVersion, STEAMFRIENDS_INTERFACE_VERSION_006) == 0) {
        static CSteamFriends006 s_CSteamFriends006(&m_Friends);
        return &s_CSteamFriends006;
    }
    if (std::strcmp(pszVersion, STEAMFRIENDS_INTERFACE_VERSION_007) == 0) {
        static CSteamFriends007 s_CSteamFriends007(&m_Friends);
        return &s_CSteamFriends007;
    }
    if (std::strcmp(pszVersion, STEAMFRIENDS_INTERFACE_VERSION_008) == 0) {
        static CSteamFriends008 s_CSteamFriends008(&m_Friends);
        return &s_CSteamFriends008;
    }
    if (std::strcmp(pszVersion, STEAMFRIENDS_INTERFACE_VERSION_009) == 0) {
        static CSteamFriends009 s_CSteamFriends009(&m_Friends);
        return &s_CSteamFriends009;
    }
    if (std::strcmp(pszVersion, STEAMFRIENDS_INTERFACE_VERSION_010) == 0) {
        static CSteamFriends010 s_CSteamFriends010(&m_Friends);
        return &s_CSteamFriends010;
    }
    if (std::strcmp(pszVersion, STEAMFRIENDS_INTERFACE_VERSION_011) == 0) {
        static CSteamFriends011 s_CSteamFriends011(&m_Friends);
        return &s_CSteamFriends011;
    }
    if (std::strcmp(pszVersion, STEAMFRIENDS_INTERFACE_VERSION_012) == 0) {
        static CSteamFriends012 s_CSteamFriends012(&m_Friends);
        return &s_CSteamFriends012;
    }
    if (std::strcmp(pszVersion, STEAMFRIENDS_INTERFACE_VERSION_013) == 0) {
        static CSteamFriends013 s_CSteamFriends013(&m_Friends);
        return &s_CSteamFriends013;
    }
    if (std::strcmp(pszVersion, STEAMFRIENDS_INTERFACE_VERSION_014) == 0) {
        static CSteamFriends014 s_CSteamFriends014(&m_Friends);
        return &s_CSteamFriends014;
    }
    if (std::strcmp(pszVersion, STEAMFRIENDS_INTERFACE_VERSION_015) == 0) {
        static CSteamFriends015 s_CSteamFriends015(&m_Friends);
        return &s_CSteamFriends015;
    }
    if (std::strcmp(pszVersion, STEAMFRIENDS_INTERFACE_VERSION_016) == 0) {
        static CSteamFriends016 s_CSteamFriends016(&m_Friends);
        return &s_CSteamFriends016;
    }
    if (std::strcmp(pszVersion, STEAMFRIENDS_INTERFACE_VERSION_017) == 0) {
        static CSteamFriends017 s_CSteamFriends017(&m_Friends);
        return &s_CSteamFriends017;
    }
    if (std::strcmp(pszVersion, STEAMFRIENDS_INTERFACE_VERSION_018) == 0) {
        static CSteamFriends018 s_CSteamFriends018(&m_Friends);
        return &s_CSteamFriends018;
    }
    if (std::strcmp(pszVersion, STEAMGAMECOORDINATOR_INTERFACE_VERSION_001) == 0) {
        static CSteamGameCoordinator001 s_CSteamGameCoordinator001(&m_GameCoordinator);
        return &s_CSteamGameCoordinator001;
    }
    if (std::strcmp(pszVersion, STEAMGAMESEARCH_INTERFACE_VERSION_001) == 0) {
        static CSteamGameSearch001 s_CSteamGameSearch001(&m_GameSearch);
        return &s_CSteamGameSearch001;
    }
    if (std::strcmp(pszVersion, STEAMGAMESERVER_INTERFACE_VERSION_002) == 0) {
        static CSteamGameServer002 s_CSteamGameServer002(&m_GameServer);
        return &s_CSteamGameServer002;
    }
    if (std::strcmp(pszVersion, STEAMGAMESERVER_INTERFACE_VERSION_003) == 0) {
        static CSteamGameServer003 s_CSteamGameServer003(&m_GameServer);
        return &s_CSteamGameServer003;
    }
    if (std::strcmp(pszVersion, STEAMGAMESERVER_INTERFACE_VERSION_004) == 0) {
        static CSteamGameServer004 s_CSteamGameServer004(&m_GameServer);
        return &s_CSteamGameServer004;
    }
    if (std::strcmp(pszVersion, STEAMGAMESERVER_INTERFACE_VERSION_005) == 0) {
        static CSteamGameServer005 s_CSteamGameServer005(&m_GameServer);
        return &s_CSteamGameServer005;
    }
    if (std::strcmp(pszVersion, STEAMGAMESERVER_INTERFACE_VERSION_006) == 0) {
        static CSteamGameServer006 s_CSteamGameServer006(&m_GameServer);
        return &s_CSteamGameServer006;
    }
    if (std::strcmp(pszVersion, STEAMGAMESERVER_INTERFACE_VERSION_007) == 0) {
        static CSteamGameServer007 s_CSteamGameServer007(&m_GameServer);
        return &s_CSteamGameServer007;
    }
    if (std::strcmp(pszVersion, STEAMGAMESERVER_INTERFACE_VERSION_008) == 0) {
        static CSteamGameServer008 s_CSteamGameServer008(&m_GameServer);
        return &s_CSteamGameServer008;
    }
    if (std::strcmp(pszVersion, STEAMGAMESERVER_INTERFACE_VERSION_009) == 0) {
        static CSteamGameServer009 s_CSteamGameServer009(&m_GameServer);
        return &s_CSteamGameServer009;
    }
    if (std::strcmp(pszVersion, STEAMGAMESERVER_INTERFACE_VERSION_010) == 0) {
        static CSteamGameServer010 s_CSteamGameServer010(&m_GameServer);
        return &s_CSteamGameServer010;
    }
    if (std::strcmp(pszVersion, STEAMGAMESERVER_INTERFACE_VERSION_011) == 0) {
        static CSteamGameServer011 s_CSteamGameServer011(&m_GameServer);
        return &s_CSteamGameServer011;
    }
    if (std::strcmp(pszVersion, STEAMGAMESERVER_INTERFACE_VERSION_012) == 0) {
        static CSteamGameServer012 s_CSteamGameServer012(&m_GameServer);
        return &s_CSteamGameServer012;
    }
    if (std::strcmp(pszVersion, STEAMGAMESERVER_INTERFACE_VERSION_013) == 0) {
        static CSteamGameServer013 s_CSteamGameServer013(&m_GameServer);
        return &s_CSteamGameServer013;
    }
    if (std::strcmp(pszVersion, STEAMGAMESERVER_INTERFACE_VERSION_014) == 0) {
        static CSteamGameServer014 s_CSteamGameServer014(&m_GameServer);
        return &s_CSteamGameServer014;
    }
    if (std::strcmp(pszVersion, STEAMGAMESERVER_INTERFACE_VERSION_015) == 0) {
        static CSteamGameServer015 s_CSteamGameServer015(&m_GameServer);
        return &s_CSteamGameServer015;
    }
    if (std::strcmp(pszVersion, STEAMGAMESERVERSTATS_INTERFACE_VERSION_001) == 0) {
        static CSteamGameServerStats001 s_CSteamGameServerStats001(&m_GameServerStats);
        return &s_CSteamGameServerStats001;
    }
    if (std::strcmp(pszVersion, STEAMGAMESTATS_INTERFACE_VERSION_001) == 0) {
        static CSteamGameStats001 s_CSteamGameStats001(&m_GameStats);
        return &s_CSteamGameStats001;
    }
    if (std::strcmp(pszVersion, STEAMHTMLSURFACE_INTERFACE_VERSION_001) == 0) {
        static CSteamHTMLSurface001 s_CSteamHTMLSurface001(&m_HTMLSurface);
        return &s_CSteamHTMLSurface001;
    }
    if (std::strcmp(pszVersion, STEAMHTMLSURFACE_INTERFACE_VERSION_002) == 0) {
        static CSteamHTMLSurface002 s_CSteamHTMLSurface002(&m_HTMLSurface);
        return &s_CSteamHTMLSurface002;
    }
    if (std::strcmp(pszVersion, STEAMHTMLSURFACE_INTERFACE_VERSION_003) == 0) {
        static CSteamHTMLSurface003 s_CSteamHTMLSurface003(&m_HTMLSurface);
        return &s_CSteamHTMLSurface003;
    }
    if (std::strcmp(pszVersion, STEAMHTMLSURFACE_INTERFACE_VERSION_004) == 0) {
        static CSteamHTMLSurface004 s_CSteamHTMLSurface004(&m_HTMLSurface);
        return &s_CSteamHTMLSurface004;
    }
    if (std::strcmp(pszVersion, STEAMHTMLSURFACE_INTERFACE_VERSION_005) == 0) {
        static CSteamHTMLSurface005 s_CSteamHTMLSurface005(&m_HTMLSurface);
        return &s_CSteamHTMLSurface005;
    }
    if (std::strcmp(pszVersion, STEAMHTTP_INTERFACE_VERSION_001) == 0) {
        static CSteamHTTP001 s_CSteamHTTP001(&m_HTTP);
        return &s_CSteamHTTP001;
    }
    if (std::strcmp(pszVersion, STEAMHTTP_INTERFACE_VERSION_002) == 0) {
        static CSteamHTTP002 s_CSteamHTTP002(&m_HTTP);
        return &s_CSteamHTTP002;
    }
    if (std::strcmp(pszVersion, STEAMHTTP_INTERFACE_VERSION_003) == 0) {
        static CSteamHTTP003 s_CSteamHTTP003(&m_HTTP);
        return &s_CSteamHTTP003;
    }
    if (std::strcmp(pszVersion, STEAMINPUT_INTERFACE_VERSION_001) == 0) {
        static CSteamInput001 s_CSteamInput001(&m_Input);
        return &s_CSteamInput001;
    }
    if (std::strcmp(pszVersion, STEAMINPUT_INTERFACE_VERSION_002) == 0) {
        static CSteamInput002 s_CSteamInput002(&m_Input);
        return &s_CSteamInput002;
    }
    if (std::strcmp(pszVersion, STEAMINPUT_INTERFACE_VERSION_005) == 0) {
        static CSteamInput005 s_CSteamInput005(&m_Input);
        return &s_CSteamInput005;
    }
    if (std::strcmp(pszVersion, STEAMINPUT_INTERFACE_VERSION_006) == 0) {
        static CSteamInput006 s_CSteamInput006(&m_Input);
        return &s_CSteamInput006;
    }
    if (std::strcmp(pszVersion, STEAMINPUT_INTERFACE_VERSION_007) == 0) {
        static CSteamInput007 s_CSteamInput007(&m_Input);
        return &s_CSteamInput007;
    }
    if (std::strcmp(pszVersion, STEAMINVENTORY_INTERFACE_VERSION_001) == 0) {
        static CSteamInventory001 s_CSteamInventory001(&m_Inventory);
        return &s_CSteamInventory001;
    }
    if (std::strcmp(pszVersion, STEAMINVENTORY_INTERFACE_VERSION_002) == 0) {
        static CSteamInventory002 s_CSteamInventory002(&m_Inventory);
        return &s_CSteamInventory002;
    }
    if (std::strcmp(pszVersion, STEAMINVENTORY_INTERFACE_VERSION_003) == 0) {
        static CSteamInventory003 s_CSteamInventory003(&m_Inventory);
        return &s_CSteamInventory003;
    }
    if (std::strcmp(pszVersion, STEAMMASTERSERVERUPDATER_INTERFACE_VERSION_001) == 0) {
        static CSteamMasterServerUpdater001 s_CSteamMasterServerUpdater001(&m_MasterServerUpdater);
        return &s_CSteamMasterServerUpdater001;
    }
    if (std::strcmp(pszVersion, STEAMMATCHMAKING_INTERFACE_VERSION_001) == 0) {
        static CSteamMatchmaking001 s_CSteamMatchmaking001(&m_Matchmaking);
        return &s_CSteamMatchmaking001;
    }
    if (std::strcmp(pszVersion, STEAMMATCHMAKING_INTERFACE_VERSION_002) == 0) {
        static CSteamMatchmaking002 s_CSteamMatchmaking002(&m_Matchmaking);
        return &s_CSteamMatchmaking002;
    }
    if (std::strcmp(pszVersion, STEAMMATCHMAKING_INTERFACE_VERSION_003) == 0) {
        static CSteamMatchmaking003 s_CSteamMatchmaking003(&m_Matchmaking);
        return &s_CSteamMatchmaking003;
    }
    if (std::strcmp(pszVersion, STEAMMATCHMAKING_INTERFACE_VERSION_004) == 0) {
        static CSteamMatchmaking004 s_CSteamMatchmaking004(&m_Matchmaking);
        return &s_CSteamMatchmaking004;
    }
    if (std::strcmp(pszVersion, STEAMMATCHMAKING_INTERFACE_VERSION_005) == 0) {
        static CSteamMatchmaking005 s_CSteamMatchmaking005(&m_Matchmaking);
        return &s_CSteamMatchmaking005;
    }
    if (std::strcmp(pszVersion, STEAMMATCHMAKING_INTERFACE_VERSION_006) == 0) {
        static CSteamMatchmaking006 s_CSteamMatchmaking006(&m_Matchmaking);
        return &s_CSteamMatchmaking006;
    }
    if (std::strcmp(pszVersion, STEAMMATCHMAKING_INTERFACE_VERSION_007) == 0) {
        static CSteamMatchmaking007 s_CSteamMatchmaking007(&m_Matchmaking);
        return &s_CSteamMatchmaking007;
    }
    if (std::strcmp(pszVersion, STEAMMATCHMAKING_INTERFACE_VERSION_008) == 0) {
        static CSteamMatchmaking008 s_CSteamMatchmaking008(&m_Matchmaking);
        return &s_CSteamMatchmaking008;
    }
    if (std::strcmp(pszVersion, STEAMMATCHMAKING_INTERFACE_VERSION_009) == 0) {
        static CSteamMatchmaking009 s_CSteamMatchmaking009(&m_Matchmaking);
        return &s_CSteamMatchmaking009;
    }
    if (std::strcmp(pszVersion, STEAMMATCHMAKINGSERVERS_INTERFACE_VERSION_001) == 0) {
        static CSteamMatchmakingServers001 s_CSteamMatchmakingServers001(&m_MatchmakingServers);
        return &s_CSteamMatchmakingServers001;
    }
    if (std::strcmp(pszVersion, STEAMMATCHMAKINGSERVERS_INTERFACE_VERSION_002) == 0) {
        static CSteamMatchmakingServers002 s_CSteamMatchmakingServers002(&m_MatchmakingServers);
        return &s_CSteamMatchmakingServers002;
    }
    if (std::strcmp(pszVersion, STEAMMATCHMAKINGSERVERS_INTERFACE_VERSION_003) == 0) {
        static CSteamMatchmakingServers003 s_CSteamMatchmakingServers003(&m_MatchmakingServers);
        return &s_CSteamMatchmakingServers003;
    }
    if (std::strcmp(pszVersion, STEAMMUSIC_INTERFACE_VERSION_001) == 0) {
        static CSteamMusic001 s_CSteamMusic001(&m_Music);
        return &s_CSteamMusic001;
    }
    if (std::strcmp(pszVersion, STEAMMUSICREMOTE_INTERFACE_VERSION_001) == 0) {
        static CSteamMusicRemote001 s_CSteamMusicRemote001(&m_MusicRemote);
        return &s_CSteamMusicRemote001;
    }
    if (std::strcmp(pszVersion, STEAMNETWORKING_INTERFACE_VERSION_001) == 0) {
        static CSteamNetworking001 s_CSteamNetworking001(&m_Networking);
        return &s_CSteamNetworking001;
    }
    if (std::strcmp(pszVersion, STEAMNETWORKING_INTERFACE_VERSION_002) == 0) {
        static CSteamNetworking002 s_CSteamNetworking002(&m_Networking);
        return &s_CSteamNetworking002;
    }
    if (std::strcmp(pszVersion, STEAMNETWORKING_INTERFACE_VERSION_003) == 0) {
        static CSteamNetworking003 s_CSteamNetworking003(&m_Networking);
        return &s_CSteamNetworking003;
    }
    if (std::strcmp(pszVersion, STEAMNETWORKING_INTERFACE_VERSION_004) == 0) {
        static CSteamNetworking004 s_CSteamNetworking004(&m_Networking);
        return &s_CSteamNetworking004;
    }
    if (std::strcmp(pszVersion, STEAMNETWORKING_INTERFACE_VERSION_005) == 0) {
        static CSteamNetworking005 s_CSteamNetworking005(&m_Networking);
        return &s_CSteamNetworking005;
    }
    if (std::strcmp(pszVersion, STEAMNETWORKING_INTERFACE_VERSION_006) == 0) {
        static CSteamNetworking006 s_CSteamNetworking006(&m_Networking);
        return &s_CSteamNetworking006;
    }
    if (std::strcmp(pszVersion, STEAMNETWORKINGMESSAGES_INTERFACE_VERSION_002) == 0) {
        static CSteamNetworkingMessages002 s_CSteamNetworkingMessages002(&m_NetworkingMessages);
        return &s_CSteamNetworkingMessages002;
    }
    if (std::strcmp(pszVersion, STEAMNETWORKINGSOCKETS_INTERFACE_VERSION_002) == 0) {
        static CSteamNetworkingSockets002 s_CSteamNetworkingSockets002(&m_NetworkingSockets);
        return &s_CSteamNetworkingSockets002;
    }
    if (std::strcmp(pszVersion, STEAMNETWORKINGSOCKETS_INTERFACE_VERSION_003) == 0) {
        static CSteamNetworkingSockets003 s_CSteamNetworkingSockets003(&m_NetworkingSockets);
        return &s_CSteamNetworkingSockets003;
    }
    if (std::strcmp(pszVersion, STEAMNETWORKINGSOCKETS_INTERFACE_VERSION_004) == 0) {
        static CSteamNetworkingSockets004 s_CSteamNetworkingSockets004(&m_NetworkingSockets);
        return &s_CSteamNetworkingSockets004;
    }
    if (std::strcmp(pszVersion, STEAMNETWORKINGSOCKETS_INTERFACE_VERSION_006) == 0) {
        static CSteamNetworkingSockets006 s_CSteamNetworkingSockets006(&m_NetworkingSockets);
        return &s_CSteamNetworkingSockets006;
    }
    if (std::strcmp(pszVersion, STEAMNETWORKINGSOCKETS_INTERFACE_VERSION_008) == 0) {
        static CSteamNetworkingSockets008 s_CSteamNetworkingSockets008(&m_NetworkingSockets);
        return &s_CSteamNetworkingSockets008;
    }
    if (std::strcmp(pszVersion, STEAMNETWORKINGSOCKETS_INTERFACE_VERSION_009) == 0) {
        static CSteamNetworkingSockets009 s_CSteamNetworkingSockets009(&m_NetworkingSockets);
        return &s_CSteamNetworkingSockets009;
    }
    if (std::strcmp(pszVersion, STEAMNETWORKINGSOCKETS_INTERFACE_VERSION_012) == 0) {
        static CSteamNetworkingSockets012 s_CSteamNetworkingSockets012(&m_NetworkingSockets);
        return &s_CSteamNetworkingSockets012;
    }
    if (std::strcmp(pszVersion, STEAMNETWORKINGSOCKETS_INTERFACE_VERSION_013) == 0) {
        static CSteamNetworkingSockets013 s_CSteamNetworkingSockets013(&m_NetworkingSockets);
        return &s_CSteamNetworkingSockets013;
    }
    if (std::strcmp(pszVersion, STEAMNETWORKINGUTILS_INTERFACE_VERSION_001) == 0) {
        static CSteamNetworkingUtils001 s_CSteamNetworkingUtils001(&m_NetworkingUtils);
        return &s_CSteamNetworkingUtils001;
    }
    if (std::strcmp(pszVersion, STEAMNETWORKINGUTILS_INTERFACE_VERSION_002) == 0) {
        static CSteamNetworkingUtils002 s_CSteamNetworkingUtils002(&m_NetworkingUtils);
        return &s_CSteamNetworkingUtils002;
    }
    if (std::strcmp(pszVersion, STEAMNETWORKINGUTILS_INTERFACE_VERSION_003) == 0) {
        static CSteamNetworkingUtils003 s_CSteamNetworkingUtils003(&m_NetworkingUtils);
        return &s_CSteamNetworkingUtils003;
    }
    if (std::strcmp(pszVersion, STEAMNETWORKINGUTILS_INTERFACE_VERSION_004) == 0) {
        static CSteamNetworkingUtils004 s_CSteamNetworkingUtils004(&m_NetworkingUtils);
        return &s_CSteamNetworkingUtils004;
    }
    if (std::strcmp(pszVersion, STEAMPARENTALSETTINGS_INTERFACE_VERSION_001) == 0) {
        static CSteamParentalSettings001 s_CSteamParentalSettings001(&m_ParentalSettings);
        return &s_CSteamParentalSettings001;
    }
    if (std::strcmp(pszVersion, STEAMPARTIES_INTERFACE_VERSION_002) == 0) {
        static CSteamParties002 s_CSteamParties002(&m_Parties);
        return &s_CSteamParties002;
    }
    if (std::strcmp(pszVersion, STEAMREMOTEPLAY_INTERFACE_VERSION_001) == 0) {
        static CSteamRemotePlay001 s_CSteamRemotePlay001(&m_RemotePlay);
        return &s_CSteamRemotePlay001;
    }
    if (std::strcmp(pszVersion, STEAMREMOTEPLAY_INTERFACE_VERSION_002) == 0) {
        static CSteamRemotePlay002 s_CSteamRemotePlay002(&m_RemotePlay);
        return &s_CSteamRemotePlay002;
    }
    if (std::strcmp(pszVersion, STEAMREMOTEPLAY_INTERFACE_VERSION_003) == 0) {
        static CSteamRemotePlay003 s_CSteamRemotePlay003(&m_RemotePlay);
        return &s_CSteamRemotePlay003;
    }
    if (std::strcmp(pszVersion, STEAMREMOTEPLAY_INTERFACE_VERSION_004) == 0) {
        static CSteamRemotePlay004 s_CSteamRemotePlay004(&m_RemotePlay);
        return &s_CSteamRemotePlay004;
    }
    if (std::strcmp(pszVersion, STEAMREMOTESTORAGE_INTERFACE_VERSION_001) == 0) {
        static CSteamRemoteStorage001 s_CSteamRemoteStorage001(&m_RemoteStorage);
        return &s_CSteamRemoteStorage001;
    }
    if (std::strcmp(pszVersion, STEAMREMOTESTORAGE_INTERFACE_VERSION_002) == 0) {
        static CSteamRemoteStorage002 s_CSteamRemoteStorage002(&m_RemoteStorage);
        return &s_CSteamRemoteStorage002;
    }
    if (std::strcmp(pszVersion, STEAMREMOTESTORAGE_INTERFACE_VERSION_003) == 0) {
        static CSteamRemoteStorage003 s_CSteamRemoteStorage003(&m_RemoteStorage);
        return &s_CSteamRemoteStorage003;
    }
    if (std::strcmp(pszVersion, STEAMREMOTESTORAGE_INTERFACE_VERSION_004) == 0) {
        static CSteamRemoteStorage004 s_CSteamRemoteStorage004(&m_RemoteStorage);
        return &s_CSteamRemoteStorage004;
    }
    if (std::strcmp(pszVersion, STEAMREMOTESTORAGE_INTERFACE_VERSION_005) == 0) {
        static CSteamRemoteStorage005 s_CSteamRemoteStorage005(&m_RemoteStorage);
        return &s_CSteamRemoteStorage005;
    }
    if (std::strcmp(pszVersion, STEAMREMOTESTORAGE_INTERFACE_VERSION_006) == 0) {
        static CSteamRemoteStorage006 s_CSteamRemoteStorage006(&m_RemoteStorage);
        return &s_CSteamRemoteStorage006;
    }
    if (std::strcmp(pszVersion, STEAMREMOTESTORAGE_INTERFACE_VERSION_007) == 0) {
        static CSteamRemoteStorage007 s_CSteamRemoteStorage007(&m_RemoteStorage);
        return &s_CSteamRemoteStorage007;
    }
    if (std::strcmp(pszVersion, STEAMREMOTESTORAGE_INTERFACE_VERSION_008) == 0) {
        static CSteamRemoteStorage008 s_CSteamRemoteStorage008(&m_RemoteStorage);
        return &s_CSteamRemoteStorage008;
    }
    if (std::strcmp(pszVersion, STEAMREMOTESTORAGE_INTERFACE_VERSION_009) == 0) {
        static CSteamRemoteStorage009 s_CSteamRemoteStorage009(&m_RemoteStorage);
        return &s_CSteamRemoteStorage009;
    }
    if (std::strcmp(pszVersion, STEAMREMOTESTORAGE_INTERFACE_VERSION_010) == 0) {
        static CSteamRemoteStorage010 s_CSteamRemoteStorage010(&m_RemoteStorage);
        return &s_CSteamRemoteStorage010;
    }
    if (std::strcmp(pszVersion, STEAMREMOTESTORAGE_INTERFACE_VERSION_011) == 0) {
        static CSteamRemoteStorage011 s_CSteamRemoteStorage011(&m_RemoteStorage);
        return &s_CSteamRemoteStorage011;
    }
    if (std::strcmp(pszVersion, STEAMREMOTESTORAGE_INTERFACE_VERSION_012) == 0) {
        static CSteamRemoteStorage012 s_CSteamRemoteStorage012(&m_RemoteStorage);
        return &s_CSteamRemoteStorage012;
    }
    if (std::strcmp(pszVersion, STEAMREMOTESTORAGE_INTERFACE_VERSION_013) == 0) {
        static CSteamRemoteStorage013 s_CSteamRemoteStorage013(&m_RemoteStorage);
        return &s_CSteamRemoteStorage013;
    }
    if (std::strcmp(pszVersion, STEAMREMOTESTORAGE_INTERFACE_VERSION_014) == 0) {
        static CSteamRemoteStorage014 s_CSteamRemoteStorage014(&m_RemoteStorage);
        return &s_CSteamRemoteStorage014;
    }
    if (std::strcmp(pszVersion, STEAMREMOTESTORAGE_INTERFACE_VERSION_016) == 0) {
        static CSteamRemoteStorage016 s_CSteamRemoteStorage016(&m_RemoteStorage);
        return &s_CSteamRemoteStorage016;
    }
    if (std::strcmp(pszVersion, STEAMSCREENSHOTS_INTERFACE_VERSION_001) == 0) {
        static CSteamScreenshots001 s_CSteamScreenshots001(&m_Screenshots);
        return &s_CSteamScreenshots001;
    }
    if (std::strcmp(pszVersion, STEAMSCREENSHOTS_INTERFACE_VERSION_002) == 0) {
        static CSteamScreenshots002 s_CSteamScreenshots002(&m_Screenshots);
        return &s_CSteamScreenshots002;
    }
    if (std::strcmp(pszVersion, STEAMSCREENSHOTS_INTERFACE_VERSION_003) == 0) {
        static CSteamScreenshots003 s_CSteamScreenshots003(&m_Screenshots);
        return &s_CSteamScreenshots003;
    }
    if (std::strcmp(pszVersion, STEAMTIMELINE_INTERFACE_VERSION_001) == 0) {
        static CSteamTimeline001 s_CSteamTimeline001(&m_Timeline);
        return &s_CSteamTimeline001;
    }
    if (std::strcmp(pszVersion, STEAMTIMELINE_INTERFACE_VERSION_004) == 0) {
        static CSteamTimeline004 s_CSteamTimeline004(&m_Timeline);
        return &s_CSteamTimeline004;
    }
    if (std::strcmp(pszVersion, STEAMTV_INTERFACE_VERSION_001) == 0) {
        static CSteamTV001 s_CSteamTV001(&m_TV);
        return &s_CSteamTV001;
    }
    if (std::strcmp(pszVersion, STEAMUGC_INTERFACE_VERSION_001) == 0) {
        static CSteamUGC001 s_CSteamUGC001(&m_UGC);
        return &s_CSteamUGC001;
    }
    if (std::strcmp(pszVersion, STEAMUGC_INTERFACE_VERSION_002) == 0) {
        static CSteamUGC002 s_CSteamUGC002(&m_UGC);
        return &s_CSteamUGC002;
    }
    if (std::strcmp(pszVersion, STEAMUGC_INTERFACE_VERSION_003) == 0) {
        static CSteamUGC003 s_CSteamUGC003(&m_UGC);
        return &s_CSteamUGC003;
    }
    if (std::strcmp(pszVersion, STEAMUGC_INTERFACE_VERSION_004) == 0) {
        static CSteamUGC004 s_CSteamUGC004(&m_UGC);
        return &s_CSteamUGC004;
    }
    if (std::strcmp(pszVersion, STEAMUGC_INTERFACE_VERSION_005) == 0) {
        static CSteamUGC005 s_CSteamUGC005(&m_UGC);
        return &s_CSteamUGC005;
    }
    if (std::strcmp(pszVersion, STEAMUGC_INTERFACE_VERSION_006) == 0) {
        static CSteamUGC006 s_CSteamUGC006(&m_UGC);
        return &s_CSteamUGC006;
    }
    if (std::strcmp(pszVersion, STEAMUGC_INTERFACE_VERSION_007) == 0) {
        static CSteamUGC007 s_CSteamUGC007(&m_UGC);
        return &s_CSteamUGC007;
    }
    if (std::strcmp(pszVersion, STEAMUGC_INTERFACE_VERSION_008) == 0) {
        static CSteamUGC008 s_CSteamUGC008(&m_UGC);
        return &s_CSteamUGC008;
    }
    if (std::strcmp(pszVersion, STEAMUGC_INTERFACE_VERSION_009) == 0) {
        static CSteamUGC009 s_CSteamUGC009(&m_UGC);
        return &s_CSteamUGC009;
    }
    if (std::strcmp(pszVersion, STEAMUGC_INTERFACE_VERSION_010) == 0) {
        static CSteamUGC010 s_CSteamUGC010(&m_UGC);
        return &s_CSteamUGC010;
    }
    if (std::strcmp(pszVersion, STEAMUGC_INTERFACE_VERSION_012) == 0) {
        static CSteamUGC012 s_CSteamUGC012(&m_UGC);
        return &s_CSteamUGC012;
    }
    if (std::strcmp(pszVersion, STEAMUGC_INTERFACE_VERSION_013) == 0) {
        static CSteamUGC013 s_CSteamUGC013(&m_UGC);
        return &s_CSteamUGC013;
    }
    if (std::strcmp(pszVersion, STEAMUGC_INTERFACE_VERSION_014) == 0) {
        static CSteamUGC014 s_CSteamUGC014(&m_UGC);
        return &s_CSteamUGC014;
    }
    if (std::strcmp(pszVersion, STEAMUGC_INTERFACE_VERSION_015) == 0) {
        static CSteamUGC015 s_CSteamUGC015(&m_UGC);
        return &s_CSteamUGC015;
    }
    if (std::strcmp(pszVersion, STEAMUGC_INTERFACE_VERSION_016) == 0) {
        static CSteamUGC016 s_CSteamUGC016(&m_UGC);
        return &s_CSteamUGC016;
    }
    if (std::strcmp(pszVersion, STEAMUGC_INTERFACE_VERSION_017) == 0) {
        static CSteamUGC017 s_CSteamUGC017(&m_UGC);
        return &s_CSteamUGC017;
    }
    if (std::strcmp(pszVersion, STEAMUGC_INTERFACE_VERSION_018) == 0) {
        static CSteamUGC018 s_CSteamUGC018(&m_UGC);
        return &s_CSteamUGC018;
    }
    if (std::strcmp(pszVersion, STEAMUGC_INTERFACE_VERSION_020) == 0) {
        static CSteamUGC020 s_CSteamUGC020(&m_UGC);
        return &s_CSteamUGC020;
    }
    if (std::strcmp(pszVersion, STEAMUGC_INTERFACE_VERSION_021) == 0) {
        static CSteamUGC021 s_CSteamUGC021(&m_UGC);
        return &s_CSteamUGC021;
    }
    if (std::strcmp(pszVersion, STEAMUNIFIEDMESSAGES_INTERFACE_VERSION_001) == 0) {
        static CSteamUnifiedMessages001 s_CSteamUnifiedMessages001(&m_UnifiedMessages);
        return &s_CSteamUnifiedMessages001;
    }
    if (std::strcmp(pszVersion, STEAMUSER_INTERFACE_VERSION_009) == 0) {
        static CSteamUser009 s_CSteamUser009(&m_User);
        return &s_CSteamUser009;
    }
    if (std::strcmp(pszVersion, STEAMUSER_INTERFACE_VERSION_010) == 0) {
        static CSteamUser010 s_CSteamUser010(&m_User);
        return &s_CSteamUser010;
    }
    if (std::strcmp(pszVersion, STEAMUSER_INTERFACE_VERSION_011) == 0) {
        static CSteamUser011 s_CSteamUser011(&m_User);
        return &s_CSteamUser011;
    }
    if (std::strcmp(pszVersion, STEAMUSER_INTERFACE_VERSION_012) == 0) {
        static CSteamUser012 s_CSteamUser012(&m_User);
        return &s_CSteamUser012;
    }
    if (std::strcmp(pszVersion, STEAMUSER_INTERFACE_VERSION_013) == 0) {
        static CSteamUser013 s_CSteamUser013(&m_User);
        return &s_CSteamUser013;
    }
    if (std::strcmp(pszVersion, STEAMUSER_INTERFACE_VERSION_014) == 0) {
        static CSteamUser014 s_CSteamUser014(&m_User);
        return &s_CSteamUser014;
    }
    if (std::strcmp(pszVersion, STEAMUSER_INTERFACE_VERSION_015) == 0) {
        static CSteamUser015 s_CSteamUser015(&m_User);
        return &s_CSteamUser015;
    }
    if (std::strcmp(pszVersion, STEAMUSER_INTERFACE_VERSION_016) == 0) {
        static CSteamUser016 s_CSteamUser016(&m_User);
        return &s_CSteamUser016;
    }
    if (std::strcmp(pszVersion, STEAMUSER_INTERFACE_VERSION_017) == 0) {
        static CSteamUser017 s_CSteamUser017(&m_User);
        return &s_CSteamUser017;
    }
    if (std::strcmp(pszVersion, STEAMUSER_INTERFACE_VERSION_018) == 0) {
        static CSteamUser018 s_CSteamUser018(&m_User);
        return &s_CSteamUser018;
    }
    if (std::strcmp(pszVersion, STEAMUSER_INTERFACE_VERSION_019) == 0) {
        static CSteamUser019 s_CSteamUser019(&m_User);
        return &s_CSteamUser019;
    }
    if (std::strcmp(pszVersion, STEAMUSER_INTERFACE_VERSION_020) == 0) {
        static CSteamUser020 s_CSteamUser020(&m_User);
        return &s_CSteamUser020;
    }
    if (std::strcmp(pszVersion, STEAMUSER_INTERFACE_VERSION_021) == 0) {
        static CSteamUser021 s_CSteamUser021(&m_User);
        return &s_CSteamUser021;
    }
    if (std::strcmp(pszVersion, STEAMUSER_INTERFACE_VERSION_022) == 0) {
        static CSteamUser022 s_CSteamUser022(&m_User);
        return &s_CSteamUser022;
    }
    if (std::strcmp(pszVersion, STEAMUSER_INTERFACE_VERSION_023) == 0) {
        static CSteamUser023 s_CSteamUser023(&m_User);
        return &s_CSteamUser023;
    }
    if (std::strcmp(pszVersion, STEAMUSERSTATS_INTERFACE_VERSION_001) == 0) {
        static CSteamUserStats001 s_CSteamUserStats001(&m_UserStats);
        return &s_CSteamUserStats001;
    }
    if (std::strcmp(pszVersion, STEAMUSERSTATS_INTERFACE_VERSION_002) == 0) {
        static CSteamUserStats002 s_CSteamUserStats002(&m_UserStats);
        return &s_CSteamUserStats002;
    }
    if (std::strcmp(pszVersion, STEAMUSERSTATS_INTERFACE_VERSION_003) == 0) {
        static CSteamUserStats003 s_CSteamUserStats003(&m_UserStats);
        return &s_CSteamUserStats003;
    }
    if (std::strcmp(pszVersion, STEAMUSERSTATS_INTERFACE_VERSION_004) == 0) {
        static CSteamUserStats004 s_CSteamUserStats004(&m_UserStats);
        return &s_CSteamUserStats004;
    }
    if (std::strcmp(pszVersion, STEAMUSERSTATS_INTERFACE_VERSION_005) == 0) {
        static CSteamUserStats005 s_CSteamUserStats005(&m_UserStats);
        return &s_CSteamUserStats005;
    }
    if (std::strcmp(pszVersion, STEAMUSERSTATS_INTERFACE_VERSION_006) == 0) {
        static CSteamUserStats006 s_CSteamUserStats006(&m_UserStats);
        return &s_CSteamUserStats006;
    }
    if (std::strcmp(pszVersion, STEAMUSERSTATS_INTERFACE_VERSION_007) == 0) {
        static CSteamUserStats007 s_CSteamUserStats007(&m_UserStats);
        return &s_CSteamUserStats007;
    }
    if (std::strcmp(pszVersion, STEAMUSERSTATS_INTERFACE_VERSION_008) == 0) {
        static CSteamUserStats008 s_CSteamUserStats008(&m_UserStats);
        return &s_CSteamUserStats008;
    }
    if (std::strcmp(pszVersion, STEAMUSERSTATS_INTERFACE_VERSION_009) == 0) {
        static CSteamUserStats009 s_CSteamUserStats009(&m_UserStats);
        return &s_CSteamUserStats009;
    }
    if (std::strcmp(pszVersion, STEAMUSERSTATS_INTERFACE_VERSION_010) == 0) {
        static CSteamUserStats010 s_CSteamUserStats010(&m_UserStats);
        return &s_CSteamUserStats010;
    }
    if (std::strcmp(pszVersion, STEAMUSERSTATS_INTERFACE_VERSION_011) == 0) {
        static CSteamUserStats011 s_CSteamUserStats011(&m_UserStats);
        return &s_CSteamUserStats011;
    }
    if (std::strcmp(pszVersion, STEAMUSERSTATS_INTERFACE_VERSION_012) == 0) {
        static CSteamUserStats012 s_CSteamUserStats012(&m_UserStats);
        return &s_CSteamUserStats012;
    }
    if (std::strcmp(pszVersion, STEAMUSERSTATS_INTERFACE_VERSION_013) == 0) {
        static CSteamUserStats013 s_CSteamUserStats013(&m_UserStats);
        return &s_CSteamUserStats013;
    }
    if (std::strcmp(pszVersion, STEAMUTILS_INTERFACE_VERSION_002) == 0) {
        static CSteamUtils002 s_CSteamUtils002(&m_Utils);
        return &s_CSteamUtils002;
    }
    if (std::strcmp(pszVersion, STEAMUTILS_INTERFACE_VERSION_003) == 0) {
        static CSteamUtils003 s_CSteamUtils003(&m_Utils);
        return &s_CSteamUtils003;
    }
    if (std::strcmp(pszVersion, STEAMUTILS_INTERFACE_VERSION_004) == 0) {
        static CSteamUtils004 s_CSteamUtils004(&m_Utils);
        return &s_CSteamUtils004;
    }
    if (std::strcmp(pszVersion, STEAMUTILS_INTERFACE_VERSION_005) == 0) {
        static CSteamUtils005 s_CSteamUtils005(&m_Utils);
        return &s_CSteamUtils005;
    }
    if (std::strcmp(pszVersion, STEAMUTILS_INTERFACE_VERSION_006) == 0) {
        static CSteamUtils006 s_CSteamUtils006(&m_Utils);
        return &s_CSteamUtils006;
    }
    if (std::strcmp(pszVersion, STEAMUTILS_INTERFACE_VERSION_007) == 0) {
        static CSteamUtils007 s_CSteamUtils007(&m_Utils);
        return &s_CSteamUtils007;
    }
    if (std::strcmp(pszVersion, STEAMUTILS_INTERFACE_VERSION_008) == 0) {
        static CSteamUtils008 s_CSteamUtils008(&m_Utils);
        return &s_CSteamUtils008;
    }
    if (std::strcmp(pszVersion, STEAMUTILS_INTERFACE_VERSION_009) == 0) {
        static CSteamUtils009 s_CSteamUtils009(&m_Utils);
        return &s_CSteamUtils009;
    }
    if (std::strcmp(pszVersion, STEAMUTILS_INTERFACE_VERSION_010) == 0) {
        static CSteamUtils010 s_CSteamUtils010(&m_Utils);
        return &s_CSteamUtils010;
    }
    if (std::strcmp(pszVersion, STEAMUTILS_INTERFACE_VERSION_011) == 0) {
        static CSteamUtils011 s_CSteamUtils011(&m_Utils);
        return &s_CSteamUtils011;
    }
    if (std::strcmp(pszVersion, STEAMVIDEO_INTERFACE_VERSION_001) == 0) {
        static CSteamVideo001 s_CSteamVideo001(&m_Video);
        return &s_CSteamVideo001;
    }
    if (std::strcmp(pszVersion, STEAMVIDEO_INTERFACE_VERSION_002) == 0) {
        static CSteamVideo002 s_CSteamVideo002(&m_Video);
        return &s_CSteamVideo002;
    }
    if (std::strcmp(pszVersion, STEAMVIDEO_INTERFACE_VERSION_007) == 0) {
        static CSteamVideo007 s_CSteamVideo007(&m_Video);
        return &s_CSteamVideo007;
    }

    PR_LOG("WARNING: Unknown interface version: \"%s\"", pszVersion);
    return nullptr;
}

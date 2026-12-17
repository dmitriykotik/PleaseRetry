// main/EmuDLL/core/ticket_mgr.h
#pragma once

#include "steamtypes.h"
#include "steamclientpublic.h"
#include "isteamuser.h"
#include "steamuserpublic.h"
#include "isteamgameserver.h"
#include "callback_mgr.h"
#include "memory_helpers.h"
#include <mutex>
#include <ctime>

#pragma pack(push, 1)
struct PRTicketBinaryLayout {
    uint32 magic = 0x59525250; // 'PRRY'
    uint32 version = 1;
    uint64 steamID = 0;
    uint32 appID = 0;
    uint32 timestamp = 0;
    uint32 ticketHandle = 0;
};
#pragma pack(pop)

class CTicketMgr {
public:
    HAuthTicket CreateAuthSessionTicket(CSteamID localSteamID, AppId_t appID, void *pTicket, int cbMaxTicket, uint32 *pcbTicket) {
        if (!pTicket || cbMaxTicket < static_cast<int>(sizeof(PRTicketBinaryLayout)) || !pcbTicket) {
            PREmu::WritePtr(pcbTicket, 0);
            return k_HAuthTicketInvalid;
        }

        HAuthTicket hTicket = ++m_NextTicketHandle;

        PRTicketBinaryLayout payload{};
        payload.steamID = localSteamID.ConvertToUint64();
        payload.appID = appID;
        payload.timestamp = static_cast<uint32>(std::time(nullptr));
        payload.ticketHandle = hTicket;

        PREmu::WriteBytesToBuffer(&payload, sizeof(payload), pTicket, static_cast<uint32>(cbMaxTicket), pcbTicket);

        GetAuthSessionTicketResponse_t resp{};
        resp.m_hAuthTicket = hTicket;
        resp.m_eResult = k_EResultOK;
        CCallbackMgr::Get().PostCallback(resp);

        return hTicket;
    }

    int InitiateGameConnection(CSteamID localSteamID, AppId_t appID, void *pAuthBlob, int cbMaxAuthBlob) {
        uint32 written = 0;
        HAuthTicket h = CreateAuthSessionTicket(localSteamID, appID, pAuthBlob, cbMaxAuthBlob, &written);
        return (h != k_HAuthTicketInvalid) ? static_cast<int>(written) : 0;
    }

    EBeginAuthSessionResult ValidateAuthSessionTicket(const void *pAuthTicket, int cbAuthTicket, CSteamID steamID) {
        if (!pAuthTicket || cbAuthTicket <= 0) {
            return k_EBeginAuthSessionResultInvalidTicket;
        }

        ValidateAuthTicketResponse_t resp{};
        resp.m_SteamID = steamID;
        resp.m_eAuthSessionResponse = k_EAuthSessionResponseOK;
        resp.m_OwnerSteamID = steamID;
        CCallbackMgr::Get().PostCallback(resp);

        return k_EBeginAuthSessionResultOK;
    }

private:
    uint32 m_NextTicketHandle = 1;
};
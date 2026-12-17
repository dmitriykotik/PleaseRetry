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

#include "csteamparties.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

uint32 CSteamParties::GetNumActiveBeacons() {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

PartyBeaconID_t CSteamParties::GetBeaconByIndex(uint32 unIndex) {
    PR_LOG("Called stub");
    return static_cast<PartyBeaconID_t>(0);
}

bool CSteamParties::GetBeaconDetails(PartyBeaconID_t ulBeaconID, CSteamID *pSteamIDBeaconOwner, SteamPartyBeaconLocation_t *pLocation, char *pchMetadata, int cchMetadata) {
    PR_LOG("Called stub");
    return false;
}

SteamAPICall_t CSteamParties::JoinParty(PartyBeaconID_t ulBeaconID) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

bool CSteamParties::GetNumAvailableBeaconLocations(uint32 *puNumLocations) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamParties::GetAvailableBeaconLocations(SteamPartyBeaconLocation_t *pLocationList, uint32 uMaxNumLocations) {
    PR_LOG("Called stub");
    return false;
}

SteamAPICall_t CSteamParties::CreateBeacon(uint32 unOpenSlots, SteamPartyBeaconLocation_t *pBeaconLocation, const char *pchConnectString, const char *pchMetadata) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

void CSteamParties::OnReservationCompleted(PartyBeaconID_t ulBeacon, CSteamID steamIDUser) {
    PR_LOG("Called stub");
}

void CSteamParties::CancelReservation(PartyBeaconID_t ulBeacon, CSteamID steamIDUser) {
    PR_LOG("Called stub");
}

SteamAPICall_t CSteamParties::ChangeNumOpenSlots(PartyBeaconID_t ulBeacon, uint32 unOpenSlots) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

bool CSteamParties::DestroyBeacon(PartyBeaconID_t ulBeacon) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamParties::GetBeaconLocationData(SteamPartyBeaconLocation_t BeaconLocation, ESteamPartyBeaconLocationData eData, char *pchDataStringOut, int cchDataStringOut) {
    PR_LOG("Called stub");
    return false;
}

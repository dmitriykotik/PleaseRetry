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

#include "isteamparties002.h"
#include "../../implementations/csteamparties.h"

class CSteamParties002 : public ISteamParties002 {
private:
    CSteamParties *m_pImpl;

public:
    explicit CSteamParties002(CSteamParties *pImpl) : m_pImpl(pImpl) {}

    uint32 GetNumActiveBeacons() override {
        return m_pImpl->GetNumActiveBeacons();
    }

    PartyBeaconID_t GetBeaconByIndex(uint32 unIndex) override {
        return m_pImpl->GetBeaconByIndex(unIndex);
    }

    bool GetBeaconDetails(PartyBeaconID_t ulBeaconID, CSteamID *pSteamIDBeaconOwner, SteamPartyBeaconLocation_t *pLocation, char *pchMetadata, int cchMetadata) override {
        return m_pImpl->GetBeaconDetails(ulBeaconID, pSteamIDBeaconOwner, pLocation, pchMetadata, cchMetadata);
    }

    SteamAPICall_t JoinParty(PartyBeaconID_t ulBeaconID) override {
        return m_pImpl->JoinParty(ulBeaconID);
    }

    bool GetNumAvailableBeaconLocations(uint32 *puNumLocations) override {
        return m_pImpl->GetNumAvailableBeaconLocations(puNumLocations);
    }

    bool GetAvailableBeaconLocations(SteamPartyBeaconLocation_t *pLocationList, uint32 uMaxNumLocations) override {
        return m_pImpl->GetAvailableBeaconLocations(pLocationList, uMaxNumLocations);
    }

    SteamAPICall_t CreateBeacon(uint32 unOpenSlots, SteamPartyBeaconLocation_t *pBeaconLocation, const char *pchConnectString, const char *pchMetadata) override {
        return m_pImpl->CreateBeacon(unOpenSlots, pBeaconLocation, pchConnectString, pchMetadata);
    }

    void OnReservationCompleted(PartyBeaconID_t ulBeacon, CSteamID steamIDUser) override {
        m_pImpl->OnReservationCompleted(ulBeacon, steamIDUser);
    }

    void CancelReservation(PartyBeaconID_t ulBeacon, CSteamID steamIDUser) override {
        m_pImpl->CancelReservation(ulBeacon, steamIDUser);
    }

    SteamAPICall_t ChangeNumOpenSlots(PartyBeaconID_t ulBeacon, uint32 unOpenSlots) override {
        return m_pImpl->ChangeNumOpenSlots(ulBeacon, unOpenSlots);
    }

    bool DestroyBeacon(PartyBeaconID_t ulBeacon) override {
        return m_pImpl->DestroyBeacon(ulBeacon);
    }

    bool GetBeaconLocationData(SteamPartyBeaconLocation_t BeaconLocation, ESteamPartyBeaconLocationData eData, char *pchDataStringOut, int cchDataStringOut) override {
        return m_pImpl->GetBeaconLocationData(BeaconLocation, eData, pchDataStringOut, cchDataStringOut);
    }

};

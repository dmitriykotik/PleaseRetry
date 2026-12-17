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

#include "isteamnetworkingutils003.h"
#include "../../implementations/csteamnetworkingutils.h"

class CSteamNetworkingUtils003 : public ISteamNetworkingUtils003 {
private:
    CSteamNetworkingUtils *m_pImpl;

public:
    explicit CSteamNetworkingUtils003(CSteamNetworkingUtils *pImpl) : m_pImpl(pImpl) {}

    SteamNetworkingMessage_t *AllocateMessage(int cbAllocateBuffer) override {
        return m_pImpl->AllocateMessage(cbAllocateBuffer);
    }

    ESteamNetworkingAvailability GetRelayNetworkStatus(SteamRelayNetworkStatus_t *pDetails) override {
        return m_pImpl->GetRelayNetworkStatus(pDetails);
    }

    float GetLocalPingLocation(SteamNetworkPingLocation_t &result) override {
        return m_pImpl->GetLocalPingLocation(result);
    }

    int EstimatePingTimeBetweenTwoLocations(const SteamNetworkPingLocation_t &location1, const SteamNetworkPingLocation_t &location2) override {
        return m_pImpl->EstimatePingTimeBetweenTwoLocations(location1, location2);
    }

    int EstimatePingTimeFromLocalHost(const SteamNetworkPingLocation_t &remoteLocation) override {
        return m_pImpl->EstimatePingTimeFromLocalHost(remoteLocation);
    }

    void ConvertPingLocationToString(const SteamNetworkPingLocation_t &location, char *pszBuf, int cchBufSize) override {
        m_pImpl->ConvertPingLocationToString(location, pszBuf, cchBufSize);
    }

    bool ParsePingLocationString(const char *pszString, SteamNetworkPingLocation_t &result) override {
        return m_pImpl->ParsePingLocationString(pszString, result);
    }

    bool CheckPingDataUpToDate(float flMaxAgeSeconds) override {
        return m_pImpl->CheckPingDataUpToDate(flMaxAgeSeconds);
    }

    int GetPingToDataCenter(SteamNetworkingPOPID popID, SteamNetworkingPOPID *pViaRelayPoP) override {
        return m_pImpl->GetPingToDataCenter(popID, pViaRelayPoP);
    }

    int GetDirectPingToPOP(SteamNetworkingPOPID popID) override {
        return m_pImpl->GetDirectPingToPOP(popID);
    }

    int GetPOPCount() override {
        return m_pImpl->GetPOPCount();
    }

    int GetPOPList(SteamNetworkingPOPID *list, int nListSz) override {
        return m_pImpl->GetPOPList(list, nListSz);
    }

    SteamNetworkingMicroseconds GetLocalTimestamp() override {
        return m_pImpl->GetLocalTimestamp();
    }

    void SetDebugOutputFunction(ESteamNetworkingSocketsDebugOutputType eDetailLevel, FSteamNetworkingSocketsDebugOutput pfnFunc) override {
        m_pImpl->SetDebugOutputFunction(eDetailLevel, pfnFunc);
    }

    bool SetConfigValue(ESteamNetworkingConfigValue eValue, ESteamNetworkingConfigScope eScopeType, intptr_t scopeObj, ESteamNetworkingConfigDataType eDataType, const void *pArg) override {
        return m_pImpl->SetConfigValue(eValue, eScopeType, scopeObj, eDataType, pArg);
    }

    ESteamNetworkingGetConfigValueResult GetConfigValue(ESteamNetworkingConfigValue eValue, ESteamNetworkingConfigScope eScopeType, intptr_t scopeObj, ESteamNetworkingConfigDataType *pOutDataType, void *pResult, size_t *cbResult) override {
        return m_pImpl->GetConfigValue(eValue, eScopeType, scopeObj, pOutDataType, pResult, cbResult);
    }

    bool GetConfigValueInfo(ESteamNetworkingConfigValue eValue, const char **pOutName, ESteamNetworkingConfigDataType *pOutDataType, ESteamNetworkingConfigScope *pOutScope, ESteamNetworkingConfigValue *pOutNextValue) override {
        return m_pImpl->GetConfigValueInfo(eValue, pOutName, pOutDataType, pOutScope, pOutNextValue);
    }

    ESteamNetworkingConfigValue GetFirstConfigValue() override {
        return m_pImpl->GetFirstConfigValue();
    }

    void SteamNetworkingIPAddr_ToString(const SteamNetworkingIPAddr &addr, char *buf, size_t cbBuf, bool bWithPort) override {
        m_pImpl->SteamNetworkingIPAddr_ToString(addr, buf, cbBuf, bWithPort);
    }

    bool SteamNetworkingIPAddr_ParseString(SteamNetworkingIPAddr *pAddr, const char *pszStr) override {
        return m_pImpl->SteamNetworkingIPAddr_ParseString(pAddr, pszStr);
    }

    void SteamNetworkingIdentity_ToString(const SteamNetworkingIdentity &identity, char *buf, size_t cbBuf) override {
        m_pImpl->SteamNetworkingIdentity_ToString(identity, buf, cbBuf);
    }

    bool SteamNetworkingIdentity_ParseString(SteamNetworkingIdentity *pIdentity, const char *pszStr) override {
        return m_pImpl->SteamNetworkingIdentity_ParseString(pIdentity, pszStr);
    }

};

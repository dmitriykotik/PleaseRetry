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

#include "csteamnetworkingutils.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

float CSteamNetworkingUtils::GetLocalPingLocation(SteamNetworkPingLocation_t &result) {
    PR_LOG("Called stub");
    return 0.0f;
}

int CSteamNetworkingUtils::EstimatePingTimeBetweenTwoLocations(const SteamNetworkPingLocation_t &location1, const SteamNetworkPingLocation_t &location2) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

int CSteamNetworkingUtils::EstimatePingTimeFromLocalHost(const SteamNetworkPingLocation_t &remoteLocation) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

void CSteamNetworkingUtils::ConvertPingLocationToString(const SteamNetworkPingLocation_t &location, char *pszBuf, int cchBufSize) {
    PR_LOG("Called stub");
}

bool CSteamNetworkingUtils::ParsePingLocationString(const char *pszString, SteamNetworkPingLocation_t &result) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworkingUtils::CheckPingDataUpToDate(float flMaxAgeSeconds) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamNetworkingUtils::IsPingMeasurementInProgress() {
    PR_LOG("Called stub");
    return false;
}

int CSteamNetworkingUtils::GetPingToDataCenter(SteamNetworkingPOPID popID, SteamNetworkingPOPID *pViaRelayPoP) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

int CSteamNetworkingUtils::GetDirectPingToPOP(SteamNetworkingPOPID popID) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

int CSteamNetworkingUtils::GetPOPCount() {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

int CSteamNetworkingUtils::GetPOPList(SteamNetworkingPOPID *list, int nListSz) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

SteamNetworkingMicroseconds CSteamNetworkingUtils::GetLocalTimestamp() {
    PR_LOG("Called stub");
    return static_cast<SteamNetworkingMicroseconds>(0);
}

void CSteamNetworkingUtils::SetDebugOutputFunction(ESteamNetworkingSocketsDebugOutputType eDetailLevel, FSteamNetworkingSocketsDebugOutput pfnFunc) {
    PR_LOG("Called stub");
}

bool CSteamNetworkingUtils::SetConfigValue(ESteamNetworkingConfigValue eValue, ESteamNetworkingConfigScope eScopeType, intptr_t scopeObj, ESteamNetworkingConfigDataType eDataType, const void *pArg) {
    PR_LOG("Called stub");
    return false;
}

ESteamNetworkingGetConfigValueResult CSteamNetworkingUtils::GetConfigValue(ESteamNetworkingConfigValue eValue, ESteamNetworkingConfigScope eScopeType, intptr_t scopeObj, ESteamNetworkingConfigDataType *pOutDataType, void *pResult, size_t *cbResult) {
    PR_LOG("Called stub");
    return static_cast<ESteamNetworkingGetConfigValueResult>(0);
}

bool CSteamNetworkingUtils::GetConfigValueInfo(ESteamNetworkingConfigValue eValue, const char **pOutName, ESteamNetworkingConfigDataType *pOutDataType, ESteamNetworkingConfigScope *pOutScope, ESteamNetworkingConfigValue *pOutNextValue) {
    PR_LOG("Called stub");
    return false;
}

ESteamNetworkingConfigValue CSteamNetworkingUtils::GetFirstConfigValue() {
    PR_LOG("Called stub");
    return static_cast<ESteamNetworkingConfigValue>(0);
}

void CSteamNetworkingUtils::SteamNetworkingIPAddr_ToString(const SteamNetworkingIPAddr &addr, char *buf, size_t cbBuf, bool bWithPort) {
    PR_LOG("Called stub");
}

bool CSteamNetworkingUtils::SteamNetworkingIPAddr_ParseString(SteamNetworkingIPAddr *pAddr, const char *pszStr) {
    PR_LOG("Called stub");
    return false;
}

void CSteamNetworkingUtils::SteamNetworkingIdentity_ToString(const SteamNetworkingIdentity &identity, char *buf, size_t cbBuf) {
    PR_LOG("Called stub");
}

bool CSteamNetworkingUtils::SteamNetworkingIdentity_ParseString(SteamNetworkingIdentity *pIdentity, const char *pszStr) {
    PR_LOG("Called stub");
    return false;
}

ESteamNetworkingAvailability CSteamNetworkingUtils::GetRelayNetworkStatus(SteamRelayNetworkStatus_t *pDetails) {
    PR_LOG("Called stub");
    return static_cast<ESteamNetworkingAvailability>(0);
}

SteamNetworkingMessage_t *CSteamNetworkingUtils::AllocateMessage(int cbAllocateBuffer) {
    PR_LOG("Called stub");
    return nullptr;
}

ESteamNetworkingFakeIPType CSteamNetworkingUtils::GetIPv4FakeIPType(uint32 nIPv4) {
    PR_LOG("Called stub");
    return static_cast<ESteamNetworkingFakeIPType>(0);
}

EResult CSteamNetworkingUtils::GetRealIdentityForFakeIP(const SteamNetworkingIPAddr &fakeIP, SteamNetworkingIdentity *pOutRealIdentity) {
    PR_LOG("Called stub");
    return k_EResultOK;
}

const char *CSteamNetworkingUtils::GetConfigValueInfo(ESteamNetworkingConfigValue eValue, ESteamNetworkingConfigDataType *pOutDataType, ESteamNetworkingConfigScope *pOutScope) {
    PR_LOG("Called stub");
    return "";
}

ESteamNetworkingConfigValue CSteamNetworkingUtils::IterateGenericEditableConfigValues(ESteamNetworkingConfigValue eCurrent, bool bEnumerateDevVars) {
    PR_LOG("Called stub");
    return static_cast<ESteamNetworkingConfigValue>(0);
}

ESteamNetworkingFakeIPType CSteamNetworkingUtils::SteamNetworkingIPAddr_GetFakeIPType(const SteamNetworkingIPAddr &addr) {
    PR_LOG("Called stub");
    return static_cast<ESteamNetworkingFakeIPType>(0);
}

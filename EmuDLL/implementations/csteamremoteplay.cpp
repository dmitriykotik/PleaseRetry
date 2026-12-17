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

#include "csteamremoteplay.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

uint32 CSteamRemotePlay::GetSessionCount() {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

RemotePlaySessionID_t CSteamRemotePlay::GetSessionID(int iSessionIndex) {
    PR_LOG("Called stub");
    return static_cast<RemotePlaySessionID_t>(0);
}

CSteamID CSteamRemotePlay::GetSessionSteamID(RemotePlaySessionID_t unSessionID) {
    PR_LOG("Called stub");
    return k_steamIDNil;
}

const char *CSteamRemotePlay::GetSessionClientName(RemotePlaySessionID_t unSessionID) {
    PR_LOG("Called stub");
    return "";
}

ESteamDeviceFormFactor CSteamRemotePlay::GetSessionClientFormFactor(RemotePlaySessionID_t unSessionID) {
    PR_LOG("Called stub");
    return static_cast<ESteamDeviceFormFactor>(0);
}

bool CSteamRemotePlay::BGetSessionClientResolution(RemotePlaySessionID_t unSessionID, int *pnResolutionX, int *pnResolutionY) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamRemotePlay::BSendRemotePlayTogetherInvite(CSteamID steamIDFriend) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamRemotePlay::BStartRemotePlayTogether(bool bShowOverlay) {
    PR_LOG("Called stub");
    return false;
}

bool CSteamRemotePlay::ShowRemotePlayTogetherUI() {
    PR_LOG("Called stub");
    return false;
}

bool CSteamRemotePlay::BEnableRemotePlayTogetherDirectInput() {
    PR_LOG("Called stub");
    return false;
}

void CSteamRemotePlay::DisableRemotePlayTogetherDirectInput() {
    PR_LOG("Called stub");
}

uint32 CSteamRemotePlay::GetInput(RemotePlayInput_t *pInput, uint32 unMaxEvents) {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

void CSteamRemotePlay::SetMouseVisibility(RemotePlaySessionID_t unSessionID, bool bVisible) {
    PR_LOG("Called stub");
}

void CSteamRemotePlay::SetMousePosition(RemotePlaySessionID_t unSessionID, float flNormalizedX, float flNormalizedY) {
    PR_LOG("Called stub");
}

RemotePlayCursorID_t CSteamRemotePlay::CreateMouseCursor(int nWidth, int nHeight, int nHotX, int nHotY, const void *pBGRA, int nPitch) {
    PR_LOG("Called stub");
    return static_cast<RemotePlayCursorID_t>(0);
}

void CSteamRemotePlay::SetMouseCursor(RemotePlaySessionID_t unSessionID, RemotePlayCursorID_t unCursorID) {
    PR_LOG("Called stub");
}

bool CSteamRemotePlay::BSessionRemotePlayTogether(RemotePlaySessionID_t unSessionID) {
    PR_LOG("Called stub");
    return false;
}

uint32 CSteamRemotePlay::GetSessionGuestID(RemotePlaySessionID_t unSessionID) {
    PR_LOG("Called stub");
    return static_cast<uint32>(0);
}

int CSteamRemotePlay::GetSmallSessionAvatar(RemotePlaySessionID_t unSessionID) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

int CSteamRemotePlay::GetMediumSessionAvatar(RemotePlaySessionID_t unSessionID) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

int CSteamRemotePlay::GetLargeSessionAvatar(RemotePlaySessionID_t unSessionID) {
    PR_LOG("Called stub");
    return static_cast<int>(0);
}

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

#include "isteamremoteplay.h"

class CEmuContext;

class CSteamRemotePlay {
private:
    CEmuContext *m_pContext;

public:
    explicit CSteamRemotePlay(CEmuContext *pContext) : m_pContext(pContext) {}

    uint32 GetSessionCount();
    RemotePlaySessionID_t GetSessionID(int iSessionIndex);
    CSteamID GetSessionSteamID(RemotePlaySessionID_t unSessionID);
    const char *GetSessionClientName(RemotePlaySessionID_t unSessionID);
    ESteamDeviceFormFactor GetSessionClientFormFactor(RemotePlaySessionID_t unSessionID);
    bool BGetSessionClientResolution(RemotePlaySessionID_t unSessionID, int *pnResolutionX, int *pnResolutionY);
    bool BSendRemotePlayTogetherInvite(CSteamID steamIDFriend);
    bool BStartRemotePlayTogether(bool bShowOverlay);
    bool ShowRemotePlayTogetherUI();
    bool BEnableRemotePlayTogetherDirectInput();
    void DisableRemotePlayTogetherDirectInput();
    uint32 GetInput(RemotePlayInput_t *pInput, uint32 unMaxEvents);
    void SetMouseVisibility(RemotePlaySessionID_t unSessionID, bool bVisible);
    void SetMousePosition(RemotePlaySessionID_t unSessionID, float flNormalizedX, float flNormalizedY);
    RemotePlayCursorID_t CreateMouseCursor(int nWidth, int nHeight, int nHotX, int nHotY, const void *pBGRA, int nPitch);
    void SetMouseCursor(RemotePlaySessionID_t unSessionID, RemotePlayCursorID_t unCursorID);
    bool BSessionRemotePlayTogether(RemotePlaySessionID_t unSessionID);
    uint32 GetSessionGuestID(RemotePlaySessionID_t unSessionID);
    int GetSmallSessionAvatar(RemotePlaySessionID_t unSessionID);
    int GetMediumSessionAvatar(RemotePlaySessionID_t unSessionID);
    int GetLargeSessionAvatar(RemotePlaySessionID_t unSessionID);
};

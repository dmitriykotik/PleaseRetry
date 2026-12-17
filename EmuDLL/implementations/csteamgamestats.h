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

#include "isteamgamestats.h"

class CEmuContext;

class CSteamGameStats {
private:
    CEmuContext *m_pContext;

public:
    explicit CSteamGameStats(CEmuContext *pContext) : m_pContext(pContext) {}

    SteamAPICall_t GetNewSession(int8 nAccountType, uint64 ulAccountID, int32 nAppID, RTime32 rtTimeStarted);
    SteamAPICall_t EndSession(uint64 ulSessionID, RTime32 rtTimeEnded, int nReasonCode);
    EResult AddSessionAttributeInt(uint64 ulSessionID, const char*pstrName, int32 nData);
    EResult AddSessionAttributeString(uint64 ulSessionID, const char*pstrName, const char *pstrData);
    EResult AddSessionAttributeFloat(uint64 ulSessionID, const char*pstrName, float fData);
    EResult AddNewRow(uint64 *pulRowID, uint64 ulSessionID, const char *pstrTableName);
    EResult CommitRow(uint64 ulRowID);
    EResult CommitOutstandingRows(uint64 ulSessionID);
    EResult AddRowAttributeInt(uint64 ulRowID, const char *pstrName, int32 nData);
    EResult AddRowAtributeString(uint64 ulRowID, const char *pstrName, const char *pstrData);
    EResult AddRowAttributeFloat(uint64 ulRowID, const char *pstrName, float fData);
    EResult AddSessionAttributeInt64(uint64 ulSessionID, const char *pstrName, int64 llData);
    EResult AddRowAttributeInt64(uint64 ulRowID, const char *pstrName, int64 llData);
};

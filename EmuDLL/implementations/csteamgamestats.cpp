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

#include "csteamgamestats.h"
#include "../core/emu_context.h"
#include "../core/logger.h"

SteamAPICall_t CSteamGameStats::GetNewSession(int8 nAccountType, uint64 ulAccountID, int32 nAppID, RTime32 rtTimeStarted) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

SteamAPICall_t CSteamGameStats::EndSession(uint64 ulSessionID, RTime32 rtTimeEnded, int nReasonCode) {
    PR_LOG("Called stub");
    return k_uAPICallInvalid;
}

EResult CSteamGameStats::AddSessionAttributeInt(uint64 ulSessionID, const char*pstrName, int32 nData) {
    PR_LOG("Called stub");
    return k_EResultOK;
}

EResult CSteamGameStats::AddSessionAttributeString(uint64 ulSessionID, const char*pstrName, const char *pstrData) {
    PR_LOG("Called stub");
    return k_EResultOK;
}

EResult CSteamGameStats::AddSessionAttributeFloat(uint64 ulSessionID, const char*pstrName, float fData) {
    PR_LOG("Called stub");
    return k_EResultOK;
}

EResult CSteamGameStats::AddNewRow(uint64 *pulRowID, uint64 ulSessionID, const char *pstrTableName) {
    PR_LOG("Called stub");
    return k_EResultOK;
}

EResult CSteamGameStats::CommitRow(uint64 ulRowID) {
    PR_LOG("Called stub");
    return k_EResultOK;
}

EResult CSteamGameStats::CommitOutstandingRows(uint64 ulSessionID) {
    PR_LOG("Called stub");
    return k_EResultOK;
}

EResult CSteamGameStats::AddRowAttributeInt(uint64 ulRowID, const char *pstrName, int32 nData) {
    PR_LOG("Called stub");
    return k_EResultOK;
}

EResult CSteamGameStats::AddRowAtributeString(uint64 ulRowID, const char *pstrName, const char *pstrData) {
    PR_LOG("Called stub");
    return k_EResultOK;
}

EResult CSteamGameStats::AddRowAttributeFloat(uint64 ulRowID, const char *pstrName, float fData) {
    PR_LOG("Called stub");
    return k_EResultOK;
}

EResult CSteamGameStats::AddSessionAttributeInt64(uint64 ulSessionID, const char *pstrName, int64 llData) {
    PR_LOG("Called stub");
    return k_EResultOK;
}

EResult CSteamGameStats::AddRowAttributeInt64(uint64 ulRowID, const char *pstrName, int64 llData) {
    PR_LOG("Called stub");
    return k_EResultOK;
}

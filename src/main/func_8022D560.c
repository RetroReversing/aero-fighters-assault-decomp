#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f64 getTimerSeconds(s32);
extern char gRspLogEntriesA[];
extern char gRspLogEntriesB[];
extern char gRspLogCountsA[];
extern char gRspLogCountsB[];
extern u8 gRspTaskStateChar;
extern u8 gRspTaskPendingFlag;
extern u8 gRspTaskStartedFlag;
extern u8 gRspTaskYieldFlag;
extern s32 gRspLogIndex;
extern s32 gRspLogEnabled;

/* Appends one RSP log entry (timestamp, event id, task state flags) to the current log set's bank A or B, if logging is enabled and the bank has room (max 0x3C entries). */ void func_8022D560(u8 bank, s32 eventId)
{
    char *entry;
    s32 logSet;

    logSet = gRspLogIndex;
    if (gRspLogEnabled != 0) {
        if (*(s32 *)(gRspLogCountsA + logSet * 4) < 0x3C) {
            if (*(s32 *)(gRspLogCountsB + logSet * 4) < 0x3C) {
                switch (bank){default:{
                    {
do { entry = gRspLogEntriesB + (*(s32 *)(gRspLogCountsB + logSet * 4) * 0x10 + logSet * 0x3C0); *(s32 *)(gRspLogCountsB + logSet * 4) += 1; } while (0);
                    }
                }break;case 0:{
                    entry = gRspLogEntriesA + (*(s32 *)(gRspLogCountsA + logSet * 4) * 0x10 + logSet * 0x3C0);
                    *(s32 *)(gRspLogCountsA + logSet * 4) += 1;
                }break;}
                *(f64 *)entry = getTimerSeconds(0x69);
                *(s32 *)(entry + 8) = eventId;
                *(s32 *)(entry + 0xC) = (gRspTaskStateChar << 24) | (gRspTaskPendingFlag << 16) | (gRspTaskStartedFlag * 2) | gRspTaskYieldFlag;
            }
        }
    }
}

#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
f64 getTimerSeconds(s32, s32 *);
extern f64 gRspLogTimestamps[];
extern s32 gRspLogCountsB[];
extern s32 gRspLogCountsA[];
extern s32 gRspLogIndex;
/* Advances the 5-entry RSP log ring: stamps the new slot with the current timer and clears its two counters. */ void func_8022D4EC(void)
{
    gRspLogIndex++;
    if (gRspLogIndex >= 5) {
        gRspLogIndex = 0;
    }
    gRspLogTimestamps[gRspLogIndex] = getTimerSeconds(0x69, &gRspLogIndex);
    gRspLogCountsB[gRspLogIndex] = 0;
    gRspLogCountsA[gRspLogIndex] = 0;
}


#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f64 getTimerSeconds(s32, s32 *);
extern f64 gRspLogTimestamps[];
extern s32 gRspLogCountsB[];
extern s32 gRspLogCountsA[];
extern s32 gRspLogIndex;
void func_8022D4EC(void)
{
    gRspLogIndex++;
    if (gRspLogIndex >= 5) {
        gRspLogIndex = 0;
    }
    gRspLogTimestamps[gRspLogIndex] = getTimerSeconds(0x69, &gRspLogIndex);
    gRspLogCountsB[gRspLogIndex] = 0;
    gRspLogCountsA[gRspLogIndex] = 0;
}


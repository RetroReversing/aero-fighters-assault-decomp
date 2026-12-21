#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void dumpRspLogSlot(s32);
void debugPrintf(const char *, ...);
extern char sUvScRspLogRingFmt[];
extern char sUvScRspLogRingHeaderFmt[];
extern char sUvScRspLogRingsInvalidFmt[];
extern f64 gRspLogTimestamps[];
extern s32 gRspLogIndex;
extern s32 gRspLogRingValid;

/* Dumps every RSP log ring, oldest first, starting after the current write index, then marks the rings invalid. */ void func_8022D3F0(void) {
    s32 i;
    s32 slot;
    s32 startSlot;

    startSlot = gRspLogIndex;
    debugPrintf(sUvScRspLogRingFmt, startSlot);
    for (i = 0; i < 5; i++) {
        slot = (startSlot + 1 + i) % 5;
        debugPrintf(sUvScRspLogRingHeaderFmt, slot, gRspLogTimestamps[slot]);
        dumpRspLogSlot(slot);
    }
    gRspLogRingValid = 0;
    debugPrintf(sUvScRspLogRingsInvalidFmt, startSlot, gRspLogIndex);
}


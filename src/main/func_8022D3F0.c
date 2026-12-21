#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_8022D04C(s32);
void debugPrintf(const char *, ...);
extern char sUvScRspLogRingFmt[];
extern char sUvScRspLogRingHeaderFmt[];
extern char sUvScRspLogRingsInvalidFmt[];
extern f64 gRspLogTimestamps[];
extern s32 gRspLogIndex;
extern s32 gRspLogRingValid;

void func_8022D3F0(void) {
    s32 i;
    s32 idx;
    s32 start;

    start = gRspLogIndex;
    debugPrintf(sUvScRspLogRingFmt, start);
    for (i = 0; i < 5; i++) {
        idx = (start + 1 + i) % 5;
        debugPrintf(sUvScRspLogRingHeaderFmt, idx, gRspLogTimestamps[idx]);
        func_8022D04C(idx);
    }
    gRspLogRingValid = 0;
    debugPrintf(sUvScRspLogRingsInvalidFmt, start, gRspLogIndex);
}


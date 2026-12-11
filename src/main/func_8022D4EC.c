#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f64 func_80207130(s32, s32 *);
extern f64 D_802786F0[];
extern s32 D_802786D8[];
extern s32 D_802786C0[];
extern s32 gRspLogIndex;
void func_8022D4EC(void)
{
    gRspLogIndex++;
    if (gRspLogIndex >= 5) {
        gRspLogIndex = 0;
    }
    D_802786F0[gRspLogIndex] = func_80207130(0x69, &gRspLogIndex);
    D_802786D8[gRspLogIndex] = 0;
    D_802786C0[gRspLogIndex] = 0;
}


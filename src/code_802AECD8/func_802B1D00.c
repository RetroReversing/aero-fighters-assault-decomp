#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8030D26C (matched), with its names changed by decompdecomp */
extern s32 D_80341000;

s32 func_803172C4(void *arg0);
void *SystemHeap_Malloc(s32 arg0);
s32 func_802D4780(void *arg0);
s32 func_8031C658(void *arg0);

void *func_802B1D00(void *arg0)
{
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x558)) != NULL)) {
        func_803172C4(arg0);
        *((s32 **)((s8 *)arg0 + 0x1A0)) = &D_80341000;
        func_802D4780((s8 *)arg0 + 0x1A4);
        func_8031C658((s8 *)arg0 + 0x368);
        func_8031C658((s8 *)arg0 + 0x458);
    }
    return arg0;
}

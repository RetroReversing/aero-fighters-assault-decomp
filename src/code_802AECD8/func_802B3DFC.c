#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8030D26C in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
extern s32 D_80341530;

s32 func_803172C4(void *arg0);
void *SystemHeap_Malloc(s32 arg0);
s32 func_802D4780(void *arg0);
s32 func_802C490C(void *arg0);

void *func_802B3DFC(void *arg0)
{
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(1696)) != NULL)) {
        func_803172C4(arg0);
        *((s32 **)((s8 *)arg0 + 0x1A0)) = &D_80341530;
        func_802D4780((s8 *)arg0 + 0x1A4);
        func_802C490C((s8 *)arg0 + 0x364);
        func_802C490C((s8 *)arg0 + 0x4F8);
    }
    return arg0;
}

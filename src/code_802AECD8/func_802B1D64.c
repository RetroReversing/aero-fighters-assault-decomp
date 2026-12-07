#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8030D2D0 in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
/* identical to func_802B3E60 (matched), with its names changed by decompdecomp */
extern s32 D_80341000;
void func_802B2124(void *);
void func_8031C6DC(s32, s32);
void func_802D4828(void *, s32);
void func_8031731C(void *, s32);
void SystemHeap_Free(s32);

void func_802B1D64(void *arg0, s32 arg1) {
    if (arg0 != NULL) {
        *(s32 **)((s8 *)arg0 + 0x1A0) = &D_80341000;
        func_802B2124(arg0);
        func_8031C6DC((s32)((s8 *)arg0 + 1112), 2);
        func_8031C6DC((s32)((s8 *)arg0 + 872), 2);
        func_802D4828((void *)((s8 *)arg0 + 0x1A4), 2);
        func_8031731C(arg0, 0);
        if (arg1 & 1) {
            SystemHeap_Free((s32)arg0);
        }
    }
}


#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80322698 (matched), with its names changed by decompdecomp */
void *SystemHeap_Malloc(s32);
s32 func_803085E8(void *);
s32 func_8029206C(void *);
s32 SystemHeap_RunBlockFunc8(void *, s32, s32, void *);
extern s32 D_803408A0;
extern s32 func_802874AC;
extern s32 func_802D9764;

void *func_802A0A20(void *arg0) {
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x5AE0)) != NULL)) {
        func_803085E8(arg0);
        *(s32 *)((s8 *)arg0 + 0x6C) = (s32)&D_803408A0;
        func_8029206C((s8 *)arg0 + 0x70);
        SystemHeap_RunBlockFunc8((s8 *)arg0 + 0xE94, 4, 0x8D4, &func_802D9764);
        SystemHeap_RunBlockFunc8((s8 *)arg0 + 0x31E4, 10, 0x414, &func_802874AC);
    }
    return arg0;
}

#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80299C3C (matched), with its names changed by decompdecomp */
void *SystemHeap_Malloc(s32);
void *SystemHeap_RunBlockFunc8(void *, s32, s32, void *);
s32 func_8031DC5C(void *);
void *func_803085E8(void *);
extern s32 D_803468C0;
void func_802B3DFC();

void *func_8030E2C8(void *arg0) {
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x1C4C)) != NULL)) {
        do { func_803085E8(arg0); } while (0);
        do { *((s32 **)((char *)arg0 + 0x6C)) = &D_803468C0; SystemHeap_RunBlockFunc8((char *)arg0 + 0x80, 4, 0x6A0, func_802B3DFC); } while (0);
        func_8031DC5C((char *)arg0 + 0x1B00);
    }
    return arg0;
}

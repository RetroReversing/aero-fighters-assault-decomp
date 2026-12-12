#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_802BF76C(void *);
s32 func_802C490C(void *);
void *SystemHeap_Malloc(s32);
s32 SystemHeap_RunBlockFunc8(void *, s32, s32, void *);
s32 func_803085E8(void *);
extern s32 D_80341DC0;
extern s32 func_80292C9C;
extern s32 func_802B3DFC;

void *func_802C6AE0(void *arg0) {
    
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x95B8)) != NULL)) {
        func_803085E8(arg0);
        *(s32 *)((s8 *)arg0 + 0x6C) = (s32)&D_80341DC0;
        func_802BF76C((s8 *)arg0 + 0x70);
        func_802C490C((s8 *)arg0 + 0x1128);
        func_802C490C((s8 *)arg0 + 0x12BC);
        func_802C490C((s8 *)arg0 + 0x1450);
        SystemHeap_RunBlockFunc8((s8 *)arg0 + 0x15E4, 4, 0x414, (s32)&func_80292C9C);
        SystemHeap_RunBlockFunc8((s8 *)arg0 + 0x2634, 6, 0x414, (s32)&func_80292C9C);
        SystemHeap_RunBlockFunc8((s8 *)arg0 + 0x3EAC, 0xD, 0x6A0, &func_802B3DFC);
    }
    return arg0;
}


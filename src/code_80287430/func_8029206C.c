#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 func_803172C4(void *);
s32 func_802D3CB0(void *);
s32 SystemHeap_RunBlockFunc8(void *, s32, s32, s32 (*)(void *));
s32 func_80314230(void *);
s32 func_802C490C(void *);
extern s32 D_8033F140;

void *func_8029206C(void *arg0) {
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0xE24)) != NULL)) {
        func_803172C4(arg0);
        *(s32 *)((s8 *)arg0 + 0x1A0) = (s32)&D_8033F140;
        func_802D3CB0((s8 *)arg0 + 0x1A4);
        SystemHeap_RunBlockFunc8((s8 *)arg0 + 0x2CC, 5, 0x194, &func_802C490C);
        func_80314230((s8 *)arg0 + 0xAE4);
        func_802C490C((s8 *)arg0 + 0xC84);
        *(s8 *)((s8 *)arg0 + 0xAD0) = 0x2E;
        *(s8 *)((s8 *)arg0 + 0xAD1) = 0x37;
        *(f32 *)((s8 *)arg0 + 0x288) = 0.0f;
    }
    return arg0;
}


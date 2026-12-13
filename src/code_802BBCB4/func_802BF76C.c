#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_802C490C(void *);
void *SystemHeap_Malloc(s32);
s32 func_802D65A0(void *);
s32 func_80314230(void *);
s32 func_803172C4(void *);
s32 func_8031DC5C(void *);
extern s32 D_80341930;

void *func_802BF76C(void *arg0) {
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0xF34)) != NULL)) {
        func_803172C4(arg0);
        *(s32 *)((s8 *)arg0 + 0x1A0) = (s32)&D_80341930;
        func_802D65A0((s8 *)arg0 + 0x1A4);
        func_80314230((s8 *)arg0 + 0x2F0);
        func_802C490C((s8 *)arg0 + 0x490);
        func_802C490C((s8 *)arg0 + 0x624);
        func_802C490C((s8 *)arg0 + 0x7B8);
        func_802C490C((s8 *)arg0 + 0x94C);
        func_802C490C((s8 *)arg0 + 0xAE0);
        func_802C490C((s8 *)arg0 + 0xC74);
        func_8031DC5C((s8 *)arg0 + 0xE28);
        *((s8 *)arg0 + 0xF1C) = 0;
    }
    return arg0;
}


#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern void *D_80342A70;
void *SystemHeap_Malloc(s32);
void func_802D3E30(void *);
void func_8031F81C(void *);
void func_80320BB8(void *);

void *func_802D065C(void *arg0) {
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x3B4)) != NULL)) {
        func_80320BB8(arg0);
        *(void **)((s8 *)arg0 + 0x7C) = &D_80342A70;
        func_802D3E30((s8 *)arg0 + 0x80);
        func_8031F81C((s8 *)arg0 + 0x1C0);
        *(s32 *)((s8 *)arg0 + 4) = 0xFFFF;
        *(s8 *)((s8 *)arg0 + 0x1B0) = 0;
        *(s32 *)((s8 *)arg0 + 0x19C) = 0;
        *(s32 *)((s8 *)arg0 + 0x1A0) = 1;
        *(s32 *)((s8 *)arg0 + 0x1A4) = 0;
        *(s32 *)((s8 *)arg0 + 0x1B4) = 0;
        *(s32 *)((s8 *)arg0 + 0x1B8) = 0;
    }
    return arg0;
}


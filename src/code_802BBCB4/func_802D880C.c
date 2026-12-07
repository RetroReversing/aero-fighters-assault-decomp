#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern void *D_80343490;
extern void func_802A0378();
extern void func_80308E24();
void *SystemHeap_Malloc(s32);
void func_803085E8(void *);
void func_8029C0AC(void *);
void SystemHeap_RunBlockFunc8(void *, s32, s32, void *);

void *func_802D880C(void *arg0) {
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x7FD0)) != NULL)) {
        func_803085E8(arg0);
        *(void **)((s8 *)arg0 + 0x6C) = &D_80343490;
        func_8029C0AC((s8 *)arg0 + 0x70);
        func_8029C0AC((s8 *)arg0 + 0x159C);
        SystemHeap_RunBlockFunc8((s8 *)arg0 + 0x2AC8, 8, 0x618, func_802A0378);
        SystemHeap_RunBlockFunc8((s8 *)arg0 + 0x5B88, 8, 0x484, func_80308E24);
    }
    return arg0;
}


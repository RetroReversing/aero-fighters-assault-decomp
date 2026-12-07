#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(u32);
s32 SystemHeap_RunBlockFunc8(void *, s32, s32, s32 *);
s32 func_803056B8(void *);
s32 func_803085E8(void *);
s32 func_8031DC5C(void *);
extern s32 D_80344E50;
extern s32 func_8028BEB0;

void *func_80301250(void *arg0) {
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x4174)) != NULL)) {
        func_803085E8(arg0);
        *(s32 **)((u8 *)arg0 + 0x6C) = &D_80344E50;
        func_8031DC5C((u8 *)arg0 + 0x84);
        func_803056B8((u8 *)arg0 + 0x1B4);
        SystemHeap_RunBlockFunc8((u8 *)arg0 + 0xE10, 0xC, 0x448, &func_8028BEB0);
    }
    return arg0;
}

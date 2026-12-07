#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
void func_8029C0AC(void *);
void func_802CD8F0(void *);
void func_80307418(void *);
void func_803085E8(void *);
s32 SystemHeap_RunBlockFunc8(void *, s32, s32, void *);
extern u8 D_8033FC50;
extern void func_802A0378(void);

void *func_80295C30(void *arg0) {
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x5B54)) != NULL)) {
        func_803085E8(arg0);
        *(s32 *)((u8 *)arg0 + 0x6C) = (s32)&D_8033FC50;
        func_80307418((u8 *)arg0 + 0x70);
        func_802CD8F0((u8 *)arg0 + 0xE80);
        func_8029C0AC((u8 *)arg0 + 0x152C);
        SystemHeap_RunBlockFunc8((u8 *)arg0 + 0x2A58, 8, 0x618, func_802A0378);
        *(s32 *)((u8 *)arg0 + 0x5B44) = -1;
    }
    return arg0;
}

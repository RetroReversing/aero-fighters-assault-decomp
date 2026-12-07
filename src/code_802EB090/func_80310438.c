#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(u32);
s32 SystemHeap_RunBlockFunc8(void *, s32, s32, s32 *);
s32 func_802CD8F0(void *);
s32 func_80307418(void *);
s32 func_803085E8(void *);
extern s32 D_80346A00;
extern s32 func_802B3DFC;

void *func_80310438(void *arg0) {
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x4A38)) != NULL)) {
        func_803085E8(arg0);
        *(s32 **)((u8 *)arg0 + 0x6C) = &D_80346A00;
        func_802CD8F0((u8 *)arg0 + 0x70);
        func_80307418((u8 *)arg0 + 0x71C);
        SystemHeap_RunBlockFunc8((u8 *)arg0 + 0x152C, 8, 0x6A0, &func_802B3DFC);
    }
    return arg0;
}

#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 SystemHeap_RunBlockFunc8(void *, s32, s32, s32 *);
s32 func_802FFC88(void *);
s32 func_803085E8(void *);
extern s32 D_80344970;
extern s32 func_802B3DFC;
extern void func_8030D26C(void);

void *func_802FEB38(void *arg0) {
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x9B34)) != NULL)) {
        func_803085E8(arg0);
        *(s32 **)((s8 *)arg0 + 0x6C) = &D_80344970;
        func_802FFC88((s8 *)arg0 + 0x70);
        SystemHeap_RunBlockFunc8((s8 *)arg0 + 0x414, 3, 0x6A0, &func_802B3DFC);
        SystemHeap_RunBlockFunc8((s8 *)arg0 + 0x17F4, 0xB, 0x68C, &func_8030D26C);
        SystemHeap_RunBlockFunc8((s8 *)arg0 + 0x5FF8, 9, 0x68C, &func_8030D26C);
    }
    return arg0;
}

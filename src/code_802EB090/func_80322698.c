#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 func_803085E8(void *);
s32 func_8028883C(void *);
s32 SystemHeap_RunBlockFunc8(void *, s32, s32, void *);
extern s32 D_80347980;
extern s32 func_802B3DFC;
extern s32 func_802BD20C;

void *func_80322698(void *arg0) {
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x545C)) != NULL)) {
        func_803085E8(arg0);
        *(s32 *)((s8 *)arg0 + 0x6C) = (s32)&D_80347980;
        func_8028883C((s8 *)arg0 + 0x70);
        SystemHeap_RunBlockFunc8((s8 *)arg0 + 0xC0C, 4, 0x820, &func_802BD20C);
        SystemHeap_RunBlockFunc8((s8 *)arg0 + 0x2C8C, 6, 0x6A0, &func_802B3DFC);
    }
    return arg0;
}

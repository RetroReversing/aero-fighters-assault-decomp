#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
void *func_802B1D00(void *);
s32 SystemHeap_RunBlockFunc8(void *, s32, s32, void *);
s32 func_803085E8(void *);
extern s32 D_80341140;
void func_802B3DFC();

void *func_802B2878(void *arg0) {
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0xEDBC)) != NULL)) {
        func_803085E8(arg0);
        *((s32 **)((char *)arg0 + 0x6C)) = &D_80341140;
        func_802B1D00((char *)arg0 + 0x70);
        SystemHeap_RunBlockFunc8((char *)arg0 + 0x5C8, 0x23, 0x6A0, func_802B3DFC);
    }
    return arg0;
}

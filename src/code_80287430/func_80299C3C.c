#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
void *SystemHeap_RunBlockFunc8(void *, s32, s32, void *);
s32 func_802DA67C(void *);
void *func_803085E8(void *);
extern s32 D_80340130;
void func_802E429C();

void *func_80299C3C(void *arg0) {
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x488C)) != NULL)) {
        do { func_803085E8(arg0); } while (0);
        do { *((s32 **)((char *)arg0 + 0x6C)) = &D_80340130; SystemHeap_RunBlockFunc8((char *)arg0 + 0x70, 3, 0x152C, func_802E429C); } while (0);
        func_802DA67C((char *)arg0 + 0x4004);
    }
    return arg0;
}

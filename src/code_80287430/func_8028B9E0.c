#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 func_802D2A10(void *, void *);
s32 func_803172C4(void *);
extern s32 D_8033EB40;

void *func_8028B9E0(void *arg0) {
    void *temp_v0;

    if ((arg0 != NULL) || ((temp_v0 = SystemHeap_Malloc(0x2F0)), arg0 = temp_v0, (temp_v0 != NULL))) {
        func_803172C4(arg0);
        *((s32 **)((char *)arg0 + 0x1A0)) = &D_8033EB40;
        func_802D2A10((char *)arg0 + 0x1A4, arg0);
        *((s32 *)((char *)arg0 + 4)) = 0xFFFF;
        *((s32 *)((char *)arg0 + 0x2D4)) = 0xFFFF;
    }
    return arg0;
}

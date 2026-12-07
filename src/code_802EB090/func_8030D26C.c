#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern s32 D_803466D0;

s32 func_803172C4(void *arg0);
void *SystemHeap_Malloc(s32 arg0);
s32 func_802D4780(void *arg0);
s32 func_802C490C(void *arg0);

void *func_8030D26C(void *arg0)
{
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x68C)) != NULL)) {
        func_803172C4(arg0);
        *((s32 **)((s8 *)arg0 + 0x1A0)) = &D_803466D0;
        func_802D4780((s8 *)arg0 + 0x1A4);
        func_802C490C((s8 *)arg0 + 0x364);
        func_802C490C((s8 *)arg0 + 0x4F8);
    }
    return arg0;
}

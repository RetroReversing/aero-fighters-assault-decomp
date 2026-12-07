#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
void *func_803172C4(void *arg0);
void *func_802D3CB0(void *arg0);
void func_802C490C(void *arg0);
void func_8031CB04(void *arg0);
extern s32 D_803428E0;

void *func_802CD8F0(void *arg0)
{
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x6AC)) != NULL)) {
        func_803172C4(arg0);
        *((s32 **)((s8 *)arg0 + 0x1A0)) = &D_803428E0;
        func_802D3CB0((s8 *)arg0 + 0x1A4);
        func_802C490C((s8 *)arg0 + 0x294);
        func_802C490C((s8 *)arg0 + 0x428);
        func_8031CB04((s8 *)arg0 + 0x5BC);
        *((s32 *)((s8 *)arg0 + 4)) = 0xFFFF;
    }
    return arg0;
}

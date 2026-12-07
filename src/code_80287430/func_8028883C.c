#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern s32 D_8033E920;

void *SystemHeap_Malloc(s32);
void func_803172C4(void *);
void func_802D4780(void *);
void func_80314230(void *);
s32 func_802C490C(s32);

void *func_8028883C(void *arg0) {
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0xB9C)) != NULL)) {
        func_803172C4(arg0);
        *(s32 *)((s8 *)arg0 + 0x1A0) = (s32)&D_8033E920;
        func_802D4780((s8 *)arg0 + 0x1A4);
        func_80314230((s8 *)arg0 + 0x380);
        func_80314230((s8 *)arg0 + 0x520);
        func_80314230((s8 *)arg0 + 0x6C0);
        func_802C490C((s32)((s8 *)arg0 + 0x860));
        func_802C490C((s32)((s8 *)arg0 + 0x9F4));
        *(s8 *)((s8 *)arg0 + 0x36C) = 0x37;
        *(s8 *)((s8 *)arg0 + 0x36D) = 0x37;
        *(s8 *)((s8 *)arg0 + 0xB90) = 0;
    }
    return arg0;
}

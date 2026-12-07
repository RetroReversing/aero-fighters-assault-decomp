#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
void *func_803172C4(void *);
s32 func_802D4780(void *);
s32 func_802C490C(void *);
extern s32 D_80341810;

void *func_802BD20C(void *arg0) {
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x820)) != NULL)) {
        func_803172C4(arg0);
        *((s32 **)((char *)arg0 + 0x1A0)) = &D_80341810;
        func_802D4780((char *)arg0 + 0x1A4);
        func_802C490C((char *)arg0 + 0x364);
        func_802C490C((char *)arg0 + 0x4F8);
        func_802C490C((char *)arg0 + 0x68C);
    }
    return arg0;
}

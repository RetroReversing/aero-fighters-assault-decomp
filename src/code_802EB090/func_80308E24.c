#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_802C490C(s32);
void *SystemHeap_Malloc(s32);
s32 func_8028B9E0(void *);
extern s32 D_80346470;

void *func_80308E24(void *arg0)
{
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x484)) != NULL)) {
        func_8028B9E0(arg0);
        *((s32 *)((s8 *)arg0 + 0x1A0)) = (s32)&D_80346470;
        func_802C490C((s32)((s8 *)arg0 + 0x2F0));
    }
    return arg0;
}

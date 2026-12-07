#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void SystemHeap_Free(void *);
void SystemHeap_RunBlockFunc1Reverse(void *, s32, s32, void *, s32, s32);
void func_8031FEE0(void);

void func_8029EDC0(void *arg0, s32 arg1)
{
    if (arg0 != NULL) {
        SystemHeap_RunBlockFunc1Reverse(arg0, 0xA, 0x1DC, func_8031FEE0, 0, 0);
        if (arg1 & 1) {
            SystemHeap_Free(arg0);
        }
    }
}

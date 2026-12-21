#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 initObjectState(void);
extern s32 D_80347380;

void *func_803172C4(void *arg0)
{
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x1A4)) != NULL)) {
        *((s32 **)((s8 *)arg0 + 0x1A0)) = &D_80347380;
        *((s32 *)((s8 *)arg0 + 0xC)) = 0;
        *((s32 *)((s8 *)arg0 + 4)) = 0xFFFF;
        *((s32 *)((s8 *)arg0 + 0)) = 0;
        initObjectState();
    }
    return arg0;
}

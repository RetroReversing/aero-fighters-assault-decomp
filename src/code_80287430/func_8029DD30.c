#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 func_803085E8(void *);
extern s32 D_803405A0;
void *func_8029DD30(void *arg0)
{
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0xB8)) != NULL)) {
        func_803085E8(arg0);
        *((s32 **)((char *)arg0 + 0x6C)) = &D_803405A0;
        *((s8 *)((char *)arg0 + 0x70)) = 0;
        *((s8 *)((char *)arg0 + 0xB4)) = 0;
        *((s8 *)((char *)arg0 + 0xB7)) = 0;
    }
    return arg0;
}

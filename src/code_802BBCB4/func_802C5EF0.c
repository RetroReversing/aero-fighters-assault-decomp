#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
extern void func_8031D2C4(void *arg0);
extern void func_8031D408(void *arg0);
extern void func_8031F81C(void *arg0);

void *func_802C5EF0(void *arg0)
{
    if (arg0 != NULL || (arg0 = SystemHeap_Malloc(0x690)) != NULL) {
        func_8031F81C((s8 *)arg0 + 4);
        func_8031D2C4((s8 *)arg0 + 0x1E0);
        func_8031D2C4((s8 *)arg0 + 0x3C0);
        func_8031D408((s8 *)arg0 + 0x5A0);
    }
    return arg0;
}

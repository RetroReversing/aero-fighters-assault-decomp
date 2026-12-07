#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_80296F20(s32);
void func_8031C658(s32);
void *SystemHeap_Malloc(s32);

void *func_8028DEB0(void *arg0)
{
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0x640)) != NULL)) {
        func_80296F20((s32)arg0 + 0x364);
        func_8031C658((s32)arg0 + 0x458);
        func_8031C658((s32)arg0 + 0x548);
    }
    return arg0;
}

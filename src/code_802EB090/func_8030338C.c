#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 SystemHeap_Malloc(s32);
void func_80302EA0(void *, void *);

void *func_8030338C(void *arg0) {
    if ((arg0 != NULL) || ((arg0 = (void *)SystemHeap_Malloc(0x74)) != NULL)) {
        func_80302EA0((s8 *)arg0 + 0x58, arg0);
        *(s32 *)((s8 *)arg0 + 0x4C) = 0;
        *(s8 *)((s8 *)arg0 + 0x48) = 0;
        *(s32 *)((s8 *)arg0 + 0x50) = 0;
        *(s32 *)((s8 *)arg0 + 0x54) = 0;
    }
    return arg0;
}

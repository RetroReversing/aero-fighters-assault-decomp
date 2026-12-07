#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 func_8031FF28(void *, void *);
s32 func_80320BB8(void *);
extern s32 D_80340700;

void *func_8029F470(void *arg0) {
    void *temp_v0;

    if ((arg0 != NULL) || ((temp_v0 = SystemHeap_Malloc(0x1B0)), arg0 = temp_v0, (temp_v0 != NULL))) {
        func_80320BB8(arg0);
        *((s32 **)((char *)arg0 + 0x7C)) = &D_80340700;
        func_8031FF28((char *)arg0 + 0x80, arg0);
        *((s32 *)((char *)arg0 + 4)) = 0xFFFF;
    }
    return arg0;
}

#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
void math_mtx4Identity(f32 *);
extern f32 D_8033F130;

void *func_802915B0(void *arg0) {
    void *temp_v0;

    if ((arg0 != NULL) || ((temp_v0 = SystemHeap_Malloc(0x58)), arg0 = temp_v0, (temp_v0 != NULL))) {
        *((s8 *)((char *)arg0 + 2)) = 0;
        *((s8 *)((char *)arg0 + 0xC)) = 0;
        *((s32 *)((char *)arg0 + 0x50)) = 0;
        *((f32 *)((char *)arg0 + 4)) = 0.0f;
        *((f32 *)((char *)arg0 + 8)) = 0.0f;
        *((f32 *)((char *)arg0 + 0x54)) = D_8033F130;
        math_mtx4Identity((f32 *)((char *)arg0 + 0x10));
    }
    return arg0;
}

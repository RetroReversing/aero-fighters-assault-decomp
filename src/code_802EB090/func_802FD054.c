#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern void *D_803448F0;
void math_mtx4Identity(void *);
void *SystemHeap_Malloc(s32, void *);

void *func_802FD054(void *arg0) {
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0xB0, arg0)) != NULL)) {
        *(void **)((s8 *)arg0 + 0xAC) = &D_803448F0;
        math_mtx4Identity((s8 *)arg0 + 4);
        *(s16 *)((s8 *)arg0 + 0x84) = -1;
        *(s8 *)((s8 *)arg0 + 0xA9) = 1;
        *(f32 *)((s8 *)arg0 + 0x88) = 1.0f;
        *(f32 *)((s8 *)arg0 + 0x8C) = 1.0f;
        *(f32 *)((s8 *)arg0 + 0x90) = 1.0f;
        *(f32 *)((s8 *)arg0 + 0x94) = 1.0f;
    }
    return arg0;
}


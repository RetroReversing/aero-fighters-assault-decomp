#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8031CD40 in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
/* identical to func_8031C778 (matched), with its names changed by decompdecomp */
void *SystemHeap_Malloc(s32);
volatile unsigned long func_8031C3FC(void *);
s32 func_8031C96C(void *);
extern s32 D_803312E8;

void *func_8031C8A0(void *arg0) {
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0xF0), arg0 != NULL))) {
        func_8031C3FC(arg0);
        *(s32 *)((s8 *)arg0 + 0xB4) = 0;
        *(s16 *)((s8 *)arg0 + 0xBC) = 8;
        *(s32 **)((s8 *)arg0 + 0xB8) = &D_803312E8;
        *(s16 *)((s8 *)arg0 + 0xE4) = 0;
        *(s16 *)((s8 *)arg0 + 0xE6) = 0x14;
        *(f32 *)((s8 *)arg0 + 0xD4) = 5.0f;
        *(f32 *)((s8 *)arg0 + 0x64) = 5.0f;
        *(f32 *)((s8 *)arg0 + 0xE0) = 2.0f;
        func_8031C96C(arg0);
    }
    return arg0;
}


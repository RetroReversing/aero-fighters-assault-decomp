#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* adapted from similar verified C in func_8031D9FC in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
/* identical to func_8031D8D0 (matched), with its names changed by decompdecomp */
void *SystemHeap_Malloc(s32);
s32 func_8031C3FC(void *);
s32 func_8031D5EC(void *);
extern s32 D_80332F30;
extern f32 D_803477E8;

void *func_8031D51C(void *arg0) {
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0xF0), arg0 != NULL))) {
        func_8031C3FC(arg0);
        *(s32 *)((s8 *)arg0 + 0xB4) = 0;
        *(s16 *)((s8 *)arg0 + 0xBC) = 8;
        *(s32 **)((s8 *)arg0 + 0xB8) = &D_80332F30;
        *(s16 *)((s8 *)arg0 + 0xE4) = 1;
        *(s16 *)((s8 *)arg0 + 0xE6) = 0x14;
        *(f32 *)((s8 *)arg0 + 0xD4) = 4.0f;
        *(f32 *)((s8 *)arg0 + 0x64) = 4.0f;
        *(f32 *)((s8 *)arg0 + 0xE0) = D_803477E8;
        func_8031D5EC(arg0);
    }
    return arg0;
}


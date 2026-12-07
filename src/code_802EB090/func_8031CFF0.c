#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
volatile unsigned long func_8031C3FC(void *);
s32 func_8031D0BC(void *);
extern s32 D_803304D8;

void *func_8031CFF0(void *arg0) {
    if ((arg0 != NULL) || ((arg0 = SystemHeap_Malloc(0xF0), arg0 != NULL))) {
        func_8031C3FC(arg0);
        *(s32 *)((s8 *)arg0 + 0xB4) = 0;
        *(s16 *)((s8 *)arg0 + 0xBC) = 8;
        *(s32 **)((s8 *)arg0 + 0xB8) = &D_803304D8;
        *(s16 *)((s8 *)arg0 + 0xE4) = 0;
        *(s16 *)((s8 *)arg0 + 0xE6) = 0x1E;
        *(f32 *)((s8 *)arg0 + 0xD4) = 8.0f;
        *(f32 *)((s8 *)arg0 + 0x64) = 8.0f;
        *(f32 *)((s8 *)arg0 + 0xE0) = 0.5f;
        func_8031D0BC(arg0);
    }
    return arg0;
}


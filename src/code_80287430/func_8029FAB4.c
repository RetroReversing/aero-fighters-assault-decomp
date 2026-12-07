#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern s32 D_803246F4;

void func_8029FAB4(u8 *arg0, f32 arg1, s32 arg2) {
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = *(void **)((s8 *)arg0 + 0x130);
    ((void (*)(void *, f32, s32, void *))(*(void **)((s8 *)temp_v0 + 0x54)))((s8 *)arg0 + *(s16 *)((s8 *)temp_v0 + 0x50) + 0x80, arg1, arg2, arg0);
    temp_v0_2 = *(void **)((s8 *)arg0 + 0x130);
    ((void (*)(void *, s32 *, s32, void *))(*(void **)((s8 *)temp_v0_2 + 0x64)))((s8 *)arg0 + *(s16 *)((s8 *)temp_v0_2 + 0x60) + 0x80, &D_803246F4, 4, arg0);
}

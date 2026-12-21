#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void math_mtx4Identity(float *);
s32 getEntityPartMatrix(s32, s32, f32 *);
void func_802D9BF4(u8 *arg0, f32 arg1, f32 arg2, f32 arg3) {
    f32 sp20[16];
    void *temp_v0;
    void *__repair_home0 = &arg0;

    temp_v0 = *(void **)(arg0 + 0x27C);
    ((void (*)(void *))(*(s32 **)((s8 *)temp_v0 + 0x94)))(((s8 *)*(s16 *)((s8 *)temp_v0 + 0x90)) + (s32)arg0 + 0x1A4);
    math_mtx4Identity(sp20);
    sp20[12] = arg1;
    sp20[13] = arg2;
    sp20[14] = arg3 + 3.0f;
    getEntityPartMatrix(*(s32 *)(arg0 + 0x280), 0, sp20);
}

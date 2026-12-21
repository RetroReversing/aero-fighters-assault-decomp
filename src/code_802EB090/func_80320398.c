#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *, void *);
void mtxGetPosAndAngles(void *, void *, void *, void *, void *, void *, void *);
void func_803205B4(void *, f32, f32, f32);
void math_mtx4Identity(float *);
void mtxRotateAxis(void *, s32, s32);

void func_80320398(s8 *arg0, void *arg1) {
    s32 pad;
    f32 sp78[3];
    f32 sp48[12];
    s32 sp38[4];
    void *temp_v0;
    void *temp_v0_2;

    math_mtx4Identity(sp48);
    sp78[0] = *(f32 *)((s8 *)arg1 + 0x30);
    sp78[1] = *(f32 *)((s8 *)arg1 + 0x34);
    sp78[2] = *(f32 *)((s8 *)arg1 + 0x38);
    mtxGetPosAndAngles(arg1, &sp38[3], &sp38[3], &sp38[3], &sp38[2], &sp38[1], &sp38[0]);
    mtxRotateAxis(sp48, sp38[2], 0x7A);
    temp_v0 = *(void **)(arg0 + 0xB0);
    ((void (*)(void *, f32))(*(s32 **)((s8 *)temp_v0 + 0x1C)))(arg0 + *(s16 *)((s8 *)temp_v0 + 0x18), 0.0f);
    temp_v0_2 = *(void **)(arg0 + 0x1A0);
    ((void (*)(void *, f32))(*(s32 **)((s8 *)temp_v0_2 + 0x1C)))(arg0 + *(s16 *)((s8 *)temp_v0_2 + 0x18) + 0xF0, 0.0f);
    copy_matrix(arg0 + 4, sp48);
    *(s8 *)(arg0 + 0xAC) = 1;
    copy_matrix(arg0 + 0xF4, sp48);
    *(s8 *)(arg0 + 0x19C) = 1;
    func_803205B4(arg0, 20.0f, 20.0f, 20.0f);
}


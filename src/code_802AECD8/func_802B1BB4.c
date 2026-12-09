#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *, void *);
f32 func_802D2574(void *);
void math_mtx4Identity(float *);
s32 func_802D0154(f32 *, s32, s32);
extern u8 D_8032AA80;

void func_802B1BB4(u8 *arg0, s32 arg1, f32 arg2) {
    s32 pad_i[2];
    f32 sp6C[3];
    char sp3C[0x30];
    f32 sp38;
    f32 sp34;
    f32 sp30;
    f32 temp_fv0;
    void *temp_v0;
    void *temp_v0_2;

    if (*(u8 *)(arg0 + 0x364) != 0) {
        temp_fv0 = func_802D2574(arg0 + 0x1A4);
        temp_v0 = *(void **)(arg0 + 0x27C);
        {
            f32 prod = -15.0f * arg2;
            ((void (*)(void *, f32))(*(s32 **)((s8 *)temp_v0 + 0x9C)))((s8 *)arg0 + *(s16 *)((s8 *)temp_v0 + 0x98) + 0x1A4, temp_fv0 + prod);
        }
        temp_v0_2 = *(void **)(arg0 + 0x27C);
        ((void (*)(void *, f32 *, f32 *, f32 *))(*(s32 **)((s8 *)temp_v0_2 + 0x54)))((s8 *)arg0 + *(s16 *)((s8 *)temp_v0_2 + 0x50) + 0x1A4, &sp38, &sp34, &sp30);
        math_mtx4Identity((float *)sp3C);
        sp6C[0] = sp38;
        sp6C[1] = sp34;
        sp6C[2] = sp30;
        func_802D0154((f32 *)sp3C, 0x40490FE0, 0x7A);
        copy_matrix(arg0 + 0x45C, sp3C);
        *(s8 *)(arg0 + 0x504) = 1;
        copy_matrix(arg0 + 0x36C, sp3C);
        *(s8 *)(arg0 + 0x414) = 1;
    }
    if ((*(u8 *)(arg0 + 0x555) != 0) && (D_8032AA80 != 9)) {
        if ((temp_fv0 = *(f32 *)(arg0 + 0x548)) > 15.0f) {
            *(s8 *)(arg0 + 0x19B) = 1;
            *(f32 *)(arg0 + 0x4C) = 0.0f;
            return;
        }
        *(f32 *)(arg0 + 0x548) = temp_fv0 + arg2;
    }
}

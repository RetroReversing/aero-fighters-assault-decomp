#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *, void *);
void math_mtx4Identity(float *);
void mtxTranslateBy(void *, f32, s32, f32);
extern void *D_8032AA74;

s32 func_80308C40(u8 *arg0, s32 arg1, s32 arg2)
{
    void *sp6C;
    s32 pad;
    f32 sp5C[3];
    f32 sp2C[12];
    s32 var_v0;
    s32 one;

    sp6C = D_8032AA74;
    if (*(s16 *)(arg0 + 0xF2) == 0) {
        math_mtx4Identity(sp2C);
        sp5C[0] = *(f32 *)((s8 *)sp6C + 0x4C0);
        sp5C[1] = *(f32 *)((s8 *)sp6C + 0x4C4);
        sp5C[2] = *(f32 *)((s8 *)sp6C + 0x4C8);
        mtxTranslateBy(sp2C, 0.0f, 0xC1700000, 0.0f);
        copy_matrix(arg0 + 4, sp2C);
        *(s8 *)(arg0 + 0xAC) = 1;
    }
    one = (s32)sp6C * 0 + 1;
    *(s16 *)(arg0 + 0x7C) = (s16)(one * 255.0f);
    var_v0 = 1;
    if (*(s16 *)(arg0 + 0x68) == -1) {
        return 0;
    }
    return var_v0;
}

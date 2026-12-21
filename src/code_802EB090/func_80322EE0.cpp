#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void copy_matrix(void *, void *);
void mtxTranslateBy(void *, f32, f32, f32);
s32 mtxRotateAxis(void *, f32, s32);
extern f32 D_80347ADC;
extern f32 D_80347AE0;
extern f32 D_80347AE4;

void func_80322EE0(void *arg0, void *arg1, f32 arg2) {
    f32 sp20[16];
    f32 temp_fv1;

    copy_matrix(&sp20, arg1);
    do {
    temp_fv1 = (*(f32 *)((s8 *)arg0 + 0x20)) * (*(f32 *)((s8 *)arg0 + 0x20));
    } while (0);
    mtxTranslateBy(arg1, 0.0f, arg2 + (temp_fv1 * D_80347ADC), 8.0f);
    mtxRotateAxis(arg1, temp_fv1 * D_80347AE0, 0x7A);
    mtxTranslateBy(arg1, 0.0f, temp_fv1 * D_80347AE4, temp_fv1 * -5.0f);
}

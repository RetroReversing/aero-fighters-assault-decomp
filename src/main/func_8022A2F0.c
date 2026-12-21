#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void mtxCopy(void *, void *);
s32 mtxTranslateBy(f32 *, f32, f32, f32);

/* Writes the inverse of a rigid transform (3x3 rotation transposed, translation negated) into dst. */ void func_8022A2F0(void *dst, f32 (*arg1)[4]) {
    f32 sp50[4][4];
    s32 i;
    s32 j;

    mtxCopy(sp50, arg1);
    for (i = 0; i < 3; i++) {
        for (j = 0; j < i; j++) {
            sp50[i][j] = arg1[j][i];
            sp50[j][i] = arg1[i][j];
        }
    }
    sp50[3][0] = 0.0f;
    sp50[3][1] = 0.0f;
    sp50[3][2] = 0.0f;
    mtxTranslateBy(sp50[0], -arg1[3][0], -arg1[3][1], -arg1[3][2]);
    mtxCopy(dst, sp50);
}


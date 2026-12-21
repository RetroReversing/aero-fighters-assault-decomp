#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void mtxCopy(void *, void *);
void mtxTranslateBy(void *, f32, f32, f32);
s32 mtxRotateAxis(void *, f32, s32);
extern f32 D_80347ADC;
extern f32 D_80347AE0;
extern f32 D_80347AE4;

/* Offsets mtx by a wobble derived from state+0x20 (squared), tilting it about Z and moving it from baseY; savedMtx is a copy of the input matrix that is not used afterwards. */ void func_80322EE0(void *state, void *mtx, f32 baseY) {
    f32 savedMtx[16];
    f32 sq;

    mtxCopy(&savedMtx, mtx);
    do {
    sq = (*(f32 *)((s8 *)state + 0x20)) * (*(f32 *)((s8 *)state + 0x20));
    } while (0);
    mtxTranslateBy(mtx, 0.0f, baseY + (sq * D_80347ADC), 8.0f);
    mtxRotateAxis(mtx, sq * D_80347AE0, 0x7A);
    mtxTranslateBy(mtx, 0.0f, sq * D_80347AE4, sq * -5.0f);
}

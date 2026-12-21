#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void mtxTranslateBy(void *, f32, f32, f32);
/* Translates mtx by a base height plus a fixed offset driven by the square of obj's float at +0x20. */ void func_80301784(void *obj, void *mtx, f32 baseY) {
    f32 sq;
    f32 coefNeg25;
    f32 coefTwo;

    coefNeg25 = -25.0f;
    coefTwo = 2.0f;
    mtxTranslateBy(mtx, 0.0f, baseY, 8.0f);
    sq = ((f32)(*(f32 *)((s8 *)obj + 0x20))) * ((f32)(*(f32 *)((s8 *)obj + 0x20)));
    mtxTranslateBy(mtx, 0.0f, sq * coefNeg25, sq * coefTwo);
}

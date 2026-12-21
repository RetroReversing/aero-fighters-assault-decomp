#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void mtxTranslateBy(void *, f32, f32, f32);
s32 getEntityPartMatrix(s32, s32, void *);
s32 uvDobjGetPosm(s32, s32, void *);
f32 getStageMaxValue(s32, s32, s32);
s32 func_802D19EC(u8 *, f32);
extern s32 D_803278B4;

void func_802D2628(u8 *arg0, s32 arg1, f32 arg2)
{
    f32 temp_fv0;

    func_802D19EC(arg0, arg2);
    uvDobjGetPosm(*(s32 *)arg0, 0, arg0 + 0x2C);
    mtxTranslateBy(arg0 + 0x2C, 0.0f, *(f32 *)(arg0 + 0x10) * arg2, 0.0f);
    if (arg0[0x1E] != 0) {
        *(f32 *)(arg0 + 0x64) = *(f32 *)(arg0 + 0x64) - (10.0f * arg2);
    }
    getEntityPartMatrix(*(s32 *)arg0, 0, arg0 + 0x2C);
    temp_fv0 = getStageMaxValue(D_803278B4, *(s32 *)(arg0 + 0x5C), *(s32 *)(arg0 + 0x60));
    *(f32 *)(arg0 + 4) = temp_fv0;
    *(f32 *)(arg0 + 8) = *(f32 *)(arg0 + 0x64) - temp_fv0;
}

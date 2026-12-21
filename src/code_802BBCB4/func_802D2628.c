#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void mtxTranslateBy(void *, f32, f32, f32);
s32 getEntityPartMatrix(s32, s32, void *);
s32 uvDobjGetPosm(s32, s32, void *);
f32 getStageMaxValue(s32, s32, s32);
s32 stepValueTowardTarget(u8 *, f32);
extern s32 D_803278B4;

/* Steps the part's value toward its target, moves its display matrix by the rate and drops the timer while the flag at +0x1E is set, then stores the stage max value and the remaining distance. */ void func_802D2628(u8 *part, s32 unused, f32 dt)
{
    f32 maxValue;

    stepValueTowardTarget(part, dt);
    uvDobjGetPosm(*(s32 *)part, 0, part + 0x2C);
    mtxTranslateBy(part + 0x2C, 0.0f, *(f32 *)(part + 0x10) * dt, 0.0f);
    if (part[0x1E] != 0) {
        *(f32 *)(part + 0x64) = *(f32 *)(part + 0x64) - (10.0f * dt);
    }
    getEntityPartMatrix(*(s32 *)part, 0, part + 0x2C);
    maxValue = getStageMaxValue(D_803278B4, *(s32 *)(part + 0x5C), *(s32 *)(part + 0x60));
    *(f32 *)(part + 4) = maxValue;
    *(f32 *)(part + 8) = *(f32 *)(part + 0x64) - maxValue;
}

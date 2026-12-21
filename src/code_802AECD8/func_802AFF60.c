#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void math_mtx4Identity(float *);
void setupStageSlot(s32, s32, f32 *);

/* Sets up a stage slot with an identity transform translated 500 units along z. */ void func_802AFF60(s32 ctx, s32 mode) {
    f32 mtx[16];

    math_mtx4Identity(mtx);
    mtx[14] = 500.0f;
    setupStageSlot(ctx, mode, mtx);
}

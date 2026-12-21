void math_mtx4Identity(float *);
void setupStageSlot(s32, s32, f32 *);

/* Sets up a stage slot with an identity transform translated 500 units along z. */ void setupDefaultStageSlot(s32 ctx, s32 mode) {
    f32 mtx[16];

    math_mtx4Identity(mtx);
    mtx[14] = 500.0f;
    setupStageSlot(ctx, mode, mtx);
}

f64 func_80207130(s32);
void geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void uvVtxSavePos();
void uvVtxEndPoly();
void func_8022149C(void *);
void func_80221B2C(void *);
void gfxPopMatrix();
void uvGfxStatePush();
void uvGfxStatePop();
void uvGfxStateSetFlags(s32);
void math_mtx4Identity(void *);
void math_mtx4Ortho(void *, f32, f32, f32, f32);

/* Draws a full-screen colour flash, clearing its active flag once its duration has passed. */ void drawTimedScreenFlash(void *flash) {
    f32 sp58[4][4];
    f32 elapsed;
    u8 sp53, sp52, sp51, sp50;

    elapsed = func_80207130(0) - *(f32 *)((s8 *)flash + 0x20);
    if (elapsed >= *(f32 *)(*(s8 **)((s8 *)flash + 0x44) + 4)) {
        *((s8 *)flash + 0x1C) = 0;
    }
    uvGfxStatePush();
    math_mtx4Ortho(sp58, 16.0f, 304.0f, 16.0f, 224.0f);
    func_80221B2C(sp58);
    math_mtx4Identity(sp58);
    func_8022149C(sp58);
    uvGfxStateSetFlags(0xC20FFF);
    sp53 = (*(u8 **)((s8 *)flash + 0x44))[0];
    sp52 = (*(u8 **)((s8 *)flash + 0x44))[1];
    sp51 = (*(u8 **)((s8 *)flash + 0x44))[2];
    sp50 = (*(u8 **)((s8 *)flash + 0x44))[3];
    uvVtxSavePos();
    geomVtxRecAppend(0, 0, 0, 0, 0, sp53, sp52, sp51, sp50);
    geomVtxRecAppend(0x140, 0, 0, 0, 0, sp53, sp52, sp51, sp50);
    geomVtxRecAppend(0x140, 0xF0, 0, 0, 0, sp53, sp52, sp51, sp50);
    geomVtxRecAppend(0, 0xF0, 0, 0, 0, sp53, sp52, sp51, sp50);
    uvVtxEndPoly();
    gfxPopMatrix();
    uvGfxStatePop();
}

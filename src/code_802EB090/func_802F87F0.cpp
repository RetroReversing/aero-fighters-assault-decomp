#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
f64 getTimerSeconds(s32);
void geomVtxRecAppend(s32, s32, s32, s32, s32, s32, s32, s32, s32);
void uvVtxSavePos();
void uvVtxEndPoly();
void func_8022149C(void *);
void uploadModelMtx(void *);
void gfxPopMatrix();
void uvGfxStatePush();
void uvGfxStatePop();
void uvGfxStateSetFlags(s32);
void math_mtx4Identity(void *);
void math_mtx4Ortho(void *, f32, f32, f32, f32);

/* Draws a full-screen colour flash, clearing its active flag once its duration has passed. */ void func_802F87F0(void *flash) {
    f32 sp58[4][4];
    f32 elapsed;
    u8 sp53, sp52, sp51, sp50;

    elapsed = getTimerSeconds(0) - *(f32 *)((s8 *)flash + 0x20);
    if (elapsed >= *(f32 *)(*(s8 **)((s8 *)flash + 0x44) + 4)) {
        *((s8 *)flash + 0x1C) = 0;
    }
    uvGfxStatePush();
    math_mtx4Ortho(sp58, 16.0f, 304.0f, 16.0f, 224.0f);
    uploadModelMtx(sp58);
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


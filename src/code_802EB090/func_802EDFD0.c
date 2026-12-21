#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK geomVtxRecAppend(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK uvVtxSavePos();                            /* extern */
M2C_UNK uvVtxEndPoly();                            /* extern */
M2C_UNK func_8022149C(M2C_UNK *);                   /* extern */
M2C_UNK uploadModelMtx(M2C_UNK *);                   /* extern */
M2C_UNK gfxPopMatrix();                            /* extern */
M2C_UNK uvGfxStatePush();                            /* extern */
M2C_UNK uvGfxStatePop();                            /* extern */
M2C_UNK uvGfxStateSetFlags(M2C_UNK);                     /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);                   /* extern */
M2C_UNK math_mtx4Ortho(M2C_UNK *, f32, f32, f32, f32); /* extern */

/* Draws the fixed banner quad: sets up a 2D ortho view (16..304 x 16..224), appends four vertices of the banner strip, then restores the GFX state. */ void func_802EDFD0(s32 arg0) {
int *__repair_home0 = &arg0;

    s32 sp30[15];

    uvGfxStatePush();
    math_mtx4Identity(sp30);
    math_mtx4Ortho(sp30, 16.0f, 304.0f, 16.0f, 224.0f);
    uploadModelMtx(sp30);
    math_mtx4Identity(sp30);
    func_8022149C(sp30);
    uvGfxStateSetFlags(0x20000);
    uvVtxSavePos();
    geomVtxRecAppend(0x19, 0x24, 0, 0, 0, 0xFF, 0xCA, 7, 0xFF);
    geomVtxRecAppend(0x127, 0x24, 0, 0x20, 0, 0xFF, 0xCA, 7, 0xFF);
    geomVtxRecAppend(0x127, 0x33, 0, 0x20, 0x1E0, 0xFF, 0xCA, 7, 0xFF);
    geomVtxRecAppend(0x19, 0x33, 0, 0, 0x1E0, 0xFF, 0xCA, 7, 0xFF);
    uvVtxEndPoly();
    gfxPopMatrix();
    uvGfxStatePop();
    uvGfxStateSetFlags(0x800000);
}


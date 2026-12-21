#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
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
M2C_UNK gfxPopMatrix();                            /* extern */
M2C_UNK gfxMatrixHandleCreate(M2C_UNK *);                   /* extern */
M2C_UNK uvGfxStatePush();                            /* extern */
M2C_UNK uvGfxStatePop();                            /* extern */
M2C_UNK uvGfxStateSetFlags(M2C_UNK);                     /* extern */
M2C_UNK uvGfxStateClearFlags(M2C_UNK);                     /* extern */
M2C_UNK gfxSetRenderMode(M2C_UNK);                     /* extern */
M2C_UNK copy_matrix(M2C_UNK *, s32);              /* extern */
M2C_UNK scaleMatrix(M2C_UNK *, M2C_UNK, s32, M2C_UNK); /* extern */
M2C_UNK mtxRotateAxis(M2C_UNK *, s32, M2C_UNK);     /* extern */

/* Draws a small two-triangle marker quad at the actor, transformed by its position matrix and rotation/scale fields, using a temporary render state. */ void func_802C13B4(u8 *actor) {
    char mtx[0x40];

    uvGfxStatePush();
    uvGfxStateSetFlags(0xE20000);
    uvGfxStateClearFlags(0x100000);
    copy_matrix(mtx, actor + 0xC);
    mtxRotateAxis(mtx, M2C_FIELD(actor, s32 *, 0x130), 0x7A);
    mtxRotateAxis(mtx, M2C_FIELD(actor, s32 *, 0x134), 0x78);
    scaleMatrix(mtx, 0x3FC00000, M2C_FIELD(actor, s32 *, 0x108), 0x3F800000);
    gfxMatrixHandleCreate(mtx);
    gfxSetRenderMode(0x1CE);
    uvVtxSavePos();
    geomVtxRecAppend(-2, 1, 0, 0, 0xAA0, 0xFF, 0xFF, 0x7F, 0xFF);
    geomVtxRecAppend(-2, 0, 0, 0, 0, 0xFF, 0xFF, 0x7F, 0xFF);
    geomVtxRecAppend(2, 0, 0, 0x600, 0, 0xFF, 0x40, 0x40, 0xFF);
    geomVtxRecAppend(2, 1, 0, 0x600, 0xAA0, 0xFF, 0x40, 0x40, 0xFF);
    uvVtxEndPoly();
    gfxPopMatrix();
    uvGfxStatePop();
}


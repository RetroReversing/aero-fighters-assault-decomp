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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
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
M2C_UNK copy_matrix(M2C_UNK *, void *);           /* extern */
M2C_UNK scaleMatrix(M2C_UNK *, s32, s32, M2C_UNK); /* extern */

/* Draws a beam as a quad between two stored points when the beam is active (flag at 0x80 is 1), saving and restoring the GFX state and matrix around it. */ void func_802E8E24(u8 *beam) {
    char sp38[0x40];

    if (M2C_FIELD(beam, s16 *, 0x80) == 1) {
        uvGfxStatePush();
        uvGfxStateSetFlags(0xE20FFF);
        uvGfxStateClearFlags(0x100000);
        copy_matrix(sp38, beam + 0x88);
        scaleMatrix(sp38, M2C_FIELD(beam, s32 *, 0x110), M2C_FIELD(beam, s32 *, 0x108), 0x3F800000);
        gfxMatrixHandleCreate(sp38);
        gfxSetRenderMode(0x1CE);
        uvVtxSavePos();
        geomVtxRecAppend(-2, 1, 0, 0, 0xAA0, M2C_FIELD(beam, s32 *, 0x114), M2C_FIELD(beam, s32 *, 0x118), M2C_FIELD(beam, s32 *, 0x11C), 0xFF);
        geomVtxRecAppend(-2, 0, 0, 0, 0, M2C_FIELD(beam, s32 *, 0x120), M2C_FIELD(beam, s32 *, 0x124), M2C_FIELD(beam, s32 *, 0x128), 0xFF);
        geomVtxRecAppend(2, 0, 0, 0x600, 0, M2C_FIELD(beam, s32 *, 0x120), M2C_FIELD(beam, s32 *, 0x124), M2C_FIELD(beam, s32 *, 0x128), 0xFF);
        geomVtxRecAppend(2, 1, 0, 0x600, 0xAA0, M2C_FIELD(beam, s32 *, 0x114), M2C_FIELD(beam, s32 *, 0x118), M2C_FIELD(beam, s32 *, 0x11C), 0xFF);
        uvVtxEndPoly();
        gfxPopMatrix();
        uvGfxStatePop();
    }
}


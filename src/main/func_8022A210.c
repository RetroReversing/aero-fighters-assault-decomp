#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
/* Partial candidate from function #1322849927503 in project #308; rechecked locally. */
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

void copy_matrix(void *, void *); /* matched callee */
/* Scales the first three rows of the 4x4 matrix mtx by sx, sy and sz (each group of four floats), leaving the translation row alone, then writes it back. */ void func_8022A210(void *mtx, f32 sx, f32 sy, f32 sz) {
    f32 scaled[18];

    scaled[0] = M2C_FIELD(mtx, f32 *, 0) * sx;
    scaled[1] = M2C_FIELD(mtx, f32 *, 4) * sx;
    scaled[2] = M2C_FIELD(mtx, f32 *, 8) * sx;
    scaled[3] = M2C_FIELD(mtx, f32 *, 0xC) * sx;
    scaled[4] = M2C_FIELD(mtx, f32 *, 0x10) * sy;
    scaled[5] = M2C_FIELD(mtx, f32 *, 0x14) * sy;
    scaled[6] = M2C_FIELD(mtx, f32 *, 0x18) * sy;
    scaled[7] = M2C_FIELD(mtx, f32 *, 0x1C) * sy;
    scaled[8] = M2C_FIELD(mtx, f32 *, 0x20) * sz;
    scaled[9] = M2C_FIELD(mtx, f32 *, 0x24) * sz;
    scaled[10] = M2C_FIELD(mtx, f32 *, 0x28) * sz;
    scaled[11] = M2C_FIELD(mtx, f32 *, 0x2C) * sz;
    scaled[12] = M2C_FIELD(mtx, f32 *, 0x30);
    scaled[13] = M2C_FIELD(mtx, f32 *, 0x34);
    scaled[14] = M2C_FIELD(mtx, f32 *, 0x38);
    scaled[15] = M2C_FIELD(mtx, f32 *, 0x3C);
    copy_matrix(mtx, scaled);
}


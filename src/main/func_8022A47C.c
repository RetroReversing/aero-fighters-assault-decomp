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

s32 mtxCopy();

/* Transposes the 3x3 rotation part of a 4x4 f32 matrix from src into dst, copying through a temp when they alias. */ void func_8022A47C(s32 *dst, void *src) {
    s32 *out;
    s32 tmp[17];

    out = dst;
    if (src == dst) {
        out = tmp;
    }
    M2C_FIELD(out, f32 *, 0) = (f32) M2C_FIELD(src, f32 *, 0);
    M2C_FIELD(out, f32 *, 4) = (f32) M2C_FIELD(src, f32 *, 0x10);
    M2C_FIELD(out, f32 *, 8) = (f32) M2C_FIELD(src, f32 *, 0x20);
    M2C_FIELD(out, f32 *, 0x10) = (f32) M2C_FIELD(src, f32 *, 4);
    M2C_FIELD(out, f32 *, 0x14) = (f32) M2C_FIELD(src, f32 *, 0x14);
    M2C_FIELD(out, f32 *, 0x18) = (f32) M2C_FIELD(src, f32 *, 0x24);
    M2C_FIELD(out, f32 *, 0x20) = (f32) M2C_FIELD(src, f32 *, 8);
    M2C_FIELD(out, f32 *, 0x24) = (f32) M2C_FIELD(src, f32 *, 0x18);
    M2C_FIELD(out, f32 *, 0x28) = (f32) M2C_FIELD(src, f32 *, 0x28);
    if (src == out) {
        mtxCopy(dst, tmp);
    }
}


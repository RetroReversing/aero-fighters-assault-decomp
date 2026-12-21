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

f32 func_8023CE00(f32, f32);                        /* extern */
extern f32 vecNormalizeEpsilon;

/* Normalizes the f32 vector at vec in place and returns its length; a vector shorter than vecNormalizeEpsilon is zeroed instead. */ f32 func_80320150(void *vec) {
    f32 x;
    f32 len;
    f32 y;
    f32 z;

    x = M2C_FIELD(vec, f32 *, 0);
    y = M2C_FIELD(vec, f32 *, 4);
    z = M2C_FIELD(vec, f32 *, 8);
    len = func_8023CE00((x * x) + (y * y) + (z * z), x);
    if (len < vecNormalizeEpsilon) {
        M2C_FIELD(vec, f32 *, 0) = 0.0f;
        M2C_FIELD(vec, f32 *, 4) = 0.0f;
        M2C_FIELD(vec, f32 *, 8) = 0.0f;
    } else {
        M2C_FIELD(vec, f32 *, 0) = (f32) (M2C_FIELD(vec, f32 *, 0) / len);
        M2C_FIELD(vec, f32 *, 4) = (f32) (M2C_FIELD(vec, f32 *, 4) / len);
        M2C_FIELD(vec, f32 *, 8) = (f32) (M2C_FIELD(vec, f32 *, 8) / len);
    }
    return len;
}


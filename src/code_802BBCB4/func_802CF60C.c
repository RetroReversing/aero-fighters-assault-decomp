#include "decompdecomp_sync_40e7ce6c378ce2bcd5b8.h"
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

/* Raises a float to a signed integer power by recursion; a negative exponent gives the reciprocal, and a zero base or exponent returns 1. */ f32 func_802CF60C(f32 base, s16 exp) {
    if ((base == 0.0f) || (exp == 0)) {
        return 1.0f;
    }
    if (exp < 0) {
        return func_802CF60C(base, (s16) (exp + 1)) / base;
    }
    return func_802CF60C(base, (s16) (exp - 1)) * base;
}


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

f32 func_802CF60C(f32 arg0, s16 arg1) {
    if ((arg0 == 0.0f) || (arg1 == 0)) {
        return 1.0f;
    }
    if (arg1 < 0) {
        return func_802CF60C(arg0, (s16) (arg1 + 1)) / arg0;
    }
    return func_802CF60C(arg0, (s16) (arg1 - 1)) * arg0;
}


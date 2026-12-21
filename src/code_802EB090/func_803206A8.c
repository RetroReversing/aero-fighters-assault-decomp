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

extern M2C_UNK soundRangeTable;

/* Returns the audible range of obj's sound: 3x the soundRangeTable entry for its sound id and level, or 3x 500 when the id is -1. */ f32 func_803206A8(void *obj, s32 level) {
    f32 range;
    s32 soundId;

    soundId = M2C_FIELD(obj, s32 *, 0x60);
    range = 500.0f;
    if (soundId != -1) {
        range = *((f32 *)((s8 *)&soundRangeTable + ((soundId * 0x24) + (level * 4))));
    }
    return range * 3.0f;
}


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

extern M2C_UNK gFrameTimeByBuf;
extern u16 gActiveBufferIdx;
extern f32 gFrameTimeOverride;

f32 func_80222E50(void) {
    if (gFrameTimeOverride > 0.0f) {
        return gFrameTimeOverride;
    }
    return *((f32 *)((s8 *)&gFrameTimeByBuf + ((gActiveBufferIdx ^ 1) * 4)));
}


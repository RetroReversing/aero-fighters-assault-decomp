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

s32 func_80231A24();
extern char sLightFreeIdErrorFmt[];
extern s32 gActiveLightCount;
extern s32 gRecordPool32;
extern u16 gRecordPoolCapacity;

void func_80228818(s32 arg0) {
    s32 temp_v0;

    if ((arg0 < 0) || ((s32) gRecordPoolCapacity < arg0)) {
        func_80231A24(sLightFreeIdErrorFmt, arg0);
        return;
    }
    temp_v0 = arg0 << 5;
    *(s8 *)(gRecordPool32 + temp_v0) = 0;
    M2C_FIELD((gRecordPool32 + temp_v0), s8 *, 1) = 0;
    gActiveLightCount -= 1;
}


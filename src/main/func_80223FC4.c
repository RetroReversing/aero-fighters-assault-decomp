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

extern char gChannelRecords[];

/* Returns 1 if any button in buttonMask went down this frame on the controller channel (held now, not held last frame), else 0. */ s32 func_80223FC4(s32 channel, s32 buttonMask) {
    void *record;

    record = (channel * 0x1C) + gChannelRecords;
    if ((M2C_FIELD(record, s32 *, 0x10) & buttonMask) && !(M2C_FIELD(record, s32 *, 0x14) & buttonMask)) {
        return 1;
    }
    return 0;
}


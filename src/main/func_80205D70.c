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

s32 func_80222AA8();
s32 uvSysPropsCheckCapacity();
extern s32 chanRecords;
extern char chanCount[];

/* Stores four s16 values (left, top, right, bottom) in channel record chan of chanRecords, then refreshes it, when the channel count check passes. */ void func_80205D70(s32 chan, s32 left, s32 top, s32 right, s32 bottom) {
    void *rec;
    void *recCopy;

    rec = (chan * 0x2D8) + chanRecords;
    recCopy = rec;
    if (uvSysPropsCheckCapacity(chan, "CHAN_NCHANS", chanCount) == 0) {
        M2C_FIELD(rec, s16 *, 0x2C6) = (s16) top;
        M2C_FIELD(rec, s16 *, 0x2C4) = (s16) left;
        M2C_FIELD(rec, s16 *, 0x2C8) = (s16) right;
        M2C_FIELD(rec, s16 *, 0x2CA) = (s16) bottom;
        func_80222AA8(chan, left, top, right, bottom);
    }
}


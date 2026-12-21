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

s32 debugPrintf();
extern char D_8032A8D0[];
extern char spathSlots[];

/* Marks spath slot pathIdx as done (clears its flag at +0x34C); warns instead when the slot was already unused. */ void func_80304A98(s32 pathIdx) {
    void *path;

    path = (pathIdx * 0x354) + spathSlots;
    if (M2C_FIELD(path, u8 *, 0x34C) == 0) {
        debugPrintf(D_8032A8D0, pathIdx);
        return;
    }
    M2C_FIELD(path, u8 *, 0x34C) = 0U;
}


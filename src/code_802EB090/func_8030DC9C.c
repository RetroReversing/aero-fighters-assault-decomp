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

extern M2C_UNK menuCursorFlags;

/* Advances the code-entry counter at state+0xCE when input matches the next table entry at state+0xC0; a mismatch resets it. After six matches it sets bit 0x10 of menu flag byte 0x5C. */ void func_8030DC9C(u8 *state, s16 input) {
    s16 step; step = M2C_FIELD(state, s16 *, 0xCE) + 1; M2C_FIELD(state, s16 *, 0xCE) = step; if (input != M2C_FIELD(state, s16 *, (step * 2) + 0xC0)) { M2C_FIELD(state, s16 *, 0xCE) = 0; } if (M2C_FIELD(state, s16 *, 0xCE) == 6) { M2C_FIELD(&menuCursorFlags, u8 *, 0x5C) = (u8) (M2C_FIELD(&menuCursorFlags, u8 *, 0x5C) | 0x10); }
}


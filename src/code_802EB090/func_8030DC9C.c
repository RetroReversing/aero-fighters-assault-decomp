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

extern M2C_UNK D_80348B50;

void func_8030DC9C(u8 *arg0, s16 arg1) {
    s16 temp_v0; temp_v0 = M2C_FIELD(arg0, s16 *, 0xCE) + 1; M2C_FIELD(arg0, s16 *, 0xCE) = temp_v0; if (arg1 != M2C_FIELD(arg0, s16 *, (temp_v0 * 2) + 0xC0)) { M2C_FIELD(arg0, s16 *, 0xCE) = 0; } if (M2C_FIELD(arg0, s16 *, 0xCE) == 6) { M2C_FIELD(&D_80348B50, u8 *, 0x5C) = (u8) (M2C_FIELD(&D_80348B50, u8 *, 0x5C) | 0x10); }
}


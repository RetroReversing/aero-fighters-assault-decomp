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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern M2C_UNK menuCursorFlags;

/**
 * Names and comment for setModeFlagBit.
 */
void func_8030CAA4(s32 gameMode) {
    switch (gameMode) {
    case 1:
        M2C_FIELD(&menuCursorFlags, u16 *, 0x52) = (u16) (M2C_FIELD(&menuCursorFlags, u16 *, 0x52) | 1);
        M2C_FIELD(&menuCursorFlags, u16 *, 0) = (u16) (M2C_FIELD(&menuCursorFlags, u16 *, 0) | 1);
        return;
    case 2:
        M2C_FIELD(&menuCursorFlags, u16 *, 0x52) = (u16) (M2C_FIELD(&menuCursorFlags, u16 *, 0x52) | 2);
        M2C_FIELD(&menuCursorFlags, u16 *, 0) = (u16) (M2C_FIELD(&menuCursorFlags, u16 *, 0) | 2);
        return;
    case 3:
        M2C_FIELD(&menuCursorFlags, u16 *, 0x52) = (u16) (M2C_FIELD(&menuCursorFlags, u16 *, 0x52) | 4);
        M2C_FIELD(&menuCursorFlags, u16 *, 0) = (u16) (M2C_FIELD(&menuCursorFlags, u16 *, 0) | 4);
        return;
    case 4:
        M2C_FIELD(&menuCursorFlags, u16 *, 0x52) = (u16) (M2C_FIELD(&menuCursorFlags, u16 *, 0x52) | 8);
        M2C_FIELD(&menuCursorFlags, u16 *, 0) = (u16) (M2C_FIELD(&menuCursorFlags, u16 *, 0) | 8);
        return;
    case 5:
        M2C_FIELD(&menuCursorFlags, u16 *, 0x52) = (u16) (M2C_FIELD(&menuCursorFlags, u16 *, 0x52) | 0x10);
        M2C_FIELD(&menuCursorFlags, u16 *, 0) = (u16) (M2C_FIELD(&menuCursorFlags, u16 *, 0) | 0x10);
        return;
    case 6:
        M2C_FIELD(&menuCursorFlags, u16 *, 0x52) = (u16) (M2C_FIELD(&menuCursorFlags, u16 *, 0x52) | 0x20);
        M2C_FIELD(&menuCursorFlags, u16 *, 0) = (u16) (M2C_FIELD(&menuCursorFlags, u16 *, 0) | 0x20);
        return;
    case 7:
        M2C_FIELD(&menuCursorFlags, u16 *, 0x52) = (u16) (M2C_FIELD(&menuCursorFlags, u16 *, 0x52) | 0x40);
        M2C_FIELD(&menuCursorFlags, u16 *, 0) = (u16) (M2C_FIELD(&menuCursorFlags, u16 *, 0) | 0x40);
        return;
    case 9:
        M2C_FIELD(&menuCursorFlags, u16 *, 0x52) = (u16) (M2C_FIELD(&menuCursorFlags, u16 *, 0x52) | 0x80);
        M2C_FIELD(&menuCursorFlags, u16 *, 0) = (u16) (M2C_FIELD(&menuCursorFlags, u16 *, 0) | 0x80);
        return;
    case 8:
        M2C_FIELD(&menuCursorFlags, u16 *, 0x52) = (u16) (M2C_FIELD(&menuCursorFlags, u16 *, 0x52) | 0x100);
        M2C_FIELD(&menuCursorFlags, u16 *, 0) = (u16) (M2C_FIELD(&menuCursorFlags, u16 *, 0) | 0x100);
        return;
    case 10:
        M2C_FIELD(&menuCursorFlags, u16 *, 0x52) = (u16) (M2C_FIELD(&menuCursorFlags, u16 *, 0x52) | 0x200);
        M2C_FIELD(&menuCursorFlags, u16 *, 0) = (u16) (M2C_FIELD(&menuCursorFlags, u16 *, 0) | 0x200);
        return;
    case 11:
        M2C_FIELD(&menuCursorFlags, u16 *, 0x52) = (u16) (M2C_FIELD(&menuCursorFlags, u16 *, 0x52) | 0x400);
        M2C_FIELD(&menuCursorFlags, u16 *, 0) = (u16) (M2C_FIELD(&menuCursorFlags, u16 *, 0) | 0x400);
        /* fallthrough */
    default:
        return;
    }
}


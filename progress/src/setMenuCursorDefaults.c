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

/* Sets the default menu cursor fields (0x4A..0x50) of menuCursorFlags and returns 1. */
s32 setMenuCursorDefaults(void) {
    M2C_FIELD(&menuCursorFlags, s8 *, 0x4A) = 2;
    M2C_FIELD(&menuCursorFlags, s8 *, 0x4B) = 1;
    M2C_FIELD(&menuCursorFlags, s8 *, 0x4E) = 0;
    M2C_FIELD(&menuCursorFlags, s8 *, 0x4F) = 3;
    M2C_FIELD(&menuCursorFlags, s8 *, 0x50) = 3;
    return 1;
}

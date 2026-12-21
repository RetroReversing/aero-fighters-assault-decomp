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

extern f32 D_80347800;

/* Sets the default state of a sub-object (type 0x17, sound 0x18D, 0x20 size fields, 100.0 scale, 12.0 radius) and copies the 0x6C value from D_80347800. */ void func_8031DACC(void *subObj) {
    M2C_FIELD(subObj, s16 *, 0) = 0x17;
    M2C_FIELD(subObj, s16 *, 0x9C) = 0x18D; M2C_FIELD(subObj, s16 *, 0xA6) = 0xC; M2C_FIELD(subObj, s16 *, 0xA4) = 1;
    M2C_FIELD(subObj, s16 *, 0x98) = 0x20;
    M2C_FIELD(subObj, s16 *, 0x9A) = 0x20;
    M2C_FIELD(subObj, f32 *, 0x44) = 100.0f;
    M2C_FIELD(subObj, f32 *, 0x48) = 100.0f;
    M2C_FIELD(subObj, f32 *, 0x4C) = 100.0f;
    M2C_FIELD(subObj, f32 *, 0xA0) = 12.0f;
    M2C_FIELD(subObj, f32 *, 0x6C) = (f32) D_80347800;
}



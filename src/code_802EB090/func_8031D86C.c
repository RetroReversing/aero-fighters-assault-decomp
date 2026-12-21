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

extern f32 D_803477F0;

/* Sets the object's default state (0x15), a 16-bit pair at +0x9C/+0xA6, two 16-bit fields, float scales at +0x44/+0x48/+0x4C and +0xA0, and a 5000.0 value at +0x6C. */ void func_8031D86C(void *obj) {
    M2C_FIELD(obj, s16 *, 0) = 0x15;
    M2C_FIELD(obj, s16 *, 0x9C) = 0x18D; M2C_FIELD(obj, s16 *, 0xA6) = 0xC; M2C_FIELD(obj, s16 *, 0xA4) = 1;
    M2C_FIELD(obj, s16 *, 0x98) = 0x20;
    M2C_FIELD(obj, s16 *, 0x9A) = 0x20;
    M2C_FIELD(obj, f32 *, 0x44) = 75.0f;
    M2C_FIELD(obj, f32 *, 0x48) = 75.0f;
    M2C_FIELD(obj, f32 *, 0xA0) = 12.0f;
    M2C_FIELD(obj, f32 *, 0x4C) = 100.0f;
    M2C_FIELD(obj, f32 *, 0x6C) = (f32) D_803477F0;
}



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

M2C_UNK rescaleTimingPair(void *, f32);                 /* extern */

/* Sets the timing of both timing pairs of obj (the second at +0xF0) to 3 / rate, then rescales each pair by rate. */ void func_80320520(u8 *obj, f32 rate) {
    f32 timing;

    timing = (3.0f / rate);
    M2C_FIELD((M2C_FIELD(obj, M2C_UNK **, 0xB0)), M2C_UNK (**)(void *, M2C_UNK, f32), 0x24)(M2C_FIELD((M2C_FIELD(obj, M2C_UNK **, 0xB0)), s16 *, 0x20) + obj, 3, (3.0f / rate));
    rescaleTimingPair(obj, rate);
    M2C_FIELD((M2C_FIELD(obj, M2C_UNK **, 0x1A0)), M2C_UNK (**)(void *, M2C_UNK, f32), 0x24)(M2C_FIELD((M2C_FIELD(obj, M2C_UNK **, 0x1A0)), s16 *, 0x20) + obj + 0xF0, 3, timing);
    rescaleTimingPair(obj + 0xF0, rate);
}


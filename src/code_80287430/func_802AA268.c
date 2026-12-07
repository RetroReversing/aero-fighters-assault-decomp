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
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK func_80287824(s32, s32, s32, s32, f32);     /* extern */
M2C_UNK func_80287C54(s32, M2C_UNK);                /* extern */
s32 func_802A1A30(s32, s32, M2C_UNK, s32, M2C_UNK *); /* extern */
extern M2C_UNK D_80326064;

s32 func_802AA268(u8 *arg0, s32 arg1, s32 arg2, f32 arg3) {
    s32 temp_v0;
    s32 sp24;

    do { temp_v0 = func_802A1A30(arg0 + 0x6678, arg0 + 0x6768, 0x3C, arg0 + 0x6769, &D_80326064); } while (0);
    sp24 = temp_v0;
    if (temp_v0 != 0) {
        func_80287824(temp_v0, arg1, M2C_FIELD(arg0, s32 *, 0x32A8), arg2, arg3);
        func_80287C54(sp24, 1);
    }
    return sp24;
}


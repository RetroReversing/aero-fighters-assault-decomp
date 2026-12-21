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

M2C_UNK mtxCopy();                 /* extern */

/* Copies the three matrix slots of a vehicle (at +0x08, +0x1E4 and +0x3C4) from the given source, and sets each slot's flag. */
void func_802C6350(u8 *vehicle, s32 src) {
    mtxCopy(vehicle + 8);
    M2C_FIELD(vehicle, s8 *, 0xB0) = 1;
    mtxCopy(vehicle + 0x1E4, src);
    M2C_FIELD(vehicle, s8 *, 0x28C) = 1;
    mtxCopy(vehicle + 0x3C4, src);
    M2C_FIELD(vehicle, s8 *, 0x46C) = 1;
}

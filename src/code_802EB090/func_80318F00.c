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

void func_8031736C(s32 *, s32); /* matched callee */
void func_80318F00(s32 *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x18) = arg1;
    switch (arg1) {
    case 5:
    case 7:
    case 8:
    case 9:
    case 12:
        func_8031736C(arg0, 3);
        return;
    case 6:
        func_8031736C(arg0, 4);
        return;
    case 17:
    case 20:
    case 21:
    case 26:
    case 27:
    case 28:
    case 29:
    case 30:
    case 32:
        func_8031736C(arg0, 1);
        return;
    case 13:
    case 14:
    case 15:
    case 16:
    case 22:
    case 23:
    case 24:
    case 25:
    case 31:
        func_8031736C(arg0, 2);
        return;
    case 40:
    case 41:
    case 42:
    case 43:
    case 44:
    case 45:
    case 46:
    case 47:
        func_8031736C(arg0, 5);
        /* fallthrough */
    default:
        return;
    }
}


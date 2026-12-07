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

void math_mtx4Identity(float *); /* matched callee */
s32 func_80304B04(f32 *, s32, f32, void *);     /* extern */

void func_80291744(u8 *arg0) {
    f32 *temp_a0;

    temp_a0 = (arg0 + 0x10);
    if (M2C_FIELD(arg0, u8 *, 0xC) != 0) {
        math_mtx4Identity(temp_a0);
        func_80304B04(temp_a0, M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, f32 *, 8), arg0);
        if (M2C_FIELD(arg0, f32 *, 8) >= 1.0f) {
            M2C_FIELD(arg0, f32 *, 8) = 0.0f;
        }
        M2C_FIELD(arg0, f32 *, 8) += M2C_FIELD(arg0, f32 *, 0x54);
    }
}


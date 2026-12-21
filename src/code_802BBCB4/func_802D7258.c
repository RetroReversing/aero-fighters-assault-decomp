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

void copy_matrix(void *, void *); /* matched callee */
void setColorSlots4(s32, s16, f32, f32, f32, f32); /* matched callee */
void func_802D7258(u8 *arg0, s32 arg1, void *arg2) {
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    copy_matrix(arg0 + 0x18, arg2);
    M2C_FIELD(arg0, f32 *, 0x60) = 0.5f;
    M2C_FIELD(arg0, f32 *, 0x64) = 0.0f;
    setColorSlots4((s32) arg0, 0, 1.0f, 1.0f, 1.0f, 1.0f);
    setColorSlots4((s32) arg0, 1, 0.0f, 1.0f, 1.0f, 1.0f);
    setColorSlots4((s32) arg0, 2, 0.0f, 0.5f, 1.0f, 1.0f);
}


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
void func_8029FCDC(u8 *arg0, void *arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, s32 arg6) {
    s32 var_v1;
    u8 *var_v0;

    copy_matrix(arg0 + 0x80, arg1);
    var_v0 = arg0;
    M2C_FIELD(var_v0, f32 *, 0x300) = arg2;
    M2C_FIELD(var_v0, f32 *, 0x54) = arg3;
    var_v1 = 0;
    M2C_FIELD(var_v0, f32 *, 0x50) = arg4;
    M2C_FIELD(var_v0, f32 *, 0x58) = arg5;
    M2C_FIELD(var_v0, s32 *, 0x4C) = arg6;
    M2C_FIELD(var_v0, f32 *, 0x5C) = 0.0f;
    M2C_FIELD(var_v0, f32 *, 0x304) = 10.0f;
    M2C_FIELD(var_v0, s32 *, 0x30C) = 0;
    M2C_FIELD(var_v0, f32 *, 0x308) = 5.0f;
    __repair_rows: {
        var_v1 += 4;
        M2C_FIELD(var_v0, s32 *, 0xC0) = 0;
        M2C_FIELD(var_v0, s32 *, 0xC4) = 0;
        M2C_FIELD(var_v0, s32 *, 0xC8) = 0;
        M2C_FIELD(var_v0, s32 *, 0xCC) = 0;
        var_v0 += 0x10;
    }
if (var_v1 != 0x18) goto __repair_rows;
}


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

void func_80303428(u8 *, s32, f32, f32); /* matched callee */
extern f32 D_80343B70;

void func_802DD3D4(u8 *arg0) {
    f32 temp_fs1;

    temp_fs1 = 0.1f;
    M2C_FIELD(arg0, s8 *, 0x968) = 1;
    M2C_FIELD(arg0, s32 *, 0x944) = 0x81;
    M2C_FIELD(arg0, s32 *, 0x948) = 0xB3;
    M2C_FIELD(arg0, s32 *, 0x94C) = 0x8B;
    func_80303428(arg0 + 0x96C, 0x5B, temp_fs1, 1.0f);
    func_80303428(arg0 + 0x9E0, 0x5C, temp_fs1, 1.0f);
    func_80303428(arg0 + 0xA54, 0x61, temp_fs1, 1.0f);
    func_80303428(arg0 + 0xAC8, 0x5D, temp_fs1, 1.0f);
    func_80303428(arg0 + 0xBB0, 0x5A, temp_fs1, 1.0f);
    func_80303428(arg0 + 0xD0C, 0x5F, 0.25f, 1.0f);
    func_80303428(arg0 + 0xD80, 0x61, temp_fs1, 1.0f);
    func_80303428(arg0 + 0xDF4, 0x60, temp_fs1, 1.0f);
    func_80303428(arg0 + 0xE68, 0x5E, temp_fs1, 1.0f);
}


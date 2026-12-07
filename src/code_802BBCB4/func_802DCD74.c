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

void func_803033E0(u8 *, void *, s32, f32); /* matched callee */
extern s32 D_8032AA74;

void func_802DCD74(u8 *arg0) {
    s32 temp_s1;
    void *temp_s2;

    temp_s1 = D_8032AA74 + 0x8F4;
    temp_s2 = D_8032AA74 + 0x3228;
    func_803033E0(arg0 + 0x96C, temp_s2, temp_s1, 15.0f);
    func_803033E0(arg0 + 0x9E0, temp_s2, temp_s1, 10.0f);
    func_803033E0(arg0 + 0xA54, temp_s2, temp_s1, 10.0f);
    func_803033E0(arg0 + 0xAC8, temp_s2, temp_s1, 4.0f);
    func_803033E0(arg0 + 0xB3C, temp_s2, temp_s1, 90.0f);
    func_803033E0(arg0 + 0xBB0, temp_s2, temp_s1, 15.0f);
    func_803033E0(arg0 + 0xC24, temp_s2, temp_s1, 15.0f);
    func_803033E0(arg0 + 0xC98, temp_s2, temp_s1, 15.0f);
    func_803033E0(arg0 + 0xD0C, temp_s2, temp_s1, 15.0f);
    func_803033E0(arg0 + 0xD80, temp_s2, temp_s1, 30.0f);
    func_803033E0(arg0 + 0xDF4, temp_s2, temp_s1, 15.0f);
    func_803033E0(arg0 + 0xE68, temp_s2, temp_s1, 20.0f);
    M2C_FIELD(arg0, s32 *, 0x948) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0x944) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0x94C) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0x950) = 0xFF;
    M2C_FIELD(arg0, s32 *, 0x954) = 0xFF;
    M2C_FIELD(arg0, s8 *, 0x958) = 0;
    M2C_FIELD(arg0, s8 *, 0x959) = 0;
    M2C_FIELD(arg0, s8 *, 0x95A) = 0;
    M2C_FIELD(arg0, s32 *, 0x95C) = -1;
    M2C_FIELD(arg0, s32 *, 0x960) = -1;
    M2C_FIELD(arg0, s32 *, 0x964) = -1;
    M2C_FIELD(arg0, s8 *, 0x968) = 0;
}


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

void addPartEntry(u8 *, s32, f32, f32); /* matched callee */
extern f32 D_80343B60;

/* Sets up the HVR tank's state and its twelve sub-object slots (stride 0x74 from +0x96C), each initialised with an id and a rate. */ void func_802DCEEC(u8 *tank) {
    f32 rate;

    rate = 0.1f;
    M2C_FIELD(tank, s8 *, 0x968) = 1;
    M2C_FIELD(tank, s32 *, 0x944) = 0x78;
    M2C_FIELD(tank, s32 *, 0x948) = 0xB1;
    M2C_FIELD(tank, s32 *, 0x94C) = 0xC6;
    addPartEntry(tank + 0x96C, 0x3E, rate, 1.0f);
    addPartEntry(tank + 0x9E0, 0x3F, rate, 1.0f);
    addPartEntry(tank + 0xA54, 0x45, rate, 1.0f);
    addPartEntry(tank + 0xAC8, 0x41, rate, 1.0f);
    addPartEntry(tank + 0xB3C, 0x3D, rate, 1.0f);
    addPartEntry(tank + 0xBB0, 0x3C, rate, 1.0f);
    addPartEntry(tank + 0xC24, 0x44, rate, 1.0f);
    addPartEntry(tank + 0xC98, 0x44, rate, 1.0f);
    addPartEntry(tank + 0xD0C, 0x43, 0.25f, 1.0f);
    addPartEntry(tank + 0xD80, 0x45, rate, 1.0f);
    addPartEntry(tank + 0xDF4, 0x42, rate, 1.0f);
    addPartEntry(tank + 0xE68, 0x40, rate, 1.0f);
}


#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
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
extern f32 D_80343B64;

/* Sets the twin-engine vehicle's state fields and registers its part entries (ids 0x50-0x59) with addPartEntry. */ void func_802DD03C(u8 *vehicle) {
    M2C_FIELD(vehicle, s8 *, 0x968) = 1;
    M2C_FIELD(vehicle, s32 *, 0x944) = 0x82;
    M2C_FIELD(vehicle, s32 *, 0x948) = 0xB4;
    M2C_FIELD(vehicle, s32 *, 0x94C) = 0x8B;
    addPartEntry(vehicle + 0x96C, 0x52, 0.1f, 1.0f);
    addPartEntry(vehicle + 0x9E0, 0x53, 0.1f, 1.0f);
    addPartEntry(vehicle + 0xA54, 0x59, 0.1f, 1.0f);
    addPartEntry(vehicle + 0xAC8, 0x55, 0.1f, 1.0f);
    addPartEntry(vehicle + 0xB3C, 0x51, 0.1f, 1.0f);
    addPartEntry(vehicle + 0xBB0, 0x50, 0.1f, 1.0f);
    addPartEntry(vehicle + 0xC24, 0x58, 0.1f, 1.0f);
    addPartEntry(vehicle + 0xC24, 0x51, 0.1f, 1.0f);
    addPartEntry(vehicle + 0xD0C, 0x57, 0.25f, 1.0f);
    addPartEntry(vehicle + 0xDF4, 0x56, 0.1f, 1.0f);
    addPartEntry(vehicle + 0xE68, 0x54, 0.1f, 1.0f);
}


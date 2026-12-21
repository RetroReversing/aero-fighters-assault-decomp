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

void addPartEntry(u8 *, s32, f32, f32); /* matched callee */
extern f32 D_80343B68;

/* Marks the twin-engine vehicle's part state and registers its ten part entries, each with a scale and a part id. */ void func_802DD17C(u8 *vehicle) {
    f32 partScale;

    partScale = 0.1f;
    M2C_FIELD(vehicle, s8 *, 0x968) = 1;
    M2C_FIELD(vehicle, s32 *, 0x944) = 0x80;
    M2C_FIELD(vehicle, s32 *, 0x948) = 0xB2;
    M2C_FIELD(vehicle, s32 *, 0x94C) = 0x8B;
    addPartEntry(vehicle + 0x96C, 0x48, partScale, 1.0f);
    addPartEntry(vehicle + 0x9E0, 0x49, partScale, 1.0f);
    addPartEntry(vehicle + 0xA54, 0x4E, partScale, 1.0f);
    addPartEntry(vehicle + 0xAC8, 0x4B, partScale, 1.0f);
    addPartEntry(vehicle + 0xB3C, 0x47, partScale, 1.0f);
    addPartEntry(vehicle + 0xBB0, 0x46, partScale, 1.0f);
    addPartEntry(vehicle + 0xC24, 0x4C, partScale, 1.0f);
    addPartEntry(vehicle + 0xD0C, 0x4F, 0.35f, 1.0f);
    addPartEntry(vehicle + 0xDF4, 0x4D, partScale, 1.0f);
    addPartEntry(vehicle + 0xE68, 0x4A, partScale, 1.0f);
}


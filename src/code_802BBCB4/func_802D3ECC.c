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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 math_mtx4Identity(s32);             /* extern */

/* Initializes a HUD gauge: identity transform, zeroed position and state, and far-off-screen (-1000) target coordinates. */ void func_802D3ECC(u8 *gauge, u8 kind) {
    math_mtx4Identity(gauge + 0x2C);
    (*(volatile f32 *)((s8 *)gauge + 0x20)) = 0.0f;
    (*(volatile f32 *)((s8 *)gauge + 0x24)) = 0.0f;
    (*(volatile f32 *)((s8 *)gauge + 0x28)) = 0.0f;
    (*(u8 *)((s8 *)gauge + 0x1C)) = kind;
    (*(volatile s8 *)((s8 *)gauge + 0x100)) = 0;
    (*(s32 *)((s8 *)gauge + 0xDC)) = 0;
    (*(s32 *)((s8 *)gauge + 0xE0)) = 0;
    (*(s32 *)((s8 *)gauge + 0xFC)) = 0;
    (*(f32 *)((s8 *)gauge + 0x104)) = 0.0f;
    (*(f32 *)((s8 *)gauge + 0xE4)) = 0.0f;
    (*(f32 *)((s8 *)gauge + 0x110)) = 0.0f;
    (*(f32 *)((s8 *)gauge + 0xF0)) = -1000.0f;
    (*(f32 *)((s8 *)gauge + 0xF4)) = -1000.0f;
    (*(f32 *)((s8 *)gauge + 0xF8)) = -1000.0f;
}


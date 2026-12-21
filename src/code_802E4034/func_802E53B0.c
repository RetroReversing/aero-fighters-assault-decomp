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

M2C_UNK resetObjectTransform(s32, void *);                 /* extern */

/* Resets a player's per-run state fields (transform, flags, timers, and speed values) to their defaults. */ void func_802E53B0(u8 *player) {
    resetObjectTransform(player + 0x1A4, player);
    M2C_FIELD(player, s32 *, 0x5DC) = 0;
    M2C_FIELD(player, s32 *, 0x664) = 2;
    M2C_FIELD(player, s8 *, 0x24) = 0;
    M2C_FIELD(player, s32 *, 0xF0) = 5;
    M2C_FIELD(player, s8 *, 0x77C) = 0;
    M2C_FIELD(player, s8 *, 0x941) = 0;
    M2C_FIELD(player, s8 *, 0x198) = 0;
    M2C_FIELD(player, s8 *, 0x199) = 0;
    M2C_FIELD(player, s8 *, 0x791) = 0;
    M2C_FIELD(player, s8 *, 0x792) = 0;
    M2C_FIELD(player, s8 *, 0x793) = 0;
    M2C_FIELD(player, s8 *, 0x794) = 0;
    M2C_FIELD(player, s32 *, 0xDC) = 0;
    M2C_FIELD(player, s8 *, 0xF8) = 0;
    M2C_FIELD(player, s8 *, 0xF9) = 0;
    M2C_FIELD(player, s8 *, 0x19B) = 0;
    M2C_FIELD(player, s8 *, 0x19C) = 0;
    M2C_FIELD(player, s8 *, 0xEC) = 0;
    M2C_FIELD(player, s32 *, 0xE8) = 0;
    M2C_FIELD(player, s8 *, 0x790) = 0;
    M2C_FIELD(player, f32 *, 0x5D4) = 0.0f;
    M2C_FIELD(player, f32 *, 0x5D8) = 0.0f;
    M2C_FIELD(player, f32 *, 0x5E0) = 0.0f;
    M2C_FIELD(player, f32 *, 0x5E4) = 0.0f;
    M2C_FIELD(player, f32 *, 0x2B4) = 0.0f;
    M2C_FIELD(player, f32 *, 0x7BC) = 0.0f;
    M2C_FIELD(player, f32 *, 0x7C0) = 0.0f;
    M2C_FIELD(player, f32 *, 0x5EC) = 0.0f;
    M2C_FIELD(player, f32 *, 0x5F0) = 0.0f;
    M2C_FIELD(player, f32 *, 0x644) = 0.0f;
    M2C_FIELD(player, f32 *, 0x54) = 0.0f;
    M2C_FIELD(player, f32 *, 0x50) = 0.0f;
    M2C_FIELD(player, f32 *, 0x58) = 0.0f;
    M2C_FIELD(player, f32 *, 0x5C) = 0.0f;
    M2C_FIELD(player, f32 *, 0x7C4) = 0.0f;
    M2C_FIELD(player, f32 *, 0x98) = -1.0f;
    M2C_FIELD(player, f32 *, 0x4C) = (f32) M2C_FIELD(player, f32 *, 0x48);
}


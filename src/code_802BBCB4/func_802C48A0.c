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

s16 func_802AD9D0(s32, s32 *, void *, void *, void *, s32, f32, f32, s32); /* extern */
s32 getActorWorldMatrix();

/* Computes the missile's world matrix and stores the target index found by func_802AD9D0 in its +0x10E slot. */ void func_802C48A0(u8 *missile) {
    char worldMtx[0x40];

    getActorWorldMatrix(missile, worldMtx);
    M2C_FIELD(missile, s16 *, 0x10E) = func_802AD9D0(M2C_FIELD(missile, s32 *, 0), worldMtx, missile + 0x128, missile + 0x114, missile + 0x13C, 5, M2C_FIELD(missile, f32 *, 0x154), M2C_FIELD(missile, f32 *, 0x158), M2C_FIELD(missile, s32 *, 0x8C));
}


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

M2C_UNK initEffectObj(s32, s32, s32, s32, f32);     /* extern */
M2C_UNK setObjActiveState(s32, M2C_UNK);                /* extern */
s32 func_802A1A30(s32, s32, M2C_UNK, s32, M2C_UNK *); /* extern */
extern M2C_UNK D_80326064;

/* Takes a free effect from the pool, initializes it with the pool's level and the given kind and duration, marks it active, and returns it (or NULL when the pool is full). */ s32 func_802AA268(u8 *effectPool, s32 srcMtx, s32 kind, f32 duration) {
    s32 effect;
    s32 savedEffect;

    do { effect = func_802A1A30(effectPool + 0x6678, effectPool + 0x6768, 0x3C, effectPool + 0x6769, &D_80326064); } while (0);
    savedEffect = effect;
    if (effect != 0) {
        initEffectObj(effect, srcMtx, M2C_FIELD(effectPool, s32 *, 0x32A8), kind, duration);
        setObjActiveState(savedEffect, 1);
    }
    return savedEffect;
}


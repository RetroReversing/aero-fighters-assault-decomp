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

M2C_UNK initSpawnedObj(void *, s32, s32, s32, f32, f32, s32); /* extern */
void *acquirePoolSlotAlt(s32, s32, M2C_UNK, s32, M2C_UNK *); /* extern */
extern M2C_UNK D_80326144;

/* Takes a free slot from the pool at pool+0x6E58, initialises it with initSpawnedObj, and calls its spawn hook from the vtable at +0x7C. */ void *func_802AA75C(s32 pool, s32 matrix, s32 scale, s32 yPos, f32 xPos, f32 zPos, s32 kind) {
    u8 *obj;
    void *vtbl;

    obj = acquirePoolSlotAlt(pool + 0x6E58, pool + 0x6E60, 2, pool + 0x6E61, &D_80326144);
    if (obj != NULL) {
        do { initSpawnedObj(obj, matrix, scale, yPos, xPos, zPos, kind); } while (0);
        vtbl = M2C_FIELD(obj, M2C_UNK **, 0x7C);
        M2C_FIELD(vtbl, M2C_UNK (**)(void *, M2C_UNK), 0x2C)(M2C_FIELD(vtbl, s16 *, 0x28) + obj, 1);
    }
    return obj;
}


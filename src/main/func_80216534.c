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

s32 isPointInBox(f32, f32, f32, void *); /* matched callee */
void mtxTransformPoint(void *, void *, void *); /* matched callee */
M2C_UNK mtxInvertRigid(M2C_UNK *, M2C_UNK);          /* extern */
extern f32 sUnsetDistSentinel;

/* Transforms world point (x, y, z) into the zone's space with the inverse of worldMtx and tests it against the zone's box at +8. Returns 0 if inside, -1 if outside or the zone is unset (its +8 field equals sUnsetDistSentinel). */ s32 func_80216534(f32 x, f32 y, f32 z, M2C_UNK worldMtx, u8 *zone) {
    char invMtx[0x40];
    f32 local[3];

    if (sUnsetDistSentinel == M2C_FIELD(zone, f32 *, 8)) {
        {
return -1;
}
    }
    local[0] = x;
    local[1] = y;
    local[2] = z;
    mtxInvertRigid(invMtx, worldMtx);
    mtxTransformPoint(invMtx, local, local);
    if (isPointInBox(local[0], local[1], local[2], zone + 8) != 0) {
        return 0;
    }

    return -1;
}


#include "decompdecomp_sync_012f82423897b01ea5e3.h"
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

void math_mtx4Identity(float *);
s32 setSpathPosmtx(f32 *, s32, f32, void *);

/* Steps a spline-path follower: while it is active, resets its progress at the end of the path, moves the path matrix to the current point, then advances the progress by its speed. */
void func_80291744(u8 *follower) {
    f32 *mtx;

    mtx = (f32 *)(follower + 0x10);
    if (*(u8 *)(follower + 0xC) != 0) {
        math_mtx4Identity(mtx);
        setSpathPosmtx(mtx, *(s32 *)(follower + 0x50), *(f32 *)(follower + 8), follower);
        if (*(f32 *)(follower + 8) >= 1.0f) {
            *(f32 *)(follower + 8) = 0.0f;
        }
        *(f32 *)(follower + 8) += *(f32 *)(follower + 0x54);
    }
}


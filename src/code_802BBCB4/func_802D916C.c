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

void mtxTranslateBy(void *, f32, f32, f32); /* matched callee */
M2C_UNK mtxRotateAxis(void *, f32, M2C_UNK);        /* extern */
extern f32 degToRad;
extern f32 D_803435CC;
extern f32 D_803435D0;

/* Offsets mtx by height, then applies a Z-axis roll of speedSq*degToRad and a translation scaled by speedSq, where speed is the float at +0x20 of obj. */ void func_802D916C(void *obj, void *mtx, f32 height) {
    f32 speedSq;
    f32 speed;

    speed = M2C_FIELD(obj, f32 *, 0x20);
    speedSq = speed * speed;
    mtxTranslateBy(mtx, 0.0f, height, 8.0f);
    mtxRotateAxis(mtx, speedSq * degToRad, 0x7A);
    mtxTranslateBy(mtx, 0.0f, speedSq * D_803435CC, speedSq * D_803435D0);
}


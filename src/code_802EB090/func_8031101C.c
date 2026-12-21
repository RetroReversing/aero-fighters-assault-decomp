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

void copy_matrix(void *, void *); /* matched callee */
void mtxTranslateBy(void *, f32, f32, f32); /* matched callee */
f32 getVertAngleBetween(f32 *, void *);               /* extern */
M2C_UNK mtxRotateAxis(void *, f32, M2C_UNK);        /* extern */
extern f32 kSpeedRollScale;
extern f32 kPitchBias;

#define SQ(x) ((x)*(x))
/* Builds the object's matrix from its speed (obj+0x20): a roll and a pitch tilt, plus a translation that drops with speed; the pitch is aimed from savedMtx toward mtx. */ void func_8031101C(void *obj, void *mtx, f32 yOffset) {
    f32 savedMtx[16];
    f32 speedSq;
    copy_matrix(savedMtx, mtx);
    mtxTranslateBy(mtx, 0.0f, yOffset, 8.0f);
    speedSq = M2C_FIELD(obj, f32 *, 0x20) * M2C_FIELD(obj, f32 *, 0x20);
    mtxRotateAxis(mtx, speedSq * kSpeedRollScale, 0x7A);
    mtxTranslateBy(mtx, 0.0f, -speedSq * 80.0f, speedSq * 5.0f);
    mtxRotateAxis(mtx, getVertAngleBetween(savedMtx, mtx) + kPitchBias, 0x78);
}


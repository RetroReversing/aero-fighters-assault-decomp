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

void mtxTranslateBy(void *, f32, f32, f32); /* matched callee */
M2C_UNK mtxRotateAxis(void *, f32, M2C_UNK);        /* extern */
extern f32 D_803435C8;
extern f32 D_803435CC;
extern f32 D_803435D0;

void func_802D916C(void *arg0, void *arg1, f32 arg2) {
    f32 sp1C;
    f32 temp_fv0;

    temp_fv0 = M2C_FIELD(arg0, f32 *, 0x20);
    sp1C = temp_fv0 * temp_fv0;
    mtxTranslateBy(arg1, 0.0f, arg2, 8.0f);
    mtxRotateAxis(arg1, sp1C * D_803435C8, 0x7A);
    mtxTranslateBy(arg1, 0.0f, sp1C * D_803435CC, sp1C * D_803435D0);
}


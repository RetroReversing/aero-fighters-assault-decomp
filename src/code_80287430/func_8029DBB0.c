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
f32 func_802D2618(void *); /* matched callee */
void func_80318194(void *); /* matched callee */
f32 func_8031823C(void *); /* matched callee */
void objGetPosition(void *, s32, s32, s32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
void *func_802AEDD4(s32, M2C_UNK);                  /* extern */
M2C_UNK mtxRotateAxis(f32 *, f32, M2C_UNK);         /* extern */
extern s32 D_8032AA74;
extern f32 D_80340590;
extern f32 D_80340594;

s32 func_8029DBB0(u8 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    f32 unset_f0;
    void *sp80;
    f32 sp70[4];
    f32 sp40[12];
    f32 sp3C;
    f32 sp38;
    f32 sp34;
    f32 padC[2];
    f32 sp28;
    f32 temp_fv0;
    f32 var_fa0;
    void *temp_v0;

    temp_v0 = func_802AEDD4(D_8032AA74, 1);
    sp80 = temp_v0;
    func_80318194(temp_v0);
    objGetPosition(sp80, (s32) &sp3C, (s32) &sp38, (s32) &sp34);
    temp_fv0 = func_802D2618(M2C_FIELD(sp80, M2C_UNK **, 0xC));
    if ((temp_fv0 < 60.0f) && (temp_fv0 > 0.0f)) {
        float temp;
        temp = 1.0f - (temp_fv0 * D_80340590);
        var_fa0 = temp;
        if (D_80340594 < var_fa0) {
            var_fa0 = 1.0f;
        }
        sp28 = var_fa0;
        math_mtx4Identity(&sp40);
        temp_fv0 = func_8031823C(sp80);
        mtxRotateAxis(&sp40, temp_fv0, 0x7A);
        sp70[0] = sp3C;
        sp70[1] = sp38;
        sp70[2] = sp34;
        mtxTranslateBy(&sp40, 0.0f, -15.0f, 0.0f);
        copy_matrix(arg0 + 4, &sp40);
        M2C_FIELD(arg0, s8 *, 0xAC) = 1;
    } else {
        sp28 = 0.0f;
    }
    M2C_FIELD(arg0, s16 *, 0x7C) = (s16) (s32) (sp28 * 255.0f);
    if (M2C_FIELD(arg0, s16 *, 0x68) == -1) {
        return 0;
    }
    return 1;
}


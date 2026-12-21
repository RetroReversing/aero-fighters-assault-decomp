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
void setMountYawRange(void *, f32); /* matched callee */
void setMountPitchRange(void *, f32); /* matched callee */
void setMountRollRange(void *, f32); /* matched callee */
void func_802C57B0(void *, f32); /* matched callee */
void func_802C57CC(void *, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK initWeaponMount(void *, M2C_UNK, f32 *, M2C_UNK); /* extern */
M2C_UNK mtxRotateAxis(f32 *, M2C_UNK, M2C_UNK);     /* extern */

void func_802A028C(u8 *arg0) {
    u8 *temp_s0;
    u8 *temp_s0_2;
    f32 sp28[14];

    math_mtx4Identity(sp28);
    mtxTranslateBy(sp28, 0.0f, 50.0f, 10.0f);
    temp_s0 = arg0 + 0x2F0;
    initWeaponMount(temp_s0, 0x29, sp28, 5);
    func_802C57B0(temp_s0, 600.0f);
    setMountYawRange(temp_s0, 170.0f);
    setMountPitchRange(temp_s0, 80.0f);
    setMountRollRange(temp_s0, 5.0f);
    math_mtx4Identity(sp28);
    mtxTranslateBy(sp28, 0.0f, -60.0f, 15.0f);
    mtxRotateAxis(sp28, 0x40490FE0, 0x7A);
    temp_s0_2 = arg0 + 0x484;
    initWeaponMount(temp_s0_2, 0x30, sp28, 5);
    func_802C57CC(temp_s0_2, 40.0f);
}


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
void setMountRange(void *, f32); /* matched callee */
void func_802C57CC(void *, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK initWeaponMount(void *, M2C_UNK, f32 *, M2C_UNK); /* extern */
M2C_UNK mtxRotateAxis(f32 *, M2C_UNK, M2C_UNK);     /* extern */

/* Sets up a vehicle's two weapon mounts: a forward mount with yaw, pitch and roll limits, and a rear mount with its own transform and limit. */ void func_802A028C(u8 *vehicle) {
    u8 *mountA;
    u8 *mountB;
    f32 mtx[14];

    math_mtx4Identity(mtx);
    mtxTranslateBy(mtx, 0.0f, 50.0f, 10.0f);
    mountA = vehicle + 0x2F0;
    initWeaponMount(mountA, 0x29, mtx, 5);
    setMountRange(mountA, 600.0f);
    setMountYawRange(mountA, 170.0f);
    setMountPitchRange(mountA, 80.0f);
    setMountRollRange(mountA, 5.0f);
    math_mtx4Identity(mtx);
    mtxTranslateBy(mtx, 0.0f, -60.0f, 15.0f);
    mtxRotateAxis(mtx, 0x40490FE0, 0x7A);
    mountB = vehicle + 0x484;
    initWeaponMount(mountB, 0x30, mtx, 5);
    func_802C57CC(mountB, 40.0f);
}


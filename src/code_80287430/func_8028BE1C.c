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
void setMountYawRange(void *, f32); /* matched callee */
void setMountPitchRange(void *, f32); /* matched callee */
void setMountRollRange(void *, f32); /* matched callee */
void setMountRange(void *, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK initWeaponMount(void *, M2C_UNK, f32 *, M2C_UNK); /* extern */

/* Sets up the weapon mount at obj+0x2B4 with a (0,0,2) offset and 900 range, 180 yaw, 90 pitch and 0 roll limits. */ void func_8028BE1C(u8 *obj) {
    f32 mtx[16];
    u8 *mount;

    math_mtx4Identity(mtx);
    mtxTranslateBy(mtx, 0.0f, 0.0f, 2.0f);
    mount = obj + 0x2B4;
    initWeaponMount(mount, 0x31, mtx, 5);
    setMountRange(mount, 900.0f);
    setMountYawRange(mount, 180.0f);
    setMountPitchRange(mount, 90.0f);
    setMountRollRange(mount, 0.0f);
}


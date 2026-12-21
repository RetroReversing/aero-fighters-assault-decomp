#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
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

void mtxTranslateBy(void *, f32, f32, f32); /* matched callee */
void setMountYawRange(void *, f32); /* matched callee */
void setMountPitchRange(void *, f32); /* matched callee */
void setMountRollRange(void *, f32); /* matched callee */
void func_802C57CC(void *, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK initWeaponMount(void *, M2C_UNK, f32 *, M2C_UNK); /* extern */

void func_80308D98(s32 arg0) {
    f64 sp28[8];
    int *__repair_home0 = &arg0;
    void *temp_s0;

    math_mtx4Identity((f32 *)sp28);
    mtxTranslateBy((f32 *)sp28, 0.0f, 40.0f, 10.0f);
    temp_s0 = (*__repair_home0) + 0x2F0;
    initWeaponMount(temp_s0, 0x30, (f32 *)sp28, 5);
    setMountYawRange(temp_s0, 180.0f);
    setMountPitchRange(temp_s0, 90.0f);
    setMountRollRange(temp_s0, 0.0f);
    func_802C57CC(temp_s0, 60.0f);
}


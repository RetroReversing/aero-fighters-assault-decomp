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

void func_8021BA1C(s32, s32); /* matched callee */
void mtxTranslateBy(void *, f32, f32, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK uvDobjSetModel(s32);                         /* extern */
M2C_UNK func_8021B240(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK getEntityPartMatrix(s32, M2C_UNK, f32 *);         /* extern */

void func_802E9710(void *arg0) {
    f32 sp20[16];

    if (M2C_FIELD(arg0, s16 *, 0x80) == 3) {
        uvDobjSetModel(M2C_FIELD(arg0, s32 *, 4));
        func_8021BA1C(M2C_FIELD(arg0, s32 *, 4), 1);
        if (M2C_FIELD(arg0, u8 *, 0) != 0) {
            math_mtx4Identity(sp20);
            mtxTranslateBy(sp20, 0.0f, 0.0f, -50.0f);
            getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 4), 0, sp20);
            func_8021B240(M2C_FIELD(arg0, s32 *, 4), 2, 0, 0);
        }
    }
}


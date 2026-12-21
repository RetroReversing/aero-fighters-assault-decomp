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

void clearEntityFlags(s32, s32); /* matched callee */
void mtxTranslateBy(void *, f32, f32, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK uvDobjSetModel(s32);                         /* extern */
M2C_UNK setDobjProps(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK getEntityPartMatrix(s32, M2C_UNK, f32 *);         /* extern */

/* When the state at 0x80 is 3, shows the object's display object (at 0x4) and, if the byte at 0 is set, places it 50 units back along z from part 0's matrix. */ void func_802E9710(void *obj) {
    f32 mtx[16];

    if (M2C_FIELD(obj, s16 *, 0x80) == 3) {
        uvDobjSetModel(M2C_FIELD(obj, s32 *, 4));
        clearEntityFlags(M2C_FIELD(obj, s32 *, 4), 1);
        if (M2C_FIELD(obj, u8 *, 0) != 0) {
            math_mtx4Identity(mtx);
            mtxTranslateBy(mtx, 0.0f, 0.0f, -50.0f);
            getEntityPartMatrix(M2C_FIELD(obj, s32 *, 4), 0, mtx);
            setDobjProps(M2C_FIELD(obj, s32 *, 4), 2, 0, 0);
        }
    }
}


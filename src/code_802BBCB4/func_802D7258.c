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

void mtxCopy(void *, void *); /* matched callee */
void setColorSlots4(s32, s16, f32, f32, f32, f32); /* matched callee */
/* Sets up an effect slot: stores its type, copies the transform matrix, sets default scale and fade values, and writes three preset colour slots. */ void func_802D7258(u8 *effect, s32 effectType, void *matrix) {
    M2C_FIELD(effect, s32 *, 0) = effectType;
    mtxCopy(effect + 0x18, matrix);
    M2C_FIELD(effect, f32 *, 0x60) = 0.5f;
    M2C_FIELD(effect, f32 *, 0x64) = 0.0f;
    setColorSlots4((s32) effect, 0, 1.0f, 1.0f, 1.0f, 1.0f);
    setColorSlots4((s32) effect, 1, 0.0f, 1.0f, 1.0f, 1.0f);
    setColorSlots4((s32) effect, 2, 0.0f, 0.5f, 1.0f, 1.0f);
}


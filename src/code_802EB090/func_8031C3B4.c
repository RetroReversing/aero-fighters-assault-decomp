#include "decompdecomp_sync_012f82423897b01ea5e3.h"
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

M2C_UNK removeFxRecord(void *, s32);                 /* extern */

/* Releases an FX object: calls its type's release hook through the ops table at +0xB0, then removes its FX record. */ /* Releases an FX object: calls its type's release hook through the ops table at +0xB0, then removes its FX record. */ void func_8031C3B4(u8 *obj, s32 hookArg) {
    void *ops;

    ops = M2C_FIELD(obj, M2C_UNK **, 0xB0);
    M2C_FIELD(ops, M2C_UNK (**)(void *, void *), 0x4C)(M2C_FIELD(ops, s16 *, 0x48) + obj, hookArg);
    removeFxRecord(obj, hookArg);
}


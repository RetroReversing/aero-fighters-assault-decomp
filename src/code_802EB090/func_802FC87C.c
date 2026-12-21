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
/* Returns the object's handle for slot 1 or 2: each slot indexes the 0x130 handle table through its own index byte (+0xA4 for slot 1, +0xA5 for slot 2). Returns an unset value for any other slot. */
s32 func_802FC87C(u8 *obj, s32 slot) {
    s32 handle;

    if (slot == 1) {
        handle = ((s32 *)(obj + 0x130))[M2C_FIELD(obj, u8 *, 0xA4)];
    } else if (slot == 2) {
        handle = ((s32 *)(obj + 0x130))[M2C_FIELD(obj, u8 *, 0xA5)];
    }
    return handle;
}

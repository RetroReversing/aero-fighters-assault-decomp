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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
/* Sets a sub-object's default fields: kind 7, id 0x1E9 at +0x9C, 0x40 sizes at +0x98/+0x9A, and 10.0 for the floats at +0x44..+0x4C. */
void func_8031CABC(void *obj) {
    M2C_FIELD(obj, s16 *, 0) = 7;
    M2C_FIELD(obj, s16 *, 0x9C) = 0x1E9; M2C_FIELD(obj, s16 *, 0xA6) = 1;
    M2C_FIELD(obj, s16 *, 0x98) = 0x40;
    M2C_FIELD(obj, s16 *, 0x9A) = 0x40;
    M2C_FIELD(obj, s16 *, 0xA4) = 0;
    M2C_FIELD(obj, f32 *, 0x44) = 10.0f;
    M2C_FIELD(obj, f32 *, 0x48) = 10.0f;
    M2C_FIELD(obj, f32 *, 0x4C) = 10.0f;
    M2C_FIELD(obj, f32 *, 0xA0) = 0.0f;
}


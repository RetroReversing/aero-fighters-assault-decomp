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

/* Sets the default state of an alternate sub-object: type 0x10, sound 0x18D, 0x20 size fields, 30.0 range and radius values, and unit scale. */
void func_8031C96C(void *subObj) {
    M2C_FIELD(subObj, s16 *, 0) = 0x10;
    M2C_FIELD(subObj, s16 *, 0x9C) = 0x18D; M2C_FIELD(subObj, s16 *, 0xA6) = 0xC; M2C_FIELD(subObj, u16 *, 0xA4) = 1;
    M2C_FIELD(subObj, s16 *, 0x98) = 0x20;
    M2C_FIELD(subObj, s16 *, 0x9A) = 0x20;
    M2C_FIELD(subObj, s8 *, 0x74) = 1;
    M2C_FIELD(subObj, f32 *, 0x64) = 30.0f;
    M2C_FIELD(subObj, f32 *, 0xA0) = 30.0f;
    M2C_FIELD(subObj, f32 *, 0x44) = 1.0f;
    M2C_FIELD(subObj, f32 *, 0x48) = 1.0f;
    M2C_FIELD(subObj, f32 *, 0x4C) = 1.0f;
}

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

extern f32 gSubObjFarLimit;

/* Fills in the default sprite id, size, position, and limit fields of a sub-object. */
void func_8031D9A0(void *obj) {
    M2C_FIELD(obj, s16 *, 0) = 22;
    M2C_FIELD(obj, s16 *, 0x9C) = 0x18D; M2C_FIELD(obj, s16 *, 0xA6) = 0xC; M2C_FIELD(obj, s16 *, 0xA4) = 1;
    M2C_FIELD(obj, s16 *, 0x98) = 0x20;
    M2C_FIELD(obj, s16 *, 0x9A) = 0x20;
    M2C_FIELD(obj, f32 *, 0x44) = 100.0f;
    M2C_FIELD(obj, f32 *, 0x48) = 100.0f;
    M2C_FIELD(obj, f32 *, 0x4C) = 100.0f;
    M2C_FIELD(obj, f32 *, 0xA0) = 12.0f;
    M2C_FIELD(obj, f32 *, 0x6C) = (f32) gSubObjFarLimit;
}


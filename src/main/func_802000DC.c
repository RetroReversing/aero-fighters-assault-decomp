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

s32 mtxCopy();
s32 math_mtx4Identity();
extern char gObjXformTable[];

/* Resets the transform slot for object index: identity matrix, mode 2, and unit scale in x and y. */
void func_802000DC(u16 index) {
    f32 identity[16];
    void *slot;

    math_mtx4Identity(identity);
    slot = (index * 0x50) + gObjXformTable;
    mtxCopy(slot, identity);
    M2C_FIELD(slot, s32 *, 0x4C) = 2;
    M2C_FIELD(slot, f32 *, 0x40) = 1.0f;
    M2C_FIELD(slot, f32 *, 0x44) = 1.0f;
}


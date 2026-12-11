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
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 copy_matrix();
s32 math_mtx4Identity();
extern char gObjXformTable[];

void func_802000DC(u16 arg0) {
    f32 sp20[16];
    void *temp_a0;

    math_mtx4Identity(sp20);
    temp_a0 = (arg0 * 0x50) + gObjXformTable;
    copy_matrix(temp_a0, sp20);
    M2C_FIELD(temp_a0, s32 *, 0x4C) = 2;
    M2C_FIELD(temp_a0, f32 *, 0x40) = 1.0f;
    M2C_FIELD(temp_a0, f32 *, 0x44) = 1.0f;
}

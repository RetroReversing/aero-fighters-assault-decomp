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

M2C_UNK getEntityPartMatrix(s32, M2C_UNK, void *);
f32 func_80234B48(f32);
M2C_UNK mtxRotateAxis(void *, f32, M2C_UNK);
M2C_UNK func_802DA378(void *);

void func_802D9EB8(void *arg0) {
    void *sp20;
    f32 temp_fv0;

    if (M2C_FIELD(arg0, f32 *, 0x18) <= 0.0f) {
        func_802DA378(arg0);
        M2C_FIELD(arg0, s8 *, 0x24) = 2;
        return;
    }
    sp20 = (unsigned char *) arg0 + 0x2C;
    mtxRotateAxis(sp20, M2C_FIELD(arg0, f32 *, 0x7C) * func_80234B48(M2C_FIELD(arg0, f32 *, 0xC)), 0x7A);
    getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0x28), 0, sp20);
    temp_fv0 = M2C_FIELD(arg0, f32 *, 0x7C);
    M2C_FIELD(arg0, f32 *, 0x10) = (f32) (M2C_FIELD(arg0, f32 *, 0x10) + temp_fv0);
    M2C_FIELD(arg0, f32 *, 0x18) = (f32) (M2C_FIELD(arg0, f32 *, 0x18) - temp_fv0);
}


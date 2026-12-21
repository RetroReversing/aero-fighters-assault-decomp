#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void math_mtx4Identity(float *);
M2C_UNK getEntityPartMatrix(s32, M2C_UNK, f32 *, void *);

void func_802D4F90(u8 *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4) {
    if (M2C_FIELD(arg0, s32 *, 0xDC) < (arg1 + 1)) {
        M2C_FIELD(arg0, s32 *, 0xDC) = (arg1 + 1);
    }
    M2C_FIELD((arg0 + arg1 * 0xC), f32 *, 0xE0) = arg2;
    M2C_FIELD((arg0 + arg1 * 0xC), f32 *, 0xE4) = arg3;
    M2C_FIELD((arg0 + arg1 * 0xC), f32 *, 0xE8) = arg4;
    if ((arg1 + 1) == 1) {
        math_mtx4Identity((f32 *)(arg0 + 0x2C));
        M2C_FIELD(arg0, f32 *, 0x5C) = M2C_FIELD(arg0, f32 *, 0xE0);
        M2C_FIELD(arg0, f32 *, 0x60) = M2C_FIELD(arg0, f32 *, 0xE4);
        M2C_FIELD(arg0, f32 *, 0x64) = M2C_FIELD(arg0, f32 *, 0xE8);
        getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0), 0, (f32 *)(arg0 + 0x2C), arg0);
    }
    if (arg1 * 0xC == 0xC) {
        M2C_FIELD(arg0, s32 *, 0x19C) = 1;
        M2C_FIELD(arg0, f32 *, 0x1A4) = M2C_FIELD(arg0, f32 *, 0xEC);
        M2C_FIELD(arg0, f32 *, 0x1A8) = M2C_FIELD(arg0, f32 *, 0xF0);
        M2C_FIELD(arg0, f32 *, 0x1AC) = M2C_FIELD(arg0, f32 *, 0xF4);
    }
}


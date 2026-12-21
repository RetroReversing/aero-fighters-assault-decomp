#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void math_mtx4Identity(float *);
M2C_UNK getEntityPartMatrix(s32, M2C_UNK, f32 *, void *);

/* Stores point (x, y, z) at slot index of a path (count at +0xDC); slot 0 resets the root matrix and slot 1 sets the ready flag. */ void func_802D4F90(u8 *path, s32 index, f32 x, f32 y, f32 z) {
    if (M2C_FIELD(path, s32 *, 0xDC) < (index + 1)) {
        M2C_FIELD(path, s32 *, 0xDC) = (index + 1);
    }
    M2C_FIELD((path + index * 0xC), f32 *, 0xE0) = x;
    M2C_FIELD((path + index * 0xC), f32 *, 0xE4) = y;
    M2C_FIELD((path + index * 0xC), f32 *, 0xE8) = z;
    if ((index + 1) == 1) {
        math_mtx4Identity((f32 *)(path + 0x2C));
        M2C_FIELD(path, f32 *, 0x5C) = M2C_FIELD(path, f32 *, 0xE0);
        M2C_FIELD(path, f32 *, 0x60) = M2C_FIELD(path, f32 *, 0xE4);
        M2C_FIELD(path, f32 *, 0x64) = M2C_FIELD(path, f32 *, 0xE8);
        getEntityPartMatrix(M2C_FIELD(path, s32 *, 0), 0, (f32 *)(path + 0x2C), path);
    }
    if (index * 0xC == 0xC) {
        M2C_FIELD(path, s32 *, 0x19C) = 1;
        M2C_FIELD(path, f32 *, 0x1A4) = M2C_FIELD(path, f32 *, 0xEC);
        M2C_FIELD(path, f32 *, 0x1A8) = M2C_FIELD(path, f32 *, 0xF0);
        M2C_FIELD(path, f32 *, 0x1AC) = M2C_FIELD(path, f32 *, 0xF4);
    }
}


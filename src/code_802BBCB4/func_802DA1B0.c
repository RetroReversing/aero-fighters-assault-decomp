#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

M2C_UNK scaleMatrix(void *, f32, f32, f32);
M2C_UNK debugPrintf(M2C_UNK *);
M2C_UNK mtxRotateAxis(void *, s32, M2C_UNK);
M2C_UNK updateItemBob(void *);
M2C_UNK updateHoverState(void *);
M2C_UNK updateSpinningPart(void *);
M2C_UNK buildItemMatrix(void *);
M2C_UNK func_802D9FC8(void *);
M2C_UNK maybeStartHoverMode(void *);
M2C_UNK math_mtx4Identity(void *);
extern M2C_UNK D_80327B44;

/* Runs one item's mode handler on every second tick (mode at +0x24) and rebuilds its transform matrix once the timer passes 1500. */ void func_802DA1B0(u8 *item) {
    s32 tick;
    s32 timer;

    tick = M2C_FIELD(item, u8 *, 0x6C);
    M2C_FIELD(item, u8 *, 0x6C) = tick + 1;
    if (tick > 0) {
        M2C_FIELD(item, u8 *, 0x6C) = 0;
        switch (M2C_FIELD(item, u8 *, 0x24)) {
        case 1:
            updateItemBob(item);
            maybeStartHoverMode(item);
            break;
        case 2:
            updateHoverState(item);
            buildItemMatrix(item);
            updateItemBob(item);
            break;
        case 3:
            func_802D9FC8(item);
            break;
        case 4:
            updateHoverState(item);
            buildItemMatrix(item);
            updateItemBob(item);
            break;
        case 5:
            updateSpinningPart(item);
            buildItemMatrix(item);
            updateItemBob(item);
            break;
        case 0:
            break;
        default:
            debugPrintf(&D_80327B44);
            break;
        }
        timer = M2C_FIELD(item, s32 *, 0x20);
        if (timer >= 0x5DC) {
            f32 x = M2C_FIELD(item, f32 *, 0x5C);
            f32 y = M2C_FIELD(item, f32 *, 0x60);
            f32 z = M2C_FIELD(item, f32 *, 0x64);
            math_mtx4Identity(item + 0x2C);
            mtxRotateAxis(item + 0x2C, M2C_FIELD(item, s32 *, 0x10), 0x7A);
            scaleMatrix(item + 0x2C, M2C_FIELD(item, f32 *, 0), M2C_FIELD(item, f32 *, 0), M2C_FIELD(item, f32 *, 0));
            M2C_FIELD(item, f32 *, 0x5C) = x;
            M2C_FIELD(item, f32 *, 0x60) = y;
            M2C_FIELD(item, f32 *, 0x64) = z;
            timer = 0;
            M2C_FIELD(item, s32 *, 0x20) = 0;
        }
        M2C_FIELD(item, s32 *, 0x20) = timer + 1;
    }
}


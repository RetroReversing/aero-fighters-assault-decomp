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

M2C_UNK getEntityPartMatrix(s32, M2C_UNK, void *);
f32 func_80234B48(f32);
M2C_UNK mtxRotateAxis(void *, f32, M2C_UNK);
M2C_UNK setSpinningPartRestPose(void *);

/* Per-frame update for a spinning part: when its timer at +0x18 runs out it calls setSpinningPartRestPose and sets the state to 2; otherwise it spins the part matrix by its speed at +0x7C, applies it to the entity and advances the angle at +0x10 and the timer. */ void func_802D9EB8(void *part) {
    void *partMtx;
    f32 spinSpeed;

    if (M2C_FIELD(part, f32 *, 0x18) <= 0.0f) {
        setSpinningPartRestPose(part);
        M2C_FIELD(part, s8 *, 0x24) = 2;
        return;
    }
    partMtx = (unsigned char *) part + 0x2C;
    mtxRotateAxis(partMtx, M2C_FIELD(part, f32 *, 0x7C) * func_80234B48(M2C_FIELD(part, f32 *, 0xC)), 0x7A);
    getEntityPartMatrix(M2C_FIELD(part, s32 *, 0x28), 0, partMtx);
    spinSpeed = M2C_FIELD(part, f32 *, 0x7C);
    M2C_FIELD(part, f32 *, 0x10) = (f32) (M2C_FIELD(part, f32 *, 0x10) + spinSpeed);
    M2C_FIELD(part, f32 *, 0x18) = (f32) (M2C_FIELD(part, f32 *, 0x18) - spinSpeed);
}


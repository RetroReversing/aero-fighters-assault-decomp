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

void mtxTranslateBy(void *, f32, f32, f32);
void * spawnBeamShot(s32, s32, s32, u8, s32, s32);
void * spawnColoredEffect(s32, s32, s32);
void setColorSlots4(s32, s16, f32, f32, f32, f32);
void math_mtx4Identity(float *);
/* Spawns a white, cyan and blue effect 10 units above the actor, stores value at actor+0xF4 and decrements the counter at +0x18C; returns 1. */ s32 func_802C2F60(void *actor, f32 value, M2C_UNK unused) {
    void *effect;
    s32 pad;
    f32 mtx[16];
    void *spawned;

    math_mtx4Identity(&mtx);
    mtxTranslateBy(&mtx, 0.0f, 10.0f, 0.0f);
    spawned = spawnColoredEffect(M2C_FIELD(actor, s32 *, 0), (s32) actor, (s32) &mtx);
    effect = spawned;
    setColorSlots4((s32) spawned, 0, 1.0f, 1.0f, 1.0f, 0.75f);
    setColorSlots4((s32) effect, 1, 0.0f, 1.0f, 1.0f, 0.75f);
    setColorSlots4((s32) effect, 2, 0.0f, 0.5f, 1.0f, 0.75f);
    spawnBeamShot(M2C_FIELD(actor, s32 *, 0), (s32) actor, 0x43FA0000, M2C_FIELD(actor, u8 *, 0x90), M2C_FIELD(actor, s32 *, 0x8C), 0xB);
    M2C_FIELD(actor, f32 *, 0xF4) = value;
    M2C_FIELD(actor, s32 *, 0x18C) = (s32) (M2C_FIELD(actor, s32 *, 0x18C) - 1);
    return 1;
}

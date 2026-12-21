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
void updateEmitterMtx(s32, void *, s32);
void updateActorShadow(u8 *, s32, s32);
M2C_UNK updateObjSoundEmitter(u8 *, M2C_UNK);
extern s32 D_803246D4;
extern s32 sGameState;

/* Advances an actor's age by dt and drifts its transform; returns 0 once its lifetime has run out, 1 while it is still alive. */ u8 func_8029E9BC(u8 *actor, M2C_UNK unused, f32 dt) {
    u8 alive;
    s32 i;
    void *mtx;

    alive = 1;
    mtx = actor + 0x80;
    mtxTranslateBy(mtx, 0.0f, M2C_FIELD(actor, f32 *, 0x100) * dt, 0.0f);
    if (M2C_FIELD(actor, f32 *, 0x58) < M2C_FIELD(actor, f32 *, 0x5C)) {
        updateObjSoundEmitter(actor, 0);
        updateActorShadow(actor, 0, (s32) mtx);
        alive = 0;
    }
    updateEmitterMtx(sGameState + 0x8F4, actor + 0x64, (s32) mtx);
    for (i = 2; i >= 0; i--) {
        if (M2C_FIELD(actor + i * 4, f32 *, 0x2F0) < M2C_FIELD(actor, f32 *, 0x5C)) {
            M2C_FIELD(actor + i, s8 *, 0x2EC) = 1;
            break;
        }
    }
    for (i = 0; i != 3; i++) {
        if (M2C_FIELD(actor + i, u8 *, 0x2EC) != 0) {
            ((f32 *)(actor + 0x308))[i] += dt;
        }
    }
    M2C_FIELD(actor, f32 *, 0x5C) += dt;
    if (D_803246D4 != 0) {
        updateActorShadow(actor, D_803246D4, (s32) mtx);
    }
    return alive;
}


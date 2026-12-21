#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
#ifdef __cplusplus
extern "C" {
#endif

void mtxTranslateBy(void *, f32, f32, f32);
void scaleMatrix(void *, f32, f32, f32);
s32 getEntityPartMatrix(s32, s32, void *);
s32 spawnWeaponEffect(s32, s32, void *, s32);
s32 lockOnTarget(s32, void *, void *, s32, f32, s32, s32);
s32 getActorWorldMatrix(void *, void *);
s32 updateObjSoundEmitter(void *, s32);
s32 updateActorShadow(void *, s32, void *);
extern s32 sGameState;

/* Advances an effect's timer by dt and updates its pose; returns 0 once the timer passes its duration, 1 while it is still running. */ s32 func_802E9E44(void *effect, s32 arg1, f32 dt) {
    s32 alive;
    u8 poseMtx[0x44];
    u8 offsetMtx[0x40];
    volatile s32 pad;
    f32 reverseT;

    alive = 1;
    *(f32 *)((s8 *)effect + 0x5C) = *(f32 *)((s8 *)effect + 0x5C) + dt;
    if (*(f32 *)((s8 *)effect + 0x58) < *(f32 *)((s8 *)effect + 0x5C)) {
        updateObjSoundEmitter(effect, 0);
        updateActorShadow(effect, 0, poseMtx);
        alive = 0;
    } else {
        getActorWorldMatrix(*(void **)((s8 *)effect + 0x84), poseMtx);
        mtxTranslateBy(poseMtx, 0.0f, 8.5f, 0.0f);
        if ((*(f32 *)((s8 *)effect + 0x5C) > 1.0f) && (*(u8 *)((s8 *)effect + 0x80) == 1)) {
            *(u8 *)((s8 *)effect + 0x80) = 2;
            *(f32 *)((s8 *)effect + 0xC8) = 1.0f;
        }
        if (*(u8 *)((s8 *)effect + 0x80) == 1) {
            *(f32 *)((s8 *)effect + 0xC8) = *(f32 *)((s8 *)effect + 0x5C);
            scaleMatrix(poseMtx, 1.0f, *(f32 *)((s8 *)effect + 0x5C), 1.0f);
        } else {
            *(f32 *)((s8 *)effect + 0xC8) = (reverseT = 2.0f - *(f32 *)((s8 *)effect + 0x5C));
            scaleMatrix(poseMtx, reverseT, 1.0f, reverseT);
        }
        getEntityPartMatrix(*(s32 *)((s8 *)effect + 4), 0, poseMtx);
        getActorWorldMatrix(*(void **)((s8 *)effect + 0x84), offsetMtx);
        mtxTranslateBy(offsetMtx, 0.0f, 240.0f * *(f32 *)((s8 *)effect + 0xC8), 0.0f);
        if (lockOnTarget(sGameState, poseMtx, offsetMtx, *(s32 *)((s8 *)effect + 0x50), *(f32 *)((s8 *)effect + 0x54), *(s32 *)((s8 *)effect + 0x4C), 1) != 0) {
            spawnWeaponEffect(sGameState, 0, offsetMtx, *(s32 *)((s8 *)effect + 0x4C));
        }
    }
    return alive;
}

#ifdef __cplusplus
}
#endif


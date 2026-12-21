#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 mtxTranslateBy(void *, f32, f32, f32);
s32 func_802957F8();
s32 func_80295804(s32, f32);
s32 setObjEffectKind();
s32 spawnEffectDobj(s32, void *, s32, float, f32, f32, s32, s32, s32);
s32 getActorWorldMatrix();
s32 setMarkerMode();
extern f32 D_80341AE4;

/* Spawns two effect objects offset from the actor by plus and minus 1.5 units, tags them when both start, stores the lifetime and counts down the actor's pending-effect count. */ void func_802C18E0(void *actor, f32 life, s32 arg2) {
    char mtx[0x40];
    s32 effectA;
    s32 effectBId;
    s32 effectB;

    setMarkerMode(actor, 1);
    getActorWorldMatrix(actor, mtx);
    mtxTranslateBy(mtx, 1.0f, 0.0f, 1.0f);
    effectA = spawnEffectDobj(*(s32 *)actor, mtx, *(s32 *)((s8 *)actor + 0xE0), 1.0f, 1.0f, 1.5f, *(s32 *)((s8 *)actor + 0x8C), 0xD, 1);
    mtxTranslateBy(mtx, -1.5f, 0, -1.5f);
    effectB = spawnEffectDobj(*(s32 *)actor, mtx, *(s32 *)((s8 *)actor + 0xE0), 1.0f, 1.0f, D_80341AE4, *(s32 *)((s8 *)actor + 0x8C), 0xD, 1);
    effectBId = effectB;
    if (effectA != 0) {
        if (effectB != 0) {
            setObjEffectKind(effectA, 0x1CC, 0);
            setObjEffectKind(effectBId, 0x1CC, 0);
            func_80295804(effectA, 0.0f);
            func_80295804(effectBId, 0);
            func_802957F8(effectA, 0x40400000);
            func_802957F8(effectBId, 0x40800000);
        }
    }
    *(f32 *)((s8 *)actor + 0xF4) = life;
    *(s32 *)((s8 *)actor + 0x18C) = *(s32 *)((s8 *)actor + 0x18C) - 1;
}


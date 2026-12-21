#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 math_mtx4Identity(f32 *);
void mtxTranslateBy(f32 *, f32, f32, f32);
void spawnMissile(s32, f32 *, s32, s32, f32, f32, f32, f32, s32, s32, s32, s32);
s32 findAimTargets(s32, void *, s32 *, f32 *, f32 *, s32, f32, f32, f32, f32);
void func_802C47B8(void *);
void getActorWorldMatrix(void *, f32 *);
void mtxRotateAxis(f32 *, f32, s32);

/* Per-frame targeting effect for an actor: when its probe finds a target, aims a matrix from the actor's yaw and pitch offsets, spawns the effect along it, stores intensity and counts down the actor's counter at +0x18C. */ void func_802C3D34(void *actor, f32 intensity) {
    char probeData[0x8];
    f32 yawOffset[2];
    f32 pitchOffset[2];
    f32 mtx[17];
    f32 translation[3];
    s32 sp40[2];

    if (findAimTargets(*(s32 *)((char *)actor + 0), actor, (s32 *)probeData, &yawOffset[0], &pitchOffset[0], 2, *(f32 *)((char *)actor + 0x154), *(f32 *)((char *)actor + 0x15C), *(f32 *)((char *)actor + 0x160), *(f32 *)((char *)actor + 0x164)) > 0) {
        getActorWorldMatrix(actor, mtx);
        mtxTranslateBy(mtx, 0.0f, 5.0f, 5.0f);
        translation[2] = mtx[12];
        translation[1] = mtx[13];
        translation[0] = mtx[14];
        math_mtx4Identity(mtx);
        mtx[12] = translation[2];
        mtx[13] = translation[1];
        mtx[14] = translation[0];
        func_802C47B8(actor);
        mtxRotateAxis(mtx, *(f32 *)((char *)actor + 0x104) + yawOffset[0], 0x7A);
        mtxRotateAxis(mtx, *(f32 *)((char *)actor + 0x108) + pitchOffset[0], 0x78);
        spawnMissile(*(s32 *)((char *)actor + 0), (s32 *)mtx, 0x53, *(s32 *)((char *)actor + 0xE0), 900.0f, 1.0f, 300.0f, 6.0f, *(s32 *)((char *)actor + 0x8C), 0x14, 1, 0);
        *(f32 *)((char *)actor + 0xF4) = intensity;
        *(s32 *)((char *)actor + 0x18C) = *(s32 *)((char *)actor + 0x18C) - 1;
    }
}

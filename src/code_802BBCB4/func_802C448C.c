#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 math_mtx4Identity(s32 *);
s32 spawnMissile(s32, s32 *, s32, s32, f32, f32, f32, f32, s32, s32, s32, s32);
s32 findAimTargets(s32, void *, s32 *, s32 *, s32 *, s32, f32, f32, f32, f32);
s32 computeAimAngles(void *, s32, s32 *, s32 *, f32);
s32 getActorWorldMatrix(void *, s32 *);
s32 mtxRotateAxis(s32 *, s32, s32);
s32 setMissileTarget(s32, s32);
extern f32 D_80341B20;
/* Per-frame targeting beam for an actor, the sibling of updateTargetingEffect: when the probe finds a target, aims a matrix from the actor's roll and pitch and emits the beam toward it, sized by the actor's type, then stores intensity. */ void func_802C448C(void *actor, f32 intensity)
{
    f32 mtx[16];
    s32 pad1;
    s32 hitIndex;
    s32 rollAngle;
    s32 pitchAngle;
    s32 pad2;
    s32 pad3;
    f32 range;
    f32 tx;
    f32 ty;
    f32 tz;

    if (findAimTargets(*(s32 *)actor, actor, &hitIndex, &rollAngle, &pitchAngle, 1, *(f32 *)((char *)actor + 0x154), *(f32 *)((char *)actor + 0x15C), *(f32 *)((char *)actor + 0x160), *(f32 *)((char *)actor + 0x164)) > 0) {
        if (*(s32 *)((char *)actor + 0x8C) == 1 || *(s32 *)((char *)actor + 0x8C) == 5) {
            range = 200.0f;
        } else {
            range = 800.0f;
        }
        getActorWorldMatrix(actor, (s32 *)mtx);
        tx = mtx[12];
        ty = mtx[13];
        tz = mtx[14];
        math_mtx4Identity((s32 *)mtx);
        mtx[12] = tx;
        mtx[13] = ty;
        mtx[14] = tz;
        computeAimAngles(actor, hitIndex, &rollAngle, &pitchAngle, 600.0f);
        mtxRotateAxis((s32 *)mtx, rollAngle, 0x7A);
        mtxRotateAxis((s32 *)mtx, pitchAngle, 0x78);
        setMissileTarget(spawnMissile(*(s32 *)actor, (s32 *)mtx, 0x58, 0x41200000, D_80341B20, 2.0f, range, 6.0f, *(s32 *)((char *)actor + 0x8C), 5, 1, 0), hitIndex);
        *(f32 *)((char *)actor + 0xF4) = intensity;
    }
}


#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void mtxTranslateBy(void *, f32, f32, f32);
void * spawnPooledProjectile(s32, s32, s32, f32, f32, f32, s32, s32, s32);
s32 getActorWorldMatrix(f32, void *);
s32 orientMtxFromForward(void *);
s32 updateMarkerDobj(void *, s32);

/* Spends one charge from the actor, stores the aim angle, builds the muzzle matrix, spawns a pooled projectile, and sends it message 0x65. Returns 1. */ s32 func_802C2DF8(s32 *actor, f32 aimAngle, s32 arg2) {
    s32 sp40[16];
    void *projectile;

    actor[0x18C / 4] = actor[0x18C / 4] - 1;
    *(f32 *)((s8 *)actor + 0xF4) = aimAngle;
    getActorWorldMatrix(aimAngle, sp40);
    orientMtxFromForward(sp40);
    mtxTranslateBy(sp40, 0.0f, 0.0f, -1.0f);
    projectile = spawnPooledProjectile(actor[0], (s32)sp40, 0x44098000, 1.0f, 1.0f, 2.0f, actor[0x8C / 4], 0x18, 3);
    if (projectile != NULL) {
        updateMarkerDobj(projectile, 0x65);
    }
    return 1;
}

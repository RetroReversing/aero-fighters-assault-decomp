#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 math_mtx4Identity(s32 *);                   /* extern */
s32 spawnMissile(s32, s32 *, s32, f32, f32, f32, f32, f32, s32, s32, s32, s32); /* extern */
s32 findAimTargets(s32, void *, s32 *, s32 *, s32 *, s32, f32, f32, f32, f32); /* extern */
s32 computeAimAngles(void *, s32, s32 *, s32 *, f32); /* extern */
s32 getActorWorldMatrix(void *, s32 *);           /* extern */
s32 mtxRotateAxis(s32 *, s32, s32);     /* extern */
s32 setMissileTarget(s32, s32);                    /* extern */

/* If a target is found, aims the shooter's missile matrix at it, spawns a missile that locks onto it, then sets the cooldown and decrements the shooter's ammo count. */ void func_802C3ECC(void *shooter, f32 cooldown) {
    f32 aimMtx[16];
    u32 targetIdx;
    int pitch;
    int yaw;
    s32 pad[3];
    f32 posX;
    f32 posY;
    f32 posZ;

    if (findAimTargets((*(s32 *)((char *)(shooter) + 0)), shooter, &targetIdx, &pitch, &yaw, 1, (*(f32 *)((char *)(shooter) + 0x154)), (*(f32 *)((char *)(shooter) + 0x15C)), (*(f32 *)((char *)(shooter) + 0x160)), (*(f32 *)((char *)(shooter) + 0x164))) > 0) {
        getActorWorldMatrix(shooter, (s32 *)aimMtx);
        posX = aimMtx[12];
        posY = aimMtx[13];
        posZ = aimMtx[14];
        math_mtx4Identity((s32 *)aimMtx);
        aimMtx[12] = posX;
        aimMtx[13] = posY;
        aimMtx[14] = posZ;
        computeAimAngles(shooter, targetIdx, &pitch, &yaw, 600.0f);
        mtxRotateAxis((s32 *)aimMtx, pitch, 0x7A);
        mtxRotateAxis((s32 *)aimMtx, yaw, 0x78);
        setMissileTarget(spawnMissile((*(s32 *)((char *)(shooter) + 0)), (s32 *)aimMtx, 0x5B, 0.0f, 600.0f, 2.0f, 400.0f, 4.0f, (*(s32 *)((char *)(shooter) + 0x8C)), 0x13, 0, 0), targetIdx);
        (*(f32 *)((char *)(shooter) + 0xF4)) = cooldown;
        (*(s32 *)((char *)(shooter) + 0x18C)) = (s32) ((*(s32 *)((char *)(shooter) + 0x18C)) - 1);
    }
}


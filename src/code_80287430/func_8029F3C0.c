#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void math_mtx4Identity(f32 *);
s32 spawnWeaponEffect(s32, s32, f32 *, s32);
s32 getAimAnglesToPoint(s32, s32, s32, s32, s32 *, s32 *);
s32 mtxRotateAxis(f32 *, s32, s32);
extern s32 sGameState;

/* Aims a transform at the target position from the shooter's game state and spawns a weapon effect with it. */ void func_8029F3C0(u8 *shooter, s32 effectKind, u8 *targetPos) {
    f32 aimMtx[16];
    s32 angleZ;
    s32 angleX;

    getAimAnglesToPoint(0, *(s32 *)(targetPos + 0x30), *(s32 *)(targetPos + 0x34), *(s32 *)(targetPos + 0x38), &angleZ, &angleX);
    math_mtx4Identity(aimMtx);
    aimMtx[12] = *(f32 *)(targetPos + 0x30);
    aimMtx[13] = *(f32 *)(targetPos + 0x34);
    aimMtx[14] = *(f32 *)(targetPos + 0x38);
    mtxRotateAxis(aimMtx, angleZ, 0x7A);
    mtxRotateAxis(aimMtx, angleX, 0x78);
    spawnWeaponEffect(sGameState, effectKind, aimMtx, *(s32 *)(shooter + 0x4C));
}

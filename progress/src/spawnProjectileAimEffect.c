s32 spawnWeaponEffect(s32, s32, f32 *, s32);
void getAimAnglesToPoint(s32, s32, s32, s32, s32 *, s32 *);
s32 mtxRotateAxis(f32 *, s32, s32);
s32 math_mtx4Identity(f32 *);
extern s32 sGameState;

/* Spawns a weapon effect oriented from the projectile's position toward its aim angles; effectMode depends on the projectile's state. */ void spawnProjectileAimEffect(u8 *proj, s32 arg1) {
    f32 aimMtx[16];
    s32 aimYaw;
    s32 aimPitch;
    s32 effectMode;

    switch (*(s32 *)(proj + 0x60)) {
        case 2:
            effectMode = 2;
            break;
        case 0:
        case 1:
        case 3:
        case 0x10:
        case 0x1A:
            effectMode = 1;
            break;
    }
    getAimAnglesToPoint(0, *(s32 *)(proj + 0xF8), *(s32 *)(proj + 0xFC), *(s32 *)(proj + 0x100), &aimYaw, &aimPitch);
    math_mtx4Identity(aimMtx);
    aimMtx[12] = *(f32 *)(proj + 0xF8);
    aimMtx[13] = *(f32 *)(proj + 0xFC);
    aimMtx[14] = *(f32 *)(proj + 0x100);
    mtxRotateAxis(aimMtx, aimYaw, 0x7A);
    mtxRotateAxis(aimMtx, aimPitch, 0x78);
    spawnWeaponEffect(sGameState, arg1, aimMtx, effectMode);
}

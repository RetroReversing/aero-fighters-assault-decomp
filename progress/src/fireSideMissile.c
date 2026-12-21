void *spawnMissile(s32, f32 *, s32, f32, f32, f32, f32, f32, s32, s32, u8, u8);
void mtxTranslateBy(f32 *, f32, f32, f32);
void getActorWorldMatrix(void *, f32 *);
void mtxRotateAxis(f32 *, f32, u8);

extern f32 D_80341B00[];

/* Fires one missile from a side gun mount (mount index at +0xE8, left or right of the actor) and sets the next fire time at +0xF4. */ s32 fireSideMissile(void *actor, f32 nextFireTime, s32 unused) {
    f32 mtx[16];
    f32 pad[1];
    f32 muzzleSpeed;
    f32 mountOffsetX[4] = {-1.0f, 1.0f, -1.0f, 1.0f};

    getActorWorldMatrix(actor, mtx);
    muzzleSpeed = *(f32 *)((s8 *)actor + 0xE0);
    mtxTranslateBy(mtx, mountOffsetX[*(s32 *)((s8 *)actor + 0xE8) - 1], 0.0f, -2.0f);
    mtxRotateAxis(mtx, -(((f32)1.0 * (f32)(5 - *(s32 *)((s8 *)actor + 0xE8))) * D_80341B00[0]), 'x');
    spawnMissile(*(s32 *)((s8 *)actor + 0), mtx, 0x58, muzzleSpeed, 600.0f, 1.0f, 500.0f, 4.0f, *(s32 *)((s8 *)actor + 0x8C), 8, 1, 0);
    *(f32 *)((s8 *)actor + 0xF4) = nextFireTime;
    return 1;
}

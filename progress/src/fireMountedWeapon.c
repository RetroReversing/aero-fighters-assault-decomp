typedef f32 Mtx[4][4];
void math_mtx4Identity(f32 *);
void setActorColors(void *, f32, f32, f32, f32, f32, f32);
void stepObjBehaviour(void *, f32);
void *spawnPooledShot(s32, void *, s32, f32, f32, f32, f32, s32, s32);
s32 findAimTargets(s32, void *, s32 *, f32 *, f32 *, s32, f32, f32, f32, f32);
void resetMountTiltOffsets(void *);
void computeAimAngles(void *, s32, f32 *, f32 *, f32);
void getActorWorldMatrix(void *, void *);
void mtxRotateAxis(void *, f32, s32);

typedef struct {
    s32 unitType;
    u8 pad_4[0x88];
    s32 field_8C;
    u8 pad_90[0x50];
    s32 field_E0;
    u8 pad_E4[0x10];
    f32 lastFireTime;
    u8 pad_F8[0xC];
    f32 aimTiltYaw;
    f32 aimTiltPitch;
    u8 pad_10C[0x48];
    f32 field_154;
    u8 pad_158[0x4];
    f32 field_15C;
    f32 field_160;
    f32 field_164;
    u8 pad_168[0x24];
    s32 ammo;
} ActorMount;

/* Aims at up to two targets, builds a muzzle matrix from the actor's position and
 * aim tilt, and fires one pooled shot. Uses one ammo per shot. */
void fireMountedWeapon(void *actor, f32 time) {
    s32 targetIdx[2];
    f32 aimYaw[2];
    f32 aimPitch[2];
    s32 targetCount;
    Mtx muzzleMtx;
    void *shot;
    f32 muzzlePos[3];

    targetCount = findAimTargets(
        ((ActorMount *)actor)->unitType,
        actor,
        targetIdx,
        aimYaw,
        aimPitch,
        2,
        ((ActorMount *)actor)->field_154,
        ((ActorMount *)actor)->field_15C,
        ((ActorMount *)actor)->field_160,
        ((ActorMount *)actor)->field_164
    );
    if (targetCount > 0) {
        getActorWorldMatrix(actor, &muzzleMtx);
        muzzlePos[2] = muzzleMtx[3][0];
        muzzlePos[1] = muzzleMtx[3][1];
        muzzlePos[0] = muzzleMtx[3][2];
        math_mtx4Identity((f32 *)&muzzleMtx);
        muzzleMtx[3][0] = muzzlePos[2];
        muzzleMtx[3][1] = muzzlePos[1];
        muzzleMtx[3][2] = muzzlePos[0];
        computeAimAngles(actor, targetIdx[0], aimYaw, aimPitch, 600.0f);
        resetMountTiltOffsets(actor);
        mtxRotateAxis(&muzzleMtx, aimYaw[0] + ((ActorMount *)actor)->aimTiltYaw, 0x7A);
        mtxRotateAxis(&muzzleMtx, aimPitch[0] + ((ActorMount *)actor)->aimTiltPitch, 0x78);
        shot = spawnPooledShot(
            ((ActorMount *)actor)->unitType,
            &muzzleMtx,
            ((ActorMount *)actor)->field_E0,
            600.0f,
            3.0f,
            100.0f,
            5.0f,
            ((ActorMount *)actor)->field_8C,
            0x11
        );
        if (shot != NULL) {
            stepObjBehaviour(shot, 10.0f);
            setActorColors(shot, 1.0f, 1.0f, 1.0f, 0.5f, 0.1f, 0.1f);
        }
        ((ActorMount *)actor)->lastFireTime = time;
        ((ActorMount *)actor)->ammo--;
    }
}

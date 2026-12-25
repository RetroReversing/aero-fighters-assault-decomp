typedef void (*MtxFn)(void *, f32 *);
struct VEntry {
    s16 delta;
    s16 index;
    MtxFn fn;
};
struct Fade {
    u8 pad0[0x170];
    f32 remaining;              /* 0x170 */
    void setRemaining(f32 t) { remaining = t; }
};
struct Stage {
    u8 pad0[0x6D0];
    Fade fade;                  /* 0x06D0 */
    u8 pad844[0xB0];
    u8 anim[0x29B8];            /* 0x08F4 */
    f32 time;                   /* 0x32AC */
    f32 getTime() { return time; }
};
struct Vehicle {
    u8 pad0[0x1A0];
    VEntry *vtbl;               /* 0x01A0 */
};
struct Mission {
    u8 pad0[0x14];
    Stage *stage;               /* 0x0014 */
    s32 unk18;
    f32 time;                   /* 0x001C */
    u8 pad20[8];
    u8 finished;                /* 0x0028 */
    u8 pad29[0x1573];
    Vehicle boss[1];            /* 0x159C */
    u8 pad1740[0x1316];
    u8 bossReady;               /* 0x2A56 */
    u8 pad2A57[0x5551];
    void *guards[4];            /* 0x7FA8 */
    void *target;               /* 0x7FB8 */
    f32 angle;                  /* 0x7FBC */
    f32 height;                 /* 0x7FC0 */
    u8 calledOut;               /* 0x7FC4 */
    u8 exploded;                /* 0x7FC5 */
    u8 fading;                  /* 0x7FC6 */
    f32 fadeStart;              /* 0x7FC8 */
    u8 guardsReleased;          /* 0x7FCC */
};
typedef f32 Mat[4][4];
extern "C" {
void mtxTranslateBy(Mat, f32, f32, f32);
s32 getObjField6FBC(Stage *);
s32 getObjectSlot(Stage *, s32);
void setVehicleMoveTarget(Stage *, Vehicle *, f32, f32, f32);
s32 classifyAbsDistanceBand(Stage *, f32);
void animQueueBegin(void *);
void queueAnimClip(void *, s32, f32, f32);
void animQueueEnd(void *);
void accumulateFadeTimer(f32);
u8 getVehicleActive(void *);
f32 getTargetElevation(s32, s32);
f32 getStatCurrent(void *);
f32 getApproxActorDistance(s32, s32);
void setObjWord2C(void *, s32);
void setObjWord34(void *, s32);
f32 computeHeadingDeltaToTarget(s32, s32);
void math_mtx4Identity(Mat);
void debugPrintf(void *, ...);
s32 getAngleSectorEntry(Stage *, f32);
void classifyOffsetBand(Stage *, f32, s32 *, s32 *);
void mtxRotateAxis(Mat, f32, u8);
void func_8030888C(Mission *, s32, s32, s32, s32, s32, f32, s32);
extern u8 D_80327974;
extern u8 D_803279B0[];
extern Stage *gSlotBase;

s32 updateMissionBossSequence(Mission *mission, f32 nowTime, f32 frameDt) {
    s32 slot;
    s32 sector;
    s32 distance;
    s32 band;
    s32 side;
    s32 player;
    f32 delta;
    Mat targetMtx;
    Mat bossMtx;

    mission->stage = gSlotBase;
    mission->time += frameDt;
    if (mission->finished == 0 && mission->guardsReleased == 0 && getStatCurrent(mission->target) < 2.0f) {
        if (getVehicleActive(mission->guards[0])) {
            setObjWord2C(mission->guards[0], 1);
            setObjWord34(mission->guards[0], 0);
        }
        if (getVehicleActive(mission->guards[1])) {
            setObjWord2C(mission->guards[1], 0);
            setObjWord34(mission->guards[1], 0);
        }
        if (getVehicleActive(mission->guards[2])) {
            setObjWord2C(mission->guards[2], 0);
            setObjWord34(mission->guards[2], 0);
        }
        if (getVehicleActive(mission->guards[3])) {
            setObjWord2C(mission->guards[3], 0);
            setObjWord34(mission->guards[3], 0);
        }
        mission->guardsReleased = 1;
    }
    if (mission->time >= 15.0f && D_80327974 == 0) {
        if (getObjField6FBC(mission->stage) != 0) {
            slot = getObjectSlot(mission->stage, 1);
            player = getObjField6FBC(mission->stage);
            delta = computeHeadingDeltaToTarget(slot, player);
            sector = getAngleSectorEntry(mission->stage, delta);
            slot = getObjectSlot(mission->stage, 1);
            player = getObjField6FBC(mission->stage);
            delta = getApproxActorDistance(slot, player);
            distance = classifyAbsDistanceBand(mission->stage, delta);
            debugPrintf(D_803279B0);
            slot = getObjectSlot(mission->stage, 1);
            player = getObjField6FBC(mission->stage);
            delta = getTargetElevation(slot, player);
            classifyOffsetBand(mission->stage, delta, &band, &side);
            animQueueBegin(mission->stage->anim);
            queueAnimClip(mission->stage->anim, 0x88, 0.05f, 1.0f);
            queueAnimClip(mission->stage->anim, sector, 0.05f, 1.0f);
            queueAnimClip(mission->stage->anim, 0x96, 0.05f, 1.0f);
            if (distance != 0xFF) {
                queueAnimClip(mission->stage->anim, 0x97, 0.05f, 1.0f);
                queueAnimClip(mission->stage->anim, distance, 0.05f, 1.0f);
            }
            queueAnimClip(mission->stage->anim, 0x98, 0.05f, 1.0f);
            queueAnimClip(mission->stage->anim, band, 0.05f, 1.0f);
            queueAnimClip(mission->stage->anim, side, 0.05f, 1.0f);
            animQueueEnd(mission->stage->anim);
        }
        D_80327974 = 1;
    }
    if (mission->bossReady != 0) {
        slot = (s32) mission->boss->vtbl;
        ((VEntry *) slot)[12].fn(((Mission *) (((VEntry *) slot)[12].delta + (s32) mission))->boss, &bossMtx[0][0]);
        math_mtx4Identity(targetMtx);
        mtxRotateAxis(targetMtx, mission->angle, 0x7A);
        targetMtx[3][0] = bossMtx[3][0];
        targetMtx[3][1] = bossMtx[3][1];
        targetMtx[3][2] = bossMtx[3][2];
        mtxTranslateBy(targetMtx, 0.0f, 500.0f, mission->height);
        setVehicleMoveTarget(mission->stage, mission->boss, targetMtx[3][0], targetMtx[3][1], targetMtx[3][2]);
        mission->angle += 0.015707964f;
        mission->height += 1.0f;
        if (mission->fading == 0) {
            mission->fading = 1;
            mission->fadeStart = nowTime;
            accumulateFadeTimer(nowTime);
            delta = mission->stage->time;
            mission->stage->fade.setRemaining(delta - nowTime);
        } else if (nowTime - mission->fadeStart >= 11.0f && mission->exploded == 0) {
            mission->exploded = 1;
            func_8030888C(mission, 0, 0, 0, 0, 0x80, 5.0f, 1);
        }
        if (mission->angle >= 0.7853982f && mission->calledOut == 0) {
            mission->calledOut = 1;
            if (nowTime < 600.0f) {
                animQueueBegin(mission->stage->anim);
                queueAnimClip(mission->stage->anim, 0xCC, 0.05f, 1.0f);
                queueAnimClip(mission->stage->anim, 0xC7, 0.05f, 1.0f);
                queueAnimClip(mission->stage->anim, 0x8F, 0.05f, 1.0f);
                animQueueEnd(mission->stage->anim);
            } else {
                animQueueBegin(mission->stage->anim);
                queueAnimClip(mission->stage->anim, 0xCC, 0.05f, 1.0f);
                queueAnimClip(mission->stage->anim, 0xC6, 0.05f, 1.0f);
                queueAnimClip(mission->stage->anim, 0xC7, 0.05f, 1.0f);
                queueAnimClip(mission->stage->anim, 0xCA, 0.05f, 1.0f);
                animQueueEnd(mission->stage->anim);
            }
        }
    }
    return 1;
}
}

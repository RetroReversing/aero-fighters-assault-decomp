typedef struct { f32 m[4][4]; } FMtx;
struct Part { u8 b[0x1A0]; virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void getMtx(FMtx *m); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual s32 isHit(s32 id); };
struct Craft : Part { u8 pad1A4[0x47C - 0x1A4]; u8 active; u8 pad47D[0x6A0 - 0x47D]; };
struct Motion { u8 pad0[0xD8]; virtual void v1(); virtual void getMtx(FMtx *m); };
struct SubObj { u8 pad0[0x170]; f32 speed; void setSpeed(f32 v) { speed = v; } };
struct Vehicle {
    u8 pad0[0x6D0];
    SubObj sub;
    u8 pad844[0x8F4 - 0x844];
    u8 clips[0x32AC - 0x8F4];
    f32 f32AC;
    u8 pad32B0[0x6F94 - 0x32B0];
    Part *objs[9];
    u8 objCount;
    f32 get() { return f32AC; }
};
typedef struct {
    u8 pad0[0x14];
    Vehicle *veh;
    u8 pad18[4];
    f32 timer;
    u8 pad20[0x71C - 0x20];
    Craft body;
    u8 padDBC[0x152C - 0xDBC];
    Craft parts[8];
    f32 angle;
    u8 finished;
    u8 started;
    f32 startTime;
} Stage;

extern "C" {
s32 getObjField6FBC(void *);
s32 getObjField6F00(void *);
s32 getObjectSlot(void *, s32);
f32 computeHeadingDeltaToTarget(s32, s32);
f32 getApproxActorDistance(s32, s32);
f32 getTargetElevation(s32, s32);
s32 getAngleSectorEntry(void *, f32);
s32 classifyAbsDistanceBand(void *, f32);
void classifyOffsetBand(void *, f32, s32 *, s32 *);
void animQueueBegin(void *);
void queueAnimClip(void *, s32, f32, f32);
void animQueueEnd(void *);
void accumulateFadeTimer(f32);
void mtxCopy(void *, void *);
void mtxRotateAxis(void *, f32, u8);
void mtxTranslateBy(void *, f32, f32, f32);
void setVehicleMoveTarget(void *, void *, f32, f32, f32);
void math_mtx4Identity(void *);
s32 isObjField0F4Set(s32);
Motion *getVehicleObj(s32);
s32 queryEntitySpheres(f32, f32, f32, f32, s32 **, f32 **, f32 **);
f32 randomUnitFloat(void);
s32 func_8030888C(void *, s32, s32, s32, s32, s32, f32, s32);
extern u8 D_8032ABF4;
extern u8 D_8032ABF8;
extern u8 D_8032ABFC;
extern u8 D_8032AC38;

}

/* Per-frame stage update for the vehicle: queues the announcer and warning clips at their trigger times, aims the vehicle at the stage camera, and ends the stage when its distance is reached. */ extern "C" s32 updateStageAnnouncer(Stage *stage, f32 stageDistance, f32 dt) {
    s32 headingSector;
    s32 distanceBand;
    s32 offsetClip;
    s32 side;

    stage->timer += dt;
    if (stage->timer >= 15.0f && D_8032ABF4 == 0) {
        if (getObjField6FBC(stage->veh) != 0) {
            classifyOffsetBand(stage->veh, getTargetElevation(getObjectSlot(stage->veh, 1), getObjField6FBC(stage->veh)), &offsetClip, &side);
            headingSector = getAngleSectorEntry(stage->veh, computeHeadingDeltaToTarget(getObjectSlot(stage->veh, 1), getObjField6FBC(stage->veh)));
            distanceBand = classifyAbsDistanceBand(stage->veh, getApproxActorDistance(getObjectSlot(stage->veh, 1), getObjField6FBC(stage->veh)));
            animQueueBegin(stage->veh->clips);
            queueAnimClip(stage->veh->clips, 0x88, 0.05f, 1.0f);
            queueAnimClip(stage->veh->clips, headingSector, 0.05f, 1.0f);
            queueAnimClip(stage->veh->clips, 0x96, 0.05f, 1.0f);
            if (distanceBand != 0xFF) {
                queueAnimClip(stage->veh->clips, 0x97, 0.05f, 1.0f);
                queueAnimClip(stage->veh->clips, distanceBand, 0.05f, 1.0f);
            }
            queueAnimClip(stage->veh->clips, 0x98, 0.05f, 1.0f);
            queueAnimClip(stage->veh->clips, offsetClip, 0.05f, 1.0f);
            queueAnimClip(stage->veh->clips, side, 0.05f, 1.0f);
            animQueueEnd(stage->veh->clips);
        }
        D_8032ABF4 = 1;
    }
    if (D_8032ABF8 == 0) {
        if (isObjField0F4Set(getObjectSlot(stage->veh, 1)) == 1) {
            animQueueBegin(stage->veh->clips);
            queueAnimClip(stage->veh->clips, 0x83, 0.05f, 1.0f);
            queueAnimClip(stage->veh->clips, 0x84, 0.05f, 1.0f);
            animQueueEnd(stage->veh->clips);
        }
        D_8032ABF8 = 1;
    }
    if (D_8032ABFC == 0) {
        FMtx mtx;
        s32 i;
        s32 j;
        s32 k;
        s32 hitCount;
        f32 *hitPos;
        f32 *hitScores;
        s32 *hitIds;

        math_mtx4Identity(&mtx);
        if (getObjField6F00(stage->veh) != 0) {
            getVehicleObj(getObjField6F00(stage->veh))->getMtx(&mtx);
            hitCount = queryEntitySpheres(mtx.m[3][0], mtx.m[3][1], mtx.m[3][2], 400.0f, &hitIds, &hitScores, &hitPos);
            for (i = 0; i < hitCount; i++) {
                if (D_8032ABFC == 0) {
                    for (j = 0; j < stage->veh->objCount; j++) {
                        Part *obj = stage->veh->objs[j];
                        if (obj != NULL && obj->isHit(hitIds[i]) != 0) {
                            animQueueBegin(stage->veh->clips);
                            queueAnimClip(stage->veh->clips, 0x89, 0.05f, 1.0f);
                            queueAnimClip(stage->veh->clips, 0x8A, 0.05f, 1.0f);
                            animQueueEnd(stage->veh->clips);
                            D_8032ABFC = 1;
                            break;
                        }
                    }
                }
                if (D_8032ABFC == 0) {
                    for (k = 0; k < 8; k++) {
                        Craft *part = &stage->parts[k];
                        s32 hit = part->isHit(hitIds[i]);
                        if (hit != 0) {
                            animQueueBegin(stage->veh->clips);
                            queueAnimClip(stage->veh->clips, 0x89, 0.05f, 1.0f);
                            queueAnimClip(stage->veh->clips, 0x8A, 0.05f, 1.0f);
                            animQueueEnd(stage->veh->clips);
                            D_8032ABFC = 1;
                            break;
                        }
                    }
                }
            }
        }
    }
    if (stage->body.active != 0) {
        FMtx cam;
        FMtx body;

        (&stage->body)->getMtx(&body);
        mtxCopy(&cam, &body);
        mtxRotateAxis(&cam, stage->angle, 'z');
        mtxTranslateBy(&cam, 0.0f, 500.0f, 200.0f);
        setVehicleMoveTarget(stage->veh, &stage->body, cam.m[3][0], cam.m[3][1], cam.m[3][2]);
        stage->angle += 0.031415928f;
        if (stage->angle >= 0.7853982f && D_8032AC38 == 0) {
            D_8032AC38 = 1;
            if (randomUnitFloat() > 0.5f) {
                animQueueBegin(stage->veh->clips);
                queueAnimClip(stage->veh->clips, 0xCC, 0.05f, 1.0f);
                queueAnimClip(stage->veh->clips, 0xC6, 0.05f, 1.0f);
                queueAnimClip(stage->veh->clips, 0xC7, 0.05f, 1.0f);
                animQueueEnd(stage->veh->clips);
            } else {
                animQueueBegin(stage->veh->clips);
                queueAnimClip(stage->veh->clips, 0xCC, 0.05f, 1.0f);
                queueAnimClip(stage->veh->clips, 0xC6, 0.05f, 1.0f);
                queueAnimClip(stage->veh->clips, 0xC7, 0.05f, 1.0f);
                queueAnimClip(stage->veh->clips, 0x8F, 0.05f, 1.0f);
                animQueueEnd(stage->veh->clips);
            }
        }
        if (stage->started == 0) {
            stage->started = 1;
            stage->startTime = stageDistance;
            accumulateFadeTimer(stageDistance);
            stage->veh->sub.setSpeed(stage->veh->get() - stageDistance);
        } else if (stageDistance - stage->startTime >= 5.0f && stage->finished == 0) {
            stage->finished = 1;
            func_8030888C(stage, 0, 0, 0, 0, 0x80, 5.0f, 1);
        }
    }
    return 1;
}

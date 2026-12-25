typedef struct { f32 m[4][4]; } FMtx;
struct Obj {
    u8 pad0[0x1A0];
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11();
    virtual void getMtx(FMtx *m);
};
typedef struct { u8 pad0[0x78]; u32 flags78; u8 pad7C[0x1CC]; u32 flags248; } AuxSlot;
struct SubObj { u8 pad0[0x170]; f32 speed; void setSpeed(f32 v) { speed = v; } };
struct Vehicle { u8 pad0[0x6D0]; SubObj sub; u8 pad844[0x32AC - 0x844]; f32 f32AC; f32 get() { return f32AC; } };
typedef struct { u8 b[0x8D4]; } Part;
struct Body : Obj { u8 x[4]; };
struct Stage {
    u8 pad0[0x14];
    u8 *veh;
    u8 pad18[4];
    f32 timer;
    u8 pad20[0x50];
    Body body;
    u8 pad214[0xC78];
    u8 active;
    u8 padE91[3];
    Part parts[8];
    u8 pad5534[0x578];
    u8 alive[4];
    s32 idA;
    s32 idB;
    s32 ids[4];
    f32 period;
    f32 blink;
    f32 angle;
    u8 started;
    u8 announced;
    u8 pad5AD6[2];
    f32 time;
    u8 finished;
};

extern "C" {
s32 allocEntityId(void);
s32 getObjField6FBC(void *);
s32 getObjectSlot(void *, s32);
s32 getAuxSlot(void *, s32);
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
void setObjFloat32AC(void *, f32);
void mtxRotateAxis(void *, f32, u8);
void mtxTranslateBy(void *, f32, f32, f32);
void setVehicleMoveTarget(void *, void *, f32, f32, f32);
u8 getObjByte19B(void *);
f32 getStatCurrent(void *);
void vehicleGetPosition(void *, f32 *, f32 *, f32 *);
void uvDobjSetModel(s32, s32);
void uvDobjSetFlags(s32, s32);
void math_mtx4Identity(void *);
void getEntityPartMatrix(s32, s32, void *);
extern u8 sTargetCalloutDone;
}

/* Per-frame stage sequence: fires the target callout once after 15s, starts the vehicle run, marks the finish at 899 units, spawns debris for destroyed parts, and blinks the warning lights. */
extern "C" s32 updateStageSequence(Stage *stage, f32 distance, f32 dt) {
    s32 i;

    stage->timer += dt;
    if (stage->timer >= 15.0f) {
    if (sTargetCalloutDone == 0) {
        if (getObjField6FBC(stage->veh) != 0) {
            s32 sectorIdx;
            s32 distBand;
            s32 offsetBand;
            s32 side;

            sectorIdx = getAngleSectorEntry(stage->veh, computeHeadingDeltaToTarget(getObjectSlot(stage->veh, 1), getObjField6FBC(stage->veh)));
            distBand = classifyAbsDistanceBand(stage->veh, getApproxActorDistance(getObjectSlot(stage->veh, 1), getObjField6FBC(stage->veh)));
            classifyOffsetBand(stage->veh, getTargetElevation(getObjectSlot(stage->veh, 1), getObjField6FBC(stage->veh)), &offsetBand, &side);
            animQueueBegin(stage->veh + 0x8F4);
            queueAnimClip(stage->veh + 0x8F4, 0x88, 0.05f, 1.0f);
            queueAnimClip(stage->veh + 0x8F4, sectorIdx, 0.05f, 1.0f);
            queueAnimClip(stage->veh + 0x8F4, 0x96, 0.05f, 1.0f);
            if (distBand != 0xFF) {
                queueAnimClip(stage->veh + 0x8F4, 0x97, 0.05f, 1.0f);
                queueAnimClip(stage->veh + 0x8F4, distBand, 0.05f, 1.0f);
            }
            queueAnimClip(stage->veh + 0x8F4, 0x98, 0.05f, 1.0f);
            queueAnimClip(stage->veh + 0x8F4, offsetBand, 0.05f, 1.0f);
            queueAnimClip(stage->veh + 0x8F4, side, 0.05f, 1.0f);
            animQueueEnd(stage->veh + 0x8F4);
        }
        sTargetCalloutDone = 1;
    }
    }
    if (stage->active != 0 && stage->started == 0) {
        accumulateFadeTimer(distance);
        ((Vehicle *)stage->veh)->sub.setSpeed(((Vehicle *)stage->veh)->get() - distance);
        if (((Vehicle *)stage->veh)->get() < 3600.0f) {
            setObjFloat32AC(stage->veh, ((Vehicle *)stage->veh)->get() + 60.0f);
        }
        stage->started = 1;
        stage->time = 0.0f;
    }
    if (stage->started != 0) {
        FMtx mtx;

        (&stage->body)->getMtx(&mtx);
        mtxRotateAxis(&mtx, stage->angle, 'z');
        mtxTranslateBy(&mtx, 0.0f, 700.0f, 325.0f);
        setVehicleMoveTarget(stage->veh, &stage->body, mtx.m[3][0], mtx.m[3][1], mtx.m[3][2]);
        stage->angle += 0.031415928f;
        if (stage->time >= 2.5f && stage->announced == 0) {
            stage->announced = 1;
            if (distance > 900.0f) {
                animQueueBegin(stage->veh + 0x8F4);
                queueAnimClip(stage->veh + 0x8F4, 0xCC, 0.05f, 1.0f);
                queueAnimClip(stage->veh + 0x8F4, 0xC7, 0.05f, 1.0f);
                queueAnimClip(stage->veh + 0x8F4, 0x8F, 0.05f, 1.0f);
                animQueueEnd(stage->veh + 0x8F4);
            } else {
                animQueueBegin(stage->veh + 0x8F4);
                queueAnimClip(stage->veh + 0x8F4, 0xCC, 0.05f, 1.0f);
                queueAnimClip(stage->veh + 0x8F4, 0xC7, 0.05f, 1.0f);
                queueAnimClip(stage->veh + 0x8F4, 0xCA, 0.05f, 1.0f);
                animQueueEnd(stage->veh + 0x8F4);
            }
        }
        stage->time += dt;
    }
    if (stage->finished == 0 && distance >= 899.0f) {
        AuxSlot *aux;

        stage->finished = 1;
        setObjFloat32AC(stage->veh, 3600.0f);
        aux = (AuxSlot *)getAuxSlot(stage->veh, 1);
        aux->flags78 &= ~4;
        aux->flags248 &= ~4;
    }
    for (i = 0; i < 4; i++) {
        if (stage->alive[i] != 0 && getObjByte19B(&stage->parts[i]) != 0 && getStatCurrent(&stage->parts[i]) <= 0.0f) {
            f32 partX;
            f32 partY;
            f32 partZ;
            FMtx partMtx;

            stage->alive[i] = 0;
            stage->period -= 2.5f;
            vehicleGetPosition(&stage->parts[i], &partX, &partY, &partZ);
            stage->ids[i] = allocEntityId();
            uvDobjSetModel(stage->ids[i], 0x122);
            uvDobjSetFlags(stage->ids[i], 3);
            math_mtx4Identity(&partMtx);
            mtxTranslateBy(&partMtx, partX, partY, partZ);
            getEntityPartMatrix(stage->ids[i], 0, &partMtx);
        }
    }
    if (stage->blink >= stage->period) {
        uvDobjSetFlags(stage->idB, 0);
        uvDobjSetFlags(stage->idA, 0);
    } else {
        uvDobjSetFlags(stage->idB, 3);
        uvDobjSetFlags(stage->idA, 3);
    }
    stage->blink += dt;
    if (stage->blink >= 10.0f) {
        stage->blink = 0.0f;
    }
    return 1;
}

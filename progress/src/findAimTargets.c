struct Vehicle { u8 pad0[0x1A0];
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void getMtx(f32 *);
    void *getObject() { return this; }
};
struct World {
    u8 pad0[0x365C];
    Vehicle boss;
    u8 pad1[0x6EEC - 0x365C - sizeof(Vehicle)];
    Vehicle *targets[4];
    u8 targetCount;
    Vehicle *player;
    Vehicle *getBoss() { return &boss; }
};

extern "C" {
void getActorWorldMatrix(void *, f32 *);
s32 getObjField8C(void *);
void mtxGetPosAndAngles(f32 *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
f32 angleDelta(f32, f32);
f32 getPlanarAngleBetween(f32 *, f32 *);
f32 getVertAngleBetween(f32 *, f32 *);
f32 approxPosDistance(f32 *, f32 *);
u8 getVehicleActive(void *);
s32 getObjWord14(void *);
u8 getObjByte1CDup(void *);
}

/* Collects the boss, player and active targets that the actor can aim at within range, arc and pitch limits, writing each target with its yaw and pitch; returns how many were found. */ extern "C" s32 findAimTargets(World *world, void *actor, void **outTargets, f32 *outYaw, f32 *outPitch, s32 maxTargets, f32 range, f32 arc, f32 maxPitch, f32 minPitch) {
    s32 count;
    s32 actorKind;
    f32 unusedPos;
    f32 yaw;
    f32 pitch;
    f32 unusedRoll;
    s32 targetIdx;
    f32 dist;
    f32 maxRange;
    f32 targetYaw;
    f32 targetPitch;
    f32 angleDeg;
    Vehicle *target;
    f32 mtx[16];
    f32 targetMtx[16];

    count = 0;
    actorKind = getObjField8C(actor);
    getActorWorldMatrix(actor, mtx);
    mtxGetPosAndAngles(mtx, &unusedPos, &unusedPos, &unusedPos, &yaw, &pitch, &unusedRoll);
    if (actorKind == 1 || actorKind == 3 || actorKind == 5) {
        target = world->player;
        if (target != NULL) {
            target->getMtx(targetMtx);
            dist = approxPosDistance(mtx, targetMtx);
            if (dist < range) {
                targetYaw = getPlanarAngleBetween(mtx, targetMtx);
                angleDeg = angleDelta(yaw, targetYaw);
                angleDeg = 57.29578f * angleDeg;
                if (-arc < angleDeg && angleDeg < arc) {
                    targetPitch = getVertAngleBetween(mtx, targetMtx);
                    angleDeg = angleDelta(pitch, targetPitch) * -1.0f;
                    angleDeg = 57.29578f * angleDeg;
                    if (angleDeg < maxPitch && minPitch < angleDeg) {
                        outTargets[count] = world->player;
                        outYaw[count] = targetYaw;
                        outPitch[count] = -targetPitch;
                        count++;
                        if (count >= maxTargets) {
                            return count;
                        }
                    }
                }
            }
        }
        if (getObjWord14(&world->boss) == 4) {
            world->getBoss()->getMtx(targetMtx);
            dist = approxPosDistance(mtx, targetMtx);
            if (getObjByte1CDup(&world->boss)) {
                maxRange = 500.0f;
            } else {
                maxRange = range;
            }
            if (dist < maxRange) {
                targetYaw = getPlanarAngleBetween(mtx, targetMtx);
                angleDeg = angleDelta(yaw, targetYaw);
                angleDeg = 57.29578f * angleDeg;
                if (-arc < angleDeg && angleDeg < arc) {
                    targetPitch = getVertAngleBetween(mtx, targetMtx);
                    angleDeg = angleDelta(pitch, targetPitch) * -1.0f;
                    angleDeg = 57.29578f * angleDeg;
                    if (angleDeg < maxPitch && minPitch < angleDeg) {
                        outTargets[count] = &world->boss;
                        outYaw[count] = targetYaw;
                        outPitch[count] = -targetPitch;
                        count++;
                        if (count >= maxTargets) {
                            return count;
                        }
                    }
                }
            }
        }
        for (targetIdx = 0; targetIdx < world->targetCount; targetIdx++) {
            if (world->targets[targetIdx] != NULL && getVehicleActive(world->targets[targetIdx])) {
                world->targets[targetIdx]->getMtx(targetMtx);
                dist = approxPosDistance(mtx, targetMtx);
                if (getObjByte1CDup(world->targets[targetIdx])) {
                    maxRange = 500.0f;
                } else {
                    maxRange = range;
                }
                if (dist < maxRange) {
                    targetYaw = getPlanarAngleBetween(mtx, targetMtx);
                    angleDeg = angleDelta(yaw, targetYaw);
                    angleDeg = 57.29578f * angleDeg;
                    if (-arc < angleDeg && angleDeg < arc) {
                        targetPitch = getVertAngleBetween(mtx, targetMtx);
                        angleDeg = angleDelta(pitch, targetPitch) * -1.0f;
                        angleDeg = 57.29578f * angleDeg;
                        if (angleDeg < maxPitch && minPitch < angleDeg) {
                            outTargets[count] = world->targets[targetIdx]->getObject();
                            outYaw[count] = targetYaw;
                            outPitch[count] = -targetPitch;
                            count++;
                            if (count >= maxTargets) {
                                return count;
                            }
                        }
                    }
                }
            }
        }
    }
    return count;
}

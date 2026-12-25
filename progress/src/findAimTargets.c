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

extern "C" s32 findAimTargets(World *world, void *actor, void **outTargets, f32 *outYaw, f32 *outPitch, s32 maxTargets, f32 range, f32 arc, f32 maxPitch, f32 minPitch) {
    s32 count;
    s32 kind;
    f32 pos;
    f32 yaw;
    f32 pitch;
    f32 roll;
    s32 i;
    f32 dist;
    f32 limit;
    f32 targetYaw;
    f32 targetPitch;
    f32 delta;
    Vehicle *target;
    f32 mtx[16];
    f32 targetMtx[16];

    count = 0;
    kind = getObjField8C(actor);
    getActorWorldMatrix(actor, mtx);
    mtxGetPosAndAngles(mtx, &pos, &pos, &pos, &yaw, &pitch, &roll);
    if (kind == 1 || kind == 3 || kind == 5) {
        target = world->player;
        if (target != NULL) {
            target->getMtx(targetMtx);
            dist = approxPosDistance(mtx, targetMtx);
            if (dist < range) {
                targetYaw = getPlanarAngleBetween(mtx, targetMtx);
                delta = angleDelta(yaw, targetYaw);
                delta = 57.29578f * delta;
                if (-arc < delta && delta < arc) {
                    targetPitch = getVertAngleBetween(mtx, targetMtx);
                    delta = angleDelta(pitch, targetPitch) * -1.0f;
                    delta = 57.29578f * delta;
                    if (delta < maxPitch && minPitch < delta) {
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
                limit = 500.0f;
            } else {
                limit = range;
            }
            if (dist < limit) {
                targetYaw = getPlanarAngleBetween(mtx, targetMtx);
                delta = angleDelta(yaw, targetYaw);
                delta = 57.29578f * delta;
                if (-arc < delta && delta < arc) {
                    targetPitch = getVertAngleBetween(mtx, targetMtx);
                    delta = angleDelta(pitch, targetPitch) * -1.0f;
                    delta = 57.29578f * delta;
                    if (delta < maxPitch && minPitch < delta) {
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
        for (i = 0; i < world->targetCount; i++) {
            if (world->targets[i] != NULL && getVehicleActive(world->targets[i])) {
                world->targets[i]->getMtx(targetMtx);
                dist = approxPosDistance(mtx, targetMtx);
                if (getObjByte1CDup(world->targets[i])) {
                    limit = 500.0f;
                } else {
                    limit = range;
                }
                if (dist < limit) {
                    targetYaw = getPlanarAngleBetween(mtx, targetMtx);
                    delta = angleDelta(yaw, targetYaw);
                    delta = 57.29578f * delta;
                    if (-arc < delta && delta < arc) {
                        targetPitch = getVertAngleBetween(mtx, targetMtx);
                        delta = angleDelta(pitch, targetPitch) * -1.0f;
                        delta = 57.29578f * delta;
                        if (delta < maxPitch && minPitch < delta) {
                            outTargets[count] = world->targets[i]->getObject();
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

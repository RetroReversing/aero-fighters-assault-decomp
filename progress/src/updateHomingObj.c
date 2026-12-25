#define ABS(v) ((v) > 0.0f ? (v) : -(v))
struct SlotObj {
    u8 pad0[0xD8];
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void getPosition(f32 *, f32 *, f32 *);
};
typedef struct HomingObj {
    s32 entity;         /* 0x00 */
    f32 ground;         /* 0x04 */
    f32 height;         /* 0x08 */
    f32 maxSpeed;       /* 0x0C */
    f32 speed;          /* 0x10 */
    f32 targetSpeed;    /* 0x14 */
    f32 accel;          /* 0x18 */
    u8 onGround;        /* 0x1C */
    u8 unk1D;
    u8 falling;         /* 0x1E */
    u8 unk1F;
    f32 yaw;            /* 0x20 */
    f32 pitch;          /* 0x24 */
    f32 roll;           /* 0x28 */
    f32 mtx[4][4];      /* 0x2C */
    f32 turnRate;       /* 0x6C */
    u8 pad70[0x6C];
    SlotObj *target;    /* 0xDC */
    void *targetPart;   /* 0xE0 */
    u8 padE4[0xC];
    f32 lastYaw;        /* 0xF0 */
    f32 lastPitch;      /* 0xF4 */
    f32 lastDist;       /* 0xF8 */
    s32 leadMode;       /* 0xFC */
    u8 jammed;          /* 0x100 */
    u8 pad101[0xF];
    f32 nextWobble;     /* 0x110 */
    f32 wobbleYaw;      /* 0x114 */
    f32 wobblePitch;    /* 0x118 */
} HomingObj;

extern "C" {
f32 angleDelta(f32, f32);
f32 approxAtan2(f32, f32);
f32 approxLength3(f32, f32, f32);
f32 getStageMaxValue(s32, f32, f32);
f32 vec2Dist(f32, f32);
f32 randomUnitFloat(void);
void getPartWorldPos(void *, f32 *, f32 *, f32 *);
void getEntityPartMatrix(s32, s32, f32 (*)[4]);
void mtxRotateAxis(f32 (*)[4], f32, u8);
void mtxTranslateBy(f32 (*)[4], f32, f32, f32);
void stepValueTowardTarget(HomingObj *, f32);
extern s32 gSlotBaseCopy;
}

/* Steers a homing missile toward its target (or wobbles it when jammed), applies turn limits and speed, then updates its ground height. */ extern "C" void updateHomingObj(HomingObj *homing, f32 now, f32 dt) {
    f32 px;
    f32 py;
    f32 pz;
    f32 x;
    f32 y;
    f32 z;
    f32 negDy;
    f32 dx;
    f32 dz;
    f32 dist3d;
    f32 dist2d;
    f32 yaw;
    f32 pitch;
    f32 yawStep;
    f32 pitchStep;
    f32 limit;
    f32 ground;
    f32 rnd;
    f32 speedRatio;

    if ((homing->target != 0 || homing->targetPart != 0) && !homing->jammed) {
        stepValueTowardTarget(homing, dt);
        if (homing->targetPart != 0) {
            getPartWorldPos(homing->targetPart, &x, &y, &z);
        } else {
            homing->target->getPosition(&x, &y, &z);
        }
        px = homing->mtx[3][0];
        py = homing->mtx[3][1];
        pz = homing->mtx[3][2];
        dx = px - x;
        negDy = -(py - y);
        dz = pz - z;
        dist2d = vec2Dist(negDy, dx);
        dist3d = approxLength3(negDy, dx, dz);
        if (dist3d == 0.0f) {
            dist3d = 0.01f;
        }
        if (negDy == 0.0f) {
            if (dx >= 0.0f) {
                yaw = 0.0f;
            } else {
                yaw = 3.1415927f;
            }
        } else {
            yaw = approxAtan2(dx / dist2d, negDy / dist2d);
        }
        if (dist2d == 0.0f) {
            if (dz >= 0.0f) {
                pitch = -1.5707962f;
            } else {
                pitch = 1.5707962f;
            }
        } else {
            pitch = -approxAtan2(dz / dist3d, dist2d / dist3d);
        }
        if (homing->leadMode == 1) {
            f32 yawRate;
            f32 pitchRate;
            f32 closing;
            f32 eta;

            if (homing->lastYaw == -1000.0f) {
                homing->lastYaw = yaw;
                homing->lastPitch = pitch;
                homing->lastDist = dist3d;
            }
            yawRate = (yaw - homing->lastYaw) * dt;
            pitchRate = (pitch - homing->lastPitch) * dt;
            closing = (homing->lastDist - dist3d) * dt;
            if (closing < 0.01f) {
                closing = 0.01f;
            }
            eta = dist3d / closing;
            yawStep = angleDelta(homing->yaw, yaw + yawRate * eta);
            pitchStep = angleDelta(pitch, pitch + pitchRate * eta);
        } else {
            yawStep = angleDelta(homing->yaw, yaw);
            pitchStep = angleDelta(homing->pitch, pitch);
        }
        homing->lastYaw = yaw;
        homing->lastPitch = pitch;
        homing->lastDist = dist3d;
        if (!homing->onGround) {
            if (ABS(yawStep) > 1.570797f || ABS(pitchStep) > 1.570797f) {
                homing->target = 0;
                homing->targetPart = 0;
            }
        }
        limit = homing->turnRate * dt;
        limit *= homing->speed / homing->maxSpeed;
        if (ABS(yawStep) > limit) {
            if (yawStep > 0.0f) {
                yawStep = limit;
            } else {
                yawStep = -limit;
            }
        }
        homing->yaw += yawStep;
        if (!homing->onGround) {
            if (ABS(pitchStep) > limit) {
                if (pitchStep > 0.0f) {
                    pitchStep = limit;
                } else {
                    pitchStep = -limit;
                }
            }
            homing->pitch += pitchStep;
        }
        mtxRotateAxis(homing->mtx, yawStep, 'z');
        if (!homing->onGround) {
            mtxRotateAxis(homing->mtx, pitchStep, 'x');
        }
        mtxTranslateBy(homing->mtx, 0.0f, homing->speed * dt, 0.0f);
        getEntityPartMatrix(homing->entity, 0, homing->mtx);
        ground = getStageMaxValue(gSlotBaseCopy, homing->mtx[3][0], homing->mtx[3][1]);
        homing->ground = ground;
        homing->height = homing->mtx[3][2] - ground;
        if (homing->onGround) {
            homing->mtx[3][2] = homing->ground;
        }
    } else if (homing->jammed) {
        f32 stepYaw;
        f32 stepPitch;

        if (homing->nextWobble < now) {
            rnd = randomUnitFloat();
            homing->wobbleYaw = rnd - 0.5f;
            if (rnd < 0.5f) {
                homing->wobbleYaw = -1.0f;
            } else {
                homing->wobbleYaw = 1.0f;
            }
            rnd = randomUnitFloat();
            homing->wobblePitch = rnd - 0.5f;
            if (rnd < 0.5f) {
                homing->wobblePitch = -1.0f;
            } else {
                homing->wobblePitch = 1.0f;
            }
            homing->nextWobble = now + 0.5f;
        }
        stepValueTowardTarget(homing, dt);
        speedRatio = homing->speed / homing->maxSpeed;
        stepYaw = homing->wobbleYaw * homing->turnRate * dt * speedRatio;
        stepPitch = homing->wobblePitch * homing->turnRate * dt * speedRatio;
        mtxRotateAxis(homing->mtx, stepYaw, 'z');
        mtxRotateAxis(homing->mtx, stepPitch, 'x');
        mtxTranslateBy(homing->mtx, 0.0f, homing->speed * dt, 0.0f);
        if (homing->falling) {
            homing->mtx[3][2] -= 10.0f * dt;
        }
        getEntityPartMatrix(homing->entity, 0, homing->mtx);
        ground = getStageMaxValue(gSlotBaseCopy, homing->mtx[3][0], homing->mtx[3][1]);
        homing->ground = ground;
        homing->height = homing->mtx[3][2] - ground;
    } else {
        stepValueTowardTarget(homing, dt);
        mtxTranslateBy(homing->mtx, 0.0f, homing->speed * dt, 0.0f);
        if (homing->falling) {
            homing->mtx[3][2] -= 10.0f * dt;
        }
        getEntityPartMatrix(homing->entity, 0, homing->mtx);
        ground = getStageMaxValue(gSlotBaseCopy, homing->mtx[3][0], homing->mtx[3][1]);
        homing->ground = ground;
        homing->height = homing->mtx[3][2] - ground;
    }
}

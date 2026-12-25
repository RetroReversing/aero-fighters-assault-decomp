typedef struct { f32 x; f32 y; f32 z; } Vec3f;
typedef struct PathObj {
    s32 entity;         /* 0x00 */
    f32 ground;         /* 0x04 */
    f32 height;         /* 0x08 */
    f32 maxSpeed;       /* 0x0C */
    f32 speed;          /* 0x10 */
    f32 targetSpeed;    /* 0x14 */
    f32 accel;          /* 0x18 */
    u8 onGround;        /* 0x1C */
    u8 pad1D[3];
    f32 yaw;            /* 0x20 */
    f32 pitch;          /* 0x24 */
    f32 roll;           /* 0x28 */
    f32 mtx[4][4];      /* 0x2C */
    u8 pad6C[0x70];
    s32 numPoints;      /* 0xDC */
    Vec3f points[15];   /* 0xE0 */
    u8 done;            /* 0x194 */
    u8 homing;          /* 0x195 */
    u8 braking;         /* 0x196 */
    u8 brakingNow;      /* 0x197 */
    u8 noMove;          /* 0x198 */
    u8 pad199[3];
    s32 curPoint;       /* 0x19C */
    f32 prevDist;       /* 0x1A0 */
    Vec3f target;       /* 0x1A4 */
    f32 rideHeight;     /* 0x1B0 */
    f32 savedYaw;       /* 0x1B4 */
    f32 turn;           /* 0x1B8 */
    f32 turnRate;       /* 0x1BC */
} PathObj;
struct SlotObj {
    u8 pad0[0x1A0];
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11(); virtual void getMtx(f32 (*)[4]);
};

extern "C" {
f32 angleDelta(f32, f32);
f32 approxAtan2(f32, f32);
f32 approxLength3(f32, f32, f32);
f32 approxPosDistance(void *, void *);
f32 getPlanarAngleBetween(void *, void *);
f32 getStageMaxValue(s32, f32, f32);
f32 vec2Dist(f32, f32);
SlotObj *getObjectSlot(s32, s32);
void getEntityPartMatrix(s32, s32, f32 (*)[4]);
void math_mtx4Identity(f32 (*)[4]);
void mtxRotateAxis(f32 (*)[4], f32, u8);
void mtxTranslateBy(f32 (*)[4], f32, f32, f32);
void stepValueTowardTarget(PathObj *, f32);
extern s32 gSlotBaseCopy;
extern u8 sGameMode;
}

/* Steers a path-following object one step: it heads for the next waypoint, or homes in on the player when close, banks into turns, follows the ground and advances to the next point when reached. */ extern "C" void updatePathObject(PathObj *obj, s32 arg1, f32 dt) {
    f32 heading;
    f32 turnLimit;
    f32 rate;
    f32 dy;
    f32 dz;
    f32 x;
    f32 y;
    f32 z;
    f32 dist3d;
    f32 dist2d;
    f32 zDiff;
    f32 mtx[4][4];
    f32 playerDist;
    f32 dx;
    f32 turn;
    f32 negDy;
    f32 bearing;
    SlotObj *slot;
    f32 targetZ;
    f32 climbDelta;
    f32 ground;
    f32 move;
    f32 turnStep;
    f32 speedSlack;

    if (obj->done == 0) {
        stepValueTowardTarget(obj, dt);
        x = obj->mtx[3][0];
        y = obj->mtx[3][1];
        z = obj->mtx[3][2];
        playerDist = 0.0f;
        math_mtx4Identity(mtx);
        if (sGameMode < 0xF) {
            slot = getObjectSlot(gSlotBaseCopy, 1);
            slot->getMtx(mtx);
            playerDist = approxPosDistance(obj->mtx, mtx);
        }
        if ((obj->homing && playerDist < 1000.0f) || (obj->braking && playerDist < 500.0f)) {
            heading = getPlanarAngleBetween(obj->mtx, mtx);
            if (obj->braking && !obj->brakingNow) {
                obj->brakingNow = 1;
                obj->savedYaw = obj->yaw;
                obj->targetSpeed = 0.0f;
                obj->accel = 40.0f;
            }
            dy = obj->speed * dt;
            if (obj->homing) {
                targetZ = mtx[3][2];
                if (targetZ < 200.0f) {
                    targetZ = 200.0f;
                }
                climbDelta = targetZ - obj->mtx[3][2];
                if (climbDelta == 0.0f) {
                    climbDelta = 0.001f;
                }
                dz = 100.0f / playerDist * climbDelta * dt;
            } else {
                dz = 0.0f;
            }
        } else {
            if (obj->braking && obj->brakingNow) {
                obj->brakingNow = 0;
                obj->targetSpeed = obj->maxSpeed;
                obj->accel = 5.0f;
            }
            dist3d = approxLength3(obj->target.x - x, obj->target.y - y, obj->target.z - z);
            if (dist3d <= 0.0f) {
                dist3d = 0.01f;
            }
            dist2d = vec2Dist(obj->target.x - x, obj->target.y - y);
            if (dist2d <= 0.0f) {
                dist2d = 0.01f;
            }
            zDiff = obj->target.z - z;
            dx = x - obj->target.x;
            negDy = -(y - obj->target.y);
            if (negDy == 0.0f) {
                if (dx >= 0.0f) {
                    bearing = 0.0f;
                } else {
                    bearing = 3.1415927f;
                }
            } else {
                bearing = approxAtan2(dx / dist2d, negDy / dist2d);
            }
            heading = bearing;
            move = obj->speed * dt;
            dy = move * (dist2d / dist3d);
            dz = move * (zDiff / dist3d);
        }
        turn = angleDelta(obj->yaw, heading) * 2.0f;
        turnLimit = 1.0f - obj->speed / obj->maxSpeed * 0.5f;
        if (obj->homing || obj->braking) {
            if (turn > turnLimit) {
                turn = turnLimit;
            }
            if (turn < -turnLimit) {
                turn = -turnLimit;
            }
        } else {
            if (turn > 0.2f) {
                turn = 0.2f;
            }
            if (turn < -0.2f) {
                turn = -0.2f;
            }
        }
        if (obj->braking && playerDist < 500.0f && obj->speed > 5.0f) {
            turn = 0.0f;
        }
        speedSlack = 2.0f - obj->speed / obj->maxSpeed;
        rate = obj->turnRate * speedSlack * speedSlack * speedSlack * speedSlack;
        turnStep = rate * dt;
        if (obj->turn < turn) {
            if (turnStep < turn - obj->turn) {
                turn = obj->turn + turnStep;
            }
        } else if (turn < obj->turn) {
            if (turnStep < obj->turn - turn) {
                turn = obj->turn - turnStep;
            }
        }
        obj->turn = turn;
        obj->yaw += turn * dt;
        math_mtx4Identity(obj->mtx);
        obj->mtx[3][0] = x;
        obj->mtx[3][1] = y;
        obj->mtx[3][2] = z;
        mtxRotateAxis(obj->mtx, obj->yaw, 'z');
        if (!obj->noMove) {
            if (obj->onGround) {
                mtxTranslateBy(obj->mtx, 0.0f, obj->speed * dt, 0.0f);
            } else {
                mtxTranslateBy(obj->mtx, 0.0f, dy, dz);
                obj->roll = -turn * 3.0f * obj->speed / obj->maxSpeed;
                mtxRotateAxis(obj->mtx, obj->roll, 'y');
            }
        }
        ground = getStageMaxValue(gSlotBaseCopy, obj->mtx[3][0], obj->mtx[3][1]);
        obj->ground = ground;
        obj->height = obj->mtx[3][2] - ground;
        if (obj->onGround) {
            obj->mtx[3][2] = obj->ground + obj->rideHeight;
        }
        getEntityPartMatrix(obj->entity, 0, obj->mtx);
        if ((obj->homing && playerDist < 1000.0f) || (obj->braking && playerDist < 500.0f)) {
            return;
        }
        if (dist3d < 10.0f || (dist3d < 50.0f && obj->prevDist < dist3d)) {
            obj->curPoint++;
            if (obj->curPoint == obj->numPoints) {
                obj->done = 1;
                obj->speed = 0.1f;
            } else {
                obj->target.x = obj->points[obj->curPoint].x;
                obj->target.y = obj->points[obj->curPoint].y;
                obj->target.z = obj->points[obj->curPoint].z;
                obj->prevDist = 9999.0f;
            }
        } else {
            obj->prevDist = dist3d;
        }
    }
}

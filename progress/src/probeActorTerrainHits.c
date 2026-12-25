typedef struct { u8 pad0[0x7168]; s32 stage; } VehicleManager;
typedef struct { u8 pad0[0x60]; s16 off; s16 idx; void (*getMtx)(void *, f32 *); } VTable;
typedef struct Actor {
    u8 pad0[0xC];
    void *spec;
    u8 pad10[0xD];
    u8 isPlayer;
    u8 pad1E[0x8A];
    f32 speed;
    u8 padAC[0xF4];
    VTable *vt;
    u8 pad1A4[0x454];
    u8 nearHit;
    u8 farHit;
} Actor;

void mtxCopy(f32 *, f32 *);
void mtxTranslateBy(f32 *, f32, f32, f32);
void mtxGetPosAndAngles(f32 *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
f32 getObjFloat10(void *);
f32 getStageMaxValue(void *, f32, f32);
s32 checkSightLineHit(void *, f32 *, f32 *);
void mtxRotateAxis(f32 *, f32, u8);
extern u8 sGameMode;
extern VehicleManager *gVehicleManager;

/* Sweeps the actor's next and far transforms against the terrain and sets its nearHit and farHit flags. Player actors use the wider sweep; other actors use a lower probe. */
void probeActorTerrainHits(Actor *actor, f32 scale, f32 *prev) {
    f32 unused;
    f32 prevYaw;
    f32 prevPitch;
    f32 yaw;
    f32 pitch;
    f32 roll;
    f32 yawStep;
    f32 pitchStep;
    f32 cur[16];
    f32 next[16];
    f32 far[16];
    f32 pitchTwice;
    f32 yawTwice;
    s32 hit;
    s32 farHit = 0;
    f32 height;
    f32 height2;
    s32 mode;
    s32 stage;

    actor->vt->getMtx(actor->vt->off + (u8 *)actor, cur);
    mtxGetPosAndAngles(prev, &unused, &unused, &unused, &prevYaw, &prevPitch, &unused);
    mtxGetPosAndAngles(cur, &unused, &unused, &unused, &yaw, &pitch, &roll);
    yawStep = (yaw - prevYaw) * scale;
    pitchStep = (pitch - prevPitch) * scale;
    actor->speed = getObjFloat10(actor->spec);
    mode = sGameMode;
    stage = gVehicleManager->stage;
    if (actor->isPlayer != 0) {
        actor->vt->getMtx(actor->vt->off + (u8 *)actor, next);
        pitchTwice = pitchStep * 2;
        yawTwice = yawStep * 2;
        mtxRotateAxis(next, -roll, 'y');
        mtxRotateAxis(next, yawTwice, 'z');
        mtxRotateAxis(next, pitchTwice, 'x');
        mtxTranslateBy(next, 0.0f, actor->speed * 2, 0.0f);
        mtxCopy(far, next);
        mtxRotateAxis(far, yawTwice, 'z');
        mtxRotateAxis(far, pitchTwice, 'x');
        mtxTranslateBy(far, 0.0f, actor->speed * 2, 0.0f);
        actor->nearHit = 0;
        actor->farHit = 0;
        if (stage == 5 && mode != 7) {
            height = 0.0f;
        } else {
            height = getStageMaxValue(gVehicleManager, next[12], next[13]);
        }
        if (next[14] <= height && stage != 4 && mode != 7) {
            hit = 5;
        } else {
            hit = checkSightLineHit(gVehicleManager, cur, next);
        }
        switch (hit) {
        case 0:
            if (far[14] <= getStageMaxValue(gVehicleManager, far[12], far[13]) && stage != 4 && mode != 7) {
                farHit = 5;
            } else {
                farHit = checkSightLineHit(gVehicleManager, next, far);
            }
            break;
        }
        if ((hit != 0 && hit != 2 && stage != 4) || hit == 4) {
            actor->nearHit = 1;
        }
        if (farHit != 0 && farHit != 2 && stage != 4) {
            actor->farHit = 1;
        }
    } else {
        f32 ground;
        f32 low[16];

        actor->vt->getMtx(actor->vt->off + (u8 *)actor, next);
        mtxRotateAxis(next, -roll, 'y');
        mtxRotateAxis(next, yawStep * 3.0f, 'z');
        mtxRotateAxis(next, pitchStep * 3.0f, 'x');
        mtxTranslateBy(next, 0.0f, actor->speed * 3.0f, 0.0f);
        mtxCopy(low, next);
        low[14] -= 50.0f;
        actor->nearHit = 0;
        if (stage == 5 && mode != 7) {
            height2 = 0.0f;
        } else {
            height2 = getStageMaxValue(gVehicleManager, next[12], next[13]);
        }
        if (next[14] <= height2 && stage != 4 && mode != 7) {
            hit = 5;
        } else {
            cur[14] -= 50.0f;
            hit = checkSightLineHit(gVehicleManager, cur, next);
        }
        switch (hit) {
        case 0:
            ground = getStageMaxValue(gVehicleManager, low[12], low[13]);
            if (low[14] <= ground && stage != 4 && mode != 7) {
                farHit = 5;
            } else {
                farHit = checkSightLineHit(gVehicleManager, cur, low);
            }
            break;
        }
        if ((hit != 0 && hit != 2 && stage != 4) || hit == 4) {
            actor->nearHit = 1;
        }
        if (farHit != 0 && farHit != 2 && farHit != 4 && stage != 4) {
            actor->nearHit = 1;
        }
    }
}

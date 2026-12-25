struct Sub {
    u8 pad0[0xD8];
    virtual void v1(); virtual void getMtx(f32 *m); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual f32 getSpeed(); virtual f32 getHeading();
    virtual f32 getPitch(); virtual void v10(); virtual void v11(); virtual void v12();
    virtual f32 getRoll();
};
struct Object {
    u8 pad0[0xC];
    Sub *sub;
    u8 pad10[0xD];
    u8 isPlayer;
    u8 pad1E[2];
    s32 player;
    u8 pad24[0x74];
    f32 speed;
    f32 turn;
    f32 throttle;
    u8 padA4[8];
    f32 curSpeed;
    f32 heading;
    f32 pitch;
    u8 padB8[0xE8];
    virtual void v1(); virtual void v2(); virtual void updateAi(f32 now, f32 dt);
};
struct Vehicle : Object {
    u8 pad1A4[0x5CC - 0x1A4];
    f32 holdSpeed;
    u8 pad5D0[0x7BC - 0x5D0];
    f32 bank;
    u8 pad7C0[0x7DC - 0x7C0];
    f32 aiStart;
};
struct Manager { u8 pad0[0x8F4]; u8 clips[0x7168 - 0x8F4]; s32 stage; };

extern "C" {
u8 getObjByte1F(void *);
void setObjByte1F(void *, unsigned short);
f32 f32Sqrt(f32);
f32 absFloat(f32);
f32 angleDelta(f32, f32);
f32 getSelectorTableFloat(s32, s32);
s32 getObjField6FBC(void *);
s32 getObjectSlot(void *, s32);
f32 computeHeadingDeltaToTarget(s32, s32);
f32 getApproxActorDistance(s32, s32);
f32 getTargetElevation(s32, s32);
s32 getAngleSectorEntry(void *, f32);
s32 classifyAbsDistanceBand(void *, f32);
void classifyOffsetBand(void *, f32, s32 *, s32 *);
void queueAnimClip(void *, s32, f32, f32);
f32 getObjFloatA0(void *);
void setVehicleVelocity(void *, f32);
f32 getVehicleBearingTo(void *, f32, f32, f32);
void setObjPosition(void *, f32, f32, f32);
void updateVehicleControl(void *, f32, f32);
extern u8 D_80327BB4;
extern Manager *gVehicleManager;
extern u8 sGameMode;
}

static inline f32 limit(f32 v, f32 lo, f32 hi) {
    if (v > hi) { v = hi; }
    if (v < lo) { v = lo; }
    return v;
}
/* Keeps a vehicle inside the playfield: steers it back toward the centre when it leaves the bounds, otherwise runs player controls or AI. */ extern "C" void updateVehicleBounds(Vehicle *veh, f32 now, f32 dt) {
    u8 wasOut;
    u8 outside;
    f32 mtx[16];
    f32 x;
    f32 y;
    f32 minX;
    f32 minY;
    f32 maxX;
    f32 maxY;
    f32 dist;
    f32 margin;
    s32 mode;
    f32 stickX;
    f32 stickY;

    wasOut = getObjByte1F(veh->sub);
    veh->sub->getMtx(mtx);
    x = mtx[12];
    y = mtx[13];
    mode = sGameMode;
    if (mode == 3 || (mode == 0xD && gVehicleManager->stage == 4)) {
        f32 shift = 20.85f * now;
        minX = -4000.0f + shift - 6000.0f;
        maxX = 4000.0f + shift - 6000.0f;
        if (minX < -7500.0f) {
            minX = -7500.0f;
        }
        if (maxX > 7500.0f) {
            maxX = 7500.0f;
        }
        minY = -4000.0f;
        maxY = 4000.0f;
    } else {
        minX = -5500.0f;
        minY = -4500.0f;
        maxX = 5500.0f;
        maxY = 4500.0f;
    }
    if (veh->isPlayer == 0) {
        margin = 500.0f;
        minX += margin;
        minY += margin;
        maxX -= margin;
        maxY -= margin;
    }
    if (mode == 0xC) {
        dist = f32Sqrt(x * x + y * y);
        if (dist > 4000.0f) {
            outside = 1;
        } else {
            outside = 0;
        }
    } else if (x < minX || x > maxX || y < minY || y > maxY) {
        outside = 1;
    } else {
        outside = 0;
    }
    if (mode == 7) {
        outside = 0;
    }
    stickX = getSelectorTableFloat(veh->player, 0);
    stickY = getSelectorTableFloat(veh->player, 1);
    if (veh->isPlayer && !outside && (stickY != 0.0f || stickX != 0.0f)) {
        outside = 0;
    } else {
        if (veh->isPlayer && !outside) {
            if (D_80327BB4 == 1) {
                if (getObjField6FBC(gVehicleManager) != 0) {
                    s32 sector;
                    s32 band;
                    s32 offsetBand;
                    s32 side;

                    sector = getAngleSectorEntry(gVehicleManager, computeHeadingDeltaToTarget(getObjectSlot(gVehicleManager, 1), getObjField6FBC(gVehicleManager)));
                    band = classifyAbsDistanceBand(gVehicleManager, getApproxActorDistance(getObjectSlot(gVehicleManager, 1), getObjField6FBC(gVehicleManager)));
                    classifyOffsetBand(gVehicleManager, getTargetElevation(getObjectSlot(gVehicleManager, 1), getObjField6FBC(gVehicleManager)), &offsetBand, &side);
                    queueAnimClip(gVehicleManager->clips, 0x88, 0.05f, 1.0f);
                    queueAnimClip(gVehicleManager->clips, sector, 0.05f, 1.0f);
                    queueAnimClip(gVehicleManager->clips, 0x96, 0.05f, 1.0f);
                    if (band != 0xFF) {
                        queueAnimClip(gVehicleManager->clips, 0x97, 0.05f, 1.0f);
                        queueAnimClip(gVehicleManager->clips, band, 0.05f, 1.0f);
                    }
                    if (offsetBand != 0x3B || side != 0x3B) {
                        queueAnimClip(gVehicleManager->clips, 0x98, 0.05f, 1.0f);
                        queueAnimClip(gVehicleManager->clips, offsetBand, 0.05f, 1.0f);
                        queueAnimClip(gVehicleManager->clips, side, 0.05f, 1.0f);
                    }
                }
                D_80327BB4 = 0;
            }
        } else if (outside && wasOut) {
            f32 roll = veh->sub->getRoll() > 0.0f ? veh->sub->getRoll() : -veh->sub->getRoll();
            if (roll > 0.1f) {
                outside = 1;
            }
        }
    }
    setObjByte1F(veh->sub, outside);
    veh->curSpeed = veh->sub->getSpeed();
    veh->pitch = veh->sub->getPitch();
    veh->heading = veh->sub->getHeading();
    if (outside && !wasOut) {
        veh->holdSpeed = veh->curSpeed;
        if (veh->holdSpeed < 800.0f) {
            veh->holdSpeed = 800.0f;
        }
        if (veh->isPlayer && D_80327BB4 != 1) {
            queueAnimClip(gVehicleManager->clips, 0x8D, 0.05f, 1.0f);
            queueAnimClip(gVehicleManager->clips, 0x8E, 0.05f, 1.0f);
            D_80327BB4 = 1;
        }
    }
    if (outside) {
        f32 bearing;
        f32 climb;
        f32 diff;
        f32 gap;

        veh->speed = getObjFloatA0(veh->sub);
        setVehicleVelocity(veh->sub, veh->speed);
        veh->bank -= veh->bank * 2.0f * dt;
        if (mode == 3 || (mode == 0xD && gVehicleManager->stage == 4)) {
            bearing = getVehicleBearingTo(veh, 20.85f * now - 6000.0f, 0.0f, 0.0f);
        } else {
            bearing = getVehicleBearingTo(veh, 0.0f, 0.0f, 0.0f);
        }
        veh->turn = -angleDelta(veh->heading, bearing);
        if (absFloat(veh->turn) < 0.05f) {
            veh->turn = 0.0f;
        }
        diff = veh->holdSpeed - veh->curSpeed;
        veh->throttle = diff * 0.001f;
        if (veh->turn > 1.0f) {
            veh->turn = 1.0f;
        }
        if (veh->turn < -1.0f) {
            veh->turn = -1.0f;
        }
        if (veh->throttle > 1.0f) {
            veh->throttle = 1.0f;
        }
        if (veh->throttle < -1.0f) {
            veh->throttle = -1.0f;
        }
        gap = veh->pitch - veh->throttle;
        climb = gap * 1.0f;
        setObjPosition(veh->sub, veh->turn, limit(climb, -1.0f, 1.0f), 0.0f);
    } else if (veh->isPlayer) {
        updateVehicleControl(veh, now, dt);
    } else if (now > veh->aiStart) {
        veh->updateAi(now, dt);
    }
}

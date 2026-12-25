extern "C" void mtxCopy(f32 *, f32 *);
struct Colour16 {
    s16 r, g, b, a;
    void set(f32 fr, f32 fg, f32 fb, f32 fa) {
        r = (s32) (fr * 255.0f);
        g = (s32) (fg * 255.0f);
        b = (s32) (fb * 255.0f);
        a = (s32) (fa * 255.0f);
    }
};
struct EmitterBase {
    u8 pad0[0x4];
    f32 mtx[16];
    u8 pad44[0x76 - 0x44];
    Colour16 start;
    u8 pad7E[0x8A - 0x7E];
    s16 mode;
    u8 pad8C[0xAC - 0x8C];
    u8 moved;
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void setIntensity(f32 level);
    void setMatrix(f32 *m) { mtxCopy(mtx, m); moved = 1; }
};
struct Emitter : EmitterBase {
    u8 padB4[0xE0 - 0xB4];
    Colour16 end;
    void setStart(f32 r, f32 g, f32 b, f32 a) {
        start.r = (s32) (r * 255.0f);
        start.g = (s32) (g * 255.0f);
        start.b = (s32) (b * 255.0f);
        start.a = (s32) (a * 255.0f);
        mode = 1;
    }
    void setEnd(f32 r, f32 g, f32 b, f32 a) {
        end.set(r, g, b, a);
    }
};
struct Vehicle {
    u8 pad0[0x10];
    u16 kind;
    u8 pad12[0x1A0 - 0x12];
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
    virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8();
    virtual void v9(); virtual void v10(); virtual void v11();
    virtual s32 getMtx(f32 *m);
    virtual void v13(); virtual void v14(); virtual void v15();
    virtual f32 getRoll();
};
struct Exhaust {
    /* 0x000 */ Vehicle *vehicle;
    /* 0x004 */ u8 pad4[0x34 - 4];
    /* 0x034 */ f32 x, y, z;
    /* 0x040 */ u8 pad40[4];
    /* 0x044 */ f32 r, g, b;
    /* 0x050 */ Emitter emitter;
    /* 0x138 */ u8 pad138[0x1B6 - 0x138];
    /* 0x1B6 */ u8 swept;
    /* 0x1B7 */ u8 soundOn;
    /* 0x1B8 */ u8 pad1B8[8];
    /* 0x1C0 */ void *actor;
};
extern "C" {
f32 updateTargetLinkAlt(void *);
f32 updateTargetLink(void *);
f32 calcRampWeight(void *, f32);
u8 getObjByte19B(void *);
u8 getObjByte1DDup(void *);
f32 getObjTiltRadians(void *);
s32 getSubObjState(void *, void *);
f32 getVehicleRoll(void *);
void mtxCopy(f32 *, f32 *);
void mtxRotateAxis(void *, f32, u8);
void mtxTranslateBy(f32 *, f32, f32, f32);
void setObjSoundActive(void *, u8);
extern void *gSlotBase;
}

/* Per-frame update for an exhaust flame: sets the emitter's intensity and colours from throttle, sweeps it back when swept, and places its matrix on the vehicle. */ extern "C" s32 updateExhaustEffect(Exhaust *exhaust, f32 unusedNow, f32 unusedDt) {
    f32 mtx[16];
    f32 x;
    f32 y;
    f32 z;
    f32 throttleLevel;
    f32 sweepWeight;
    f32 tiltAngle;
    void *slots;

    throttleLevel = updateTargetLinkAlt(exhaust->vehicle);
    tiltAngle = 0.0f;
    slots = gSlotBase;
    if (throttleLevel > 2.75f) {
        f32 rampWeight = calcRampWeight(exhaust, throttleLevel);

        exhaust->emitter.setIntensity(rampWeight);
        exhaust->emitter.setStart(exhaust->r, exhaust->g, exhaust->b, 0.8f);
        exhaust->emitter.setEnd(1.0f, 1.0f, 1.0f, 0.8f);
        if (getObjByte1DDup(exhaust->vehicle)) {
            exhaust->soundOn = 1;
        }
    } else {
        exhaust->emitter.setIntensity(1.0f);
        exhaust->emitter.setEnd(exhaust->r, exhaust->g, exhaust->b, 0.0f);
        exhaust->emitter.setStart(1.0f, 1.0f, 1.0f, 0.0f);
        if (getObjByte1DDup(exhaust->vehicle)) {
            exhaust->soundOn = 0;
        }
    }
    exhaust->vehicle->getMtx(mtx);
    if (exhaust->vehicle->kind == 0 || exhaust->vehicle->kind == 1) {
        f32 rollAngle = getVehicleRoll(exhaust->vehicle);
        mtxRotateAxis(mtx, exhaust->vehicle->getRoll() - rollAngle, 'y');
    }
    if (exhaust->actor != 0 && getSubObjState(slots, exhaust->vehicle) != 0xB) {
        tiltAngle = getObjTiltRadians(exhaust->actor);
    }
    x = exhaust->x;
    y = exhaust->y;
    z = exhaust->z;
    if (exhaust->swept) {
        f32 machNumber;
        s32 sideSign;

        machNumber = updateTargetLink(exhaust->vehicle) * 0.003021148;
        sweepWeight = (machNumber - 0.2f) * 1.4285713f;
        if (sweepWeight < 0.0f) {
            sweepWeight = 0.0f;
        } else if (sweepWeight > 1.0f) {
            sweepWeight = 1.0f;
        }
        if (x >= 0.0f) {
            sideSign = 1;
        } else {
            sideSign = -1;
        }
        x += -sideSign * 6.75f * sweepWeight;
        y += -5.391f * sweepWeight;
    }
    if (tiltAngle != 0.0f) {
        mtxRotateAxis(mtx, tiltAngle, 'y');
    }
    mtxTranslateBy(mtx, x, y, z);
    exhaust->emitter.setMatrix(mtx);
    if (getObjByte1DDup(exhaust->vehicle) && !getObjByte19B(exhaust->vehicle)) {
        setObjSoundActive(exhaust, exhaust->soundOn);
    }
    return 1;
}

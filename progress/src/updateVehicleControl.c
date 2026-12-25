typedef struct { s16 d; s16 i; void *f; } Mptr;
#define VP(o, off) (*(Mptr **) ((u8 *) (o) + (off)))
#define VC(RT, o, off, n) ((RT (*)()) VP(o, off)[n].f)
#define VT(o, off, n) (VP(o, off)[n].d + (u8 *) (o))
typedef struct Mtx4 { f32 m[4][4]; } Mtx4;
typedef struct SoundHandle { s32 id; u8 slot; } SoundHandle;
typedef struct Vehicle {
    u8 pad00[0xC]; void *sub; u8 pad10[0x8]; s32 kind; u8 pad1C[0x4]; s32 player; u8 f24; u8 pad25[0x33];
    f32 f58; u8 pad5C[4]; s16 f60; u8 pad62[0x4E]; f32 fB0; f32 fB4; u8 padB8[0xE8]; void *vptr;
    u8 f1A4[0x4A4]; u8 f648; u8 f649; s32 f64C; s32 f650; f32 f654; f32 f658; f32 f65C; u8 pad660[0x15C];
    f32 f7BC; f32 f7C0; u8 pad7C4[0x17D]; u8 f941;
} Vehicle;

f32 getSelectorTableFloat(s32, s32);
s32 testStateFlags(s32, s32);
void mtxSetFromPosAngles(f32, f32, f32, f32, f32, f32, Mtx4 *);
f32 approxLength3(f32, f32, f32);
f32 getObjFloat14(void *);
f32 getObjFloat10(void *);
f32 getSubObjectF32(void *);
f32 getObjFloat98(void *);
void setObjPosition(void *, f32, f32, f32);
void setVehicleVelocity(void *, f32);
void setObjSpeed(void *, f32);
void setSubObjectMode(void *, s32);
s32 getObjWordF0(void *);
f32 fastSin(f32);
s32 startSoundEmitter(s32, void *, s32, s32, s32);
void setEmitterVolumeIfValid(s32, void *, f32);
void setMixerChannelGain(s32, void *, f32);
s32 sumVarArgs(s32, s32);
extern u8 sGameMode;
extern s32 gMenuButtonMasksP1[];
extern s32 gMenuButtonMasksP2[];
extern s32 gVehicleManager;
#define MASKT(t, q, p, i) (q = (p), ((q == 0) ? (t = gMenuButtonMasksP1[i]) : ((q == 1) ? (t = gMenuButtonMasksP2[i]) : (t = gMenuButtonMasksP1[i]))), t)
#define MASK(p, i) MASKT(t1, p1, p, i)

/* Per-frame update for a vehicle's control input: reads the stick and menu buttons, runs the roll and pitch flip/turn state machines, eases the banking angle, and pushes the result to the sub-object. */
void updateVehicleControl(Vehicle *veh, f32 now, f32 dt) {
    f32 stickX;
    f32 stickY;
    f32 alt;
    f32 speed;
    f32 maxSpeed;
    f32 minSpeed;
    f32 rng;
    f32 absRoll;
    u8 *subPtr;
    f32 cur;
    f32 roll;
    f32 ang;
    f32 px;
    f32 py;
    f32 pz;
    f32 padB[1];
    Mtx4 mtx;
    f32 delta; f32 tmp;
    s32 t1;
    s32 t2;
    u8 p1;
    u8 p2;

    (void)padB;
    alt = getObjFloat14(veh->sub);
    maxSpeed = getSubObjectF32(veh->sub);
    minSpeed = getObjFloat98(veh->sub);
    cur = getObjFloat10(veh->sub);
    (t1 = (s32) VP(veh->sub, 0xD8), ((f32 (*)()) ((Mptr *) t1)[11].f)(((Mptr *) t1)[11].d + (u8 *) veh->sub));
    veh->fB4 = (t1 = (s32) VP(veh->sub, 0xD8), ((f32 (*)()) ((Mptr *) t1)[9].f)(((Mptr *) t1)[9].d + (u8 *) veh->sub));
    roll = getSelectorTableFloat(veh->player, 1);
    if ((!(veh->f648 != 0)) != 0 && ((veh->kind == 2) || (veh->kind == 1) || (veh->kind == 0xB))) {
        if (roll < -(f32) 0.95) {
            if (testStateFlags(veh->player, MASK(veh->player, 1)) && (veh->f64C == 0)) {
                veh->f64C = 1;
                veh->f654 = now + (f32) 0.5;
            }
        }
        if (now < veh->f654) {
            if (((((roll > (f32) 0.0) ? (absRoll = roll) : (absRoll = -roll)), absRoll) < (f32) 0.05) && (veh->f64C == 1)) {
                veh->f64C = 2;
            } else if ((roll < -(f32) 0.95) && testStateFlags(veh->player, MASK(veh->player, 0)) && (veh->f64C == 2)) {
                veh->f64C = 0;
                veh->f648 = 1;
                veh->f650 = 0;
                veh->f654 = (f32) 0.0;
            }
        } else {
            veh->f64C = 0;
        }
    } else if ((!(veh->f648 != 0)) != 0 && (cur <= 1.5 * minSpeed) && (veh->fB4 > (f32) 0.52359897) && ((veh->kind == 3) || (veh->kind == 4) || (veh->kind == 0xA))) {
        if ((testStateFlags(veh->player, MASK(veh->player, 2)) || (MASKT(t2, p2, veh->player, 3), testStateFlags(veh->player, t2))) && (veh->f64C == 0)) {
            veh->f64C = 1;
            veh->f654 = now + (f32) 0.5;
        }
        if (now < veh->f654) {
            if (!testStateFlags(veh->player, MASK(veh->player, 2)) && !(MASKT(t2, p2, veh->player, 3), testStateFlags(veh->player, t2)) && (veh->f64C == 1)) {
                veh->f64C = 2;
            } else if (testStateFlags(veh->player, MASK(veh->player, 2)) && (veh->f64C == 2)) {
                veh->f64C = 0;
                veh->f648 = 1;
                veh->f650 = 2;
                veh->f65C = (t1 = (s32) VP(veh->sub, 0xD8), ((f32 (*)()) ((Mptr *) t1)[8].f)(((Mptr *) t1)[8].d + (u8 *) veh->sub)) + (f32) 3.14159265;
                veh->f654 = (f32) 0.0;
            } else if (testStateFlags(veh->player, MASK(veh->player, 3)) && (veh->f64C == 2)) {
                veh->f64C = 0;
                veh->f648 = 1;
                veh->f650 = 3;
                veh->f65C = (t1 = (s32) VP(veh->sub, 0xD8), ((f32 (*)()) ((Mptr *) t1)[8].f)(((Mptr *) t1)[8].d + (u8 *) veh->sub)) + (f32) 3.14159265;
                veh->f654 = (f32) 0.0;
            }
        } else {
            veh->f64C = 0;
        }
    }
    if (testStateFlags(veh->player, MASK(veh->player, 0))) {
        speed = maxSpeed;
        setSubObjectMode(veh->f1A4, 1);
        veh->f58 -= dt * (f32) 2.0;
        veh->f60 = 1;
    } else if (testStateFlags(veh->player, MASK(veh->player, 1))) {
        speed = minSpeed;
        setSubObjectMode(veh->f1A4, 1);
        veh->f58 += dt;
        veh->f60 = 3;
    } else {
        speed = (t1 = (s32) VP(veh->sub, 0xD8), ((f32 (*)()) ((Mptr *) t1)[11].f)(((Mptr *) t1)[11].d + (u8 *) veh->sub));
        rng = maxSpeed - minSpeed; rng = (f32) 0.1 * rng;
        if (speed > maxSpeed - rng) {
            speed = maxSpeed - rng;
        }
        if (speed < minSpeed + rng) {
            speed = minSpeed + rng;
        }
        veh->f58 -= dt * (f32) 2.0;
        veh->f60 = 0;
    }
    if (veh->f24 != 0) {
        veh->f648 = 0;
        veh->f649 = 0;
        veh->f64C = 0;
        veh->f650 = 0;
        veh->f658 = (f32) 0.0;
    }
    if (veh->f648 == 0) {
        stickX = getSelectorTableFloat(veh->player, 0);
        stickY = getSelectorTableFloat(veh->player, 1);
        if (getObjWordF0(veh->f1A4) == 2) {
            speed = minSpeed;
            if (cur > (f32) 0.9 * minSpeed) {
                setSubObjectMode(veh->f1A4, 1);
            }
        }
    } else {
        { t1 = (s32) VP(veh, 0x1A0); subPtr = ((Mptr *) t1)[12].d + (u8 *) veh; speed = minSpeed; ((void (*)()) ((Mptr *) t1)[12].f)(subPtr, &mtx); }
        stickX = (f32) 0.0;
        stickY = (f32) 0.0;
        if ((veh->f650 == 0) || (veh->f650 == 1)) {
            if ((veh->kind == 2) && (sGameMode == 0xE) && (veh->f941 == 0)) {
                Mtx4 mtx2;
                f32 x;
                f32 y;
                f32 z;
                f32 ax;
                f32 ay;
                f32 az;
                f32 bx;
                f32 by;
                f32 bz;
                f32 cx;
                f32 cy;
                f32 cz;
                f32 d1;
                f32 d2;
                f32 d3;
                SoundHandle snd;
                (t1 = (s32) VP(veh, 0x1A0), ((void (*)()) ((Mptr *) t1)[12].f)(((Mptr *) t1)[12].d + (u8 *) veh, &mtx2));
                x = mtx2.m[3][0];
                y = mtx2.m[3][1];
                z = mtx2.m[3][2];
                ax = (f32) 2523.0;
                ay = -(f32) 2682.0;
                az = (f32) 177.0;
                bx = -(f32) 1483.0;
                by = (f32) 1314.0;
                bz = (f32) 177.0;
                cx = (f32) 525.0;
                cy = (f32) 3313.0;
                cz = (f32) 177.0;
                d1 = approxLength3(mtx2.m[3][0] - ax, mtx2.m[3][1] - ay, mtx2.m[3][2] - az);
                d2 = approxLength3(x - bx, y - by, z - bz);
                d3 = approxLength3(x - cx, y - cy, z - cz);
                if ((d1 < (f32) 35.0) || (d2 < (f32) 35.0) || (d3 < (f32) 35.0)) {
                    snd.slot = 0xFF;
                    startSoundEmitter(gVehicleManager + 0x8F4, &snd, 0x69, sumVarArgs(0x1F40, 0), 0x30);
                    setEmitterVolumeIfValid(gVehicleManager + 0x8F4, &snd, (f32) 1.0);
                    setMixerChannelGain(gVehicleManager + 0x8F4, &snd, (f32) 1.0);
                    veh->f941 = 1;
                }
            }
            setSubObjectMode(veh->f1A4, 2);
            if (veh->f650 == 0) {
                delta = veh->f658;
                if (delta > (f32) 1.0) {
                    delta -= (f32) 2.0 * (delta - (f32) 1.0);
                }
                delta *= dt * (f32) 16.0;
            } else if (veh->f650 == 1) {
                if (veh->f649 != 0) {
                    delta = veh->f658 * (f32) 2.0;
                    if (delta > (f32) 1.0) {
                        delta -= (f32) 2.0 * (delta - (f32) 1.0);
                    }
                    delta *= (dt * (f32) 16.0);
                } else {
                    delta = -fastSin(veh->f658) * (dt * (f32) 100.0);
                }
                ;
            }
            {
                mtx.m[3][2] += delta;
                ang = (t1 = (s32) VP(veh->sub, 0xD8), ((f32 (*)()) ((Mptr *) t1)[13].f)(((Mptr *) t1)[13].d + (u8 *) veh->sub));
                px = mtx.m[3][0];
                py = mtx.m[3][1];
                pz = mtx.m[3][2];
                veh->fB4 -= 0.1 * dt;
                mtxSetFromPosAngles(px, py, pz, veh->fB0, veh->fB4, ang, &mtx);
                (t1 = (s32) VP(veh->sub, 0xD8), ((void (*)()) ((Mptr *) t1)[21].f)(((Mptr *) t1)[21].d + (u8 *) veh->sub, &mtx));
            }
        } else if (veh->f650 == 2) {
            veh->f7C0 += ((f32) 7.0 - veh->f7C0) * (f32) 2.0 * dt;
        } else if (veh->f650 == 3) {
            veh->f7C0 += (-(f32) 7.0 - veh->f7C0) * (f32) 2.0 * dt;
        }
    }
    veh->f7C0 -= veh->f7C0 * (f32) 2.0 * dt;
    if (testStateFlags(veh->player, MASK(veh->player, 2)) && (veh->f648 == 0)) {
        veh->f7BC += ((f32) 1.0 - veh->f7BC) * dt;
    } else if (testStateFlags(veh->player, MASK(veh->player, 3)) && (veh->f648 == 0)) {
        veh->f7BC += (-(f32) 1.0 - veh->f7BC) * dt;
    } else {
        veh->f7BC -= veh->f7BC * (f32) 2.0 * dt;
    }
    ((stickX >= (f32) 0.0) ? (t1 = 1) : (t1 = -1)); stickX = stickX * stickX * t1;
    ((stickY >= (f32) 0.0) ? (t1 = 1) : (t1 = -1)); stickY = stickY * stickY * t1;
    setObjPosition(veh->sub, stickX, stickY, 0.0f);
    setObjSpeed(veh->f1A4, veh->f7BC + veh->f7C0);
    setVehicleVelocity(veh->sub, speed);
}

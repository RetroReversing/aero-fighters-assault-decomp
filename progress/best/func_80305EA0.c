typedef struct Actor Actor;
typedef struct Slot { u8 pad[0x1890]; s16 m1890; } Slot;
typedef struct Weapon { u8 pad[0x30D]; u8 m30D; } Weapon;
typedef struct Vec3F { f32 x, y, z; } Vec3F;
typedef struct { s16 d; s16 i; void *f; } Mptr;
void math_mtx4Mult(f32 (*)[4], f32 (*)[4], f32 (*)[4]);
void mtxTranslateBy(f32 (*)[4], f32, f32, f32);
void syncObjMatrices(Slot *, f32 (*)[4]);
Slot *vehicleAllocSlot(void *, f32 (*)[4]);
s32 getCurStageValue(void *);
void trySpawnPart(void *, s32, s32, f32 (*)[4], s32, s32);
void mtxGetPosAndAngles(f32 (*)[4], f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
void updateVehicleEmitterMtxs(Actor *, f32 (*)[4]);
void updateVehicleEmitter(Actor *, u8 *, s32, f32);
void vehicleGetPosition(Actor *, f32 *, f32 *, f32 *);
void setObjRadius(Weapon *, f32, f32, f32);
void math_mtx4Identity(f32 (*)[4]);
void applyAnimLine(s32, s32, f32);
s32 func_80213BA8(s32, f32, f32, f32, f32, s32 **, f32 **, Vec3F **);
void applyEntityProps(s32, s32, s32, s32);
void uvDobjGetPosm(s32, s32, f32 (*)[4]);
void randomizeVehicleJitter(Slot *, f32);
void func_80289DF8(Slot *, f32, f32, f32, f32, f32, f32);
Weapon *spawnWeaponIfClear(void *, f32 (*)[4]);
void setVehicleAlertSound(Actor *, s32);
void setObjSoundEmitter(Actor *, s32);
void func_80317114(Actor *, s32, f32, s32, s32);
extern Slot *D_8032A9A4;
extern Weapon *D_8032A9A8;
extern s32 D_8032A9AC;
extern Weapon *D_8032A9B0;
extern Weapon *D_8032A9B4;
extern Weapon *D_8032A9B8;
extern Weapon *D_8032A9BC;
extern void *gVehicleManager;
struct Actor {
    u8 pad0[4];
    s32 m4;
    u8 pad8[0xC];
    s32 m14;
    u8 pad18[0x34];
    f32 m4C;
    u8 pad50[0x5C];
    f32 mAC;
    f32 mB0;
    f32 mB4;
    u8 padB8[0xE3];
    s8 m19B;
    u8 pad19C[4];
    Mptr *vt1A0;
    u8 pad1A4[0xD8];
    Mptr *vt27C;
    u8 pad280[0xE4];
    u8 m364;
    u8 pad365[3];
    f32 m368;
    u8 pad36C[4];
    f32 m370;
    f32 m374;
    f32 m378;
    f32 m37C;
    u8 pad380[0x14];
    u8 m394[17][8];
    u8 pad41C[0x50];
    s32 m46C;
    u8 m470;
    u8 pad471[0xC];
    u8 m47D;
    u8 m47E;
    u8 m47F;
    u8 m480;
    u8 m481;
    u8 pad482[2];
    u8 *m484;
    f32 m488;
    s32 m48C;
    f32 m490;
    u8 pad494[0x978];
    u8 mE0C;
};
#define PT(n) ((u8 *) arg0 + arg0->vt27C[n].d + 0x1A4)
#define PCALLF(n) ((f32 (*)(u8 *)) arg0->vt27C[n].f)(PT(n))
#define SETSPEED(v) ((void (*)(u8 *, f32)) arg0->vt27C[19].f)(PT(19), v)
#define GETMTX(m) ((void (*)(u8 *, f32 (*)[4])) arg0->vt1A0[12].f)((u8 *) arg0 + arg0->vt1A0[12].d, m)
void func_80305EA0(Actor *arg0, f32 arg1, f32 arg2) {
    f32 speed;
    f32 t;
    f32 t2;
    f32 sp194[4][4];
    f32 sp154[4][4];
    f32 sp114[4][4];
    f32 spD4[4][4];
    f32 spD0, spCC, spC8, spC4, spC0, spBC;
    f32 x, y, z;
    s32 n;
    s32 *ids;
    f32 *dists;
    Vec3F *dirs;
    s32 i;
    s32 last;
    f32 px, py, pz;
    f32 mtx[4][4];

    if (arg0->m364 != 1) goto skip;
    {
        arg0->mAC = PCALLF(7);
        arg0->mB4 = PCALLF(9);
        arg0->mB0 = PCALLF(8);
        if (arg0->m368 >= 1.0f) {
            arg0->m364 = 2;
            arg0->m368 = 1.0f;
            func_80317114(arg0, 0x24, 0.89f, 0xFF, 0xFF);
        }
        speed = arg0->mAC;
        if (speed <= 5.0f) {
            SETSPEED(speed);
            arg0->m368 += 0.1f * arg2;
        } else {
            SETSPEED(50.0f);
            t = speed / arg0->m378 + 0.5f;
            arg0->m368 = 1.0f - t;
            if (t > 1.0f) {
                arg0->m368 = 0.0f;
            }
        }
        applyAnimLine(arg0->m4, 0xC, arg0->m368);
        if (arg0->m368 == 1.0f) {
            arg0->m368 = 0.0f;
        }
    }
skip:
    if (arg0->m364 == 2) {
        arg0->mAC = 0.0f;
        arg0->mB4 = PCALLF(9);
        arg0->mB0 = PCALLF(8);
        if (arg0->m370 < arg0->m374) {
            arg0->m370 = arg0->m370 + 2 * arg2;
        } else if (arg0->m374 < arg0->m370) {
            arg0->m370 = arg0->m370 - 2 * arg2;
        }
        if (arg0->m374 == 0.0f) {
            t2 = (1.0f - arg0->m368) * 20.0f;
            if (arg0->m370 < t2) {
                arg0->m370 = t2;
            }
        }
        if (arg0->m368 < 0.059) {
            updateVehicleEmitter(arg0, arg0->m394[0], 0x20, arg0->m370);
        }         else if (arg0->m368 < 0.118) {
            updateVehicleEmitter(arg0, arg0->m394[1], 0x38, arg0->m370);
        }         else if (arg0->m368 < 0.176) {
            updateVehicleEmitter(arg0, arg0->m394[2], 0x38, arg0->m370);
        }         else if (arg0->m368 < 0.235) {
            updateVehicleEmitter(arg0, arg0->m394[3], 0x38, arg0->m370);
        }         else if (arg0->m368 < 0.294) {
            updateVehicleEmitter(arg0, arg0->m394[4], 0x38, arg0->m370);
        }         else if (arg0->m368 < 0.353) {
            updateVehicleEmitter(arg0, arg0->m394[5], 0x20, arg0->m370);
        }         else if (arg0->m368 < 0.412) {
            updateVehicleEmitter(arg0, arg0->m394[6], 0x38, arg0->m370);
        }         else if (arg0->m368 < 0.471) {
            updateVehicleEmitter(arg0, arg0->m394[7], 0x38, arg0->m370);
        }         else if (arg0->m368 < 0.529) {
            updateVehicleEmitter(arg0, arg0->m394[8], 0x38, arg0->m370);
        }         else if (arg0->m368 < 0.588) {
            updateVehicleEmitter(arg0, arg0->m394[9], 0x20, arg0->m370);
        }         else if (arg0->m368 < 0.647) {
            updateVehicleEmitter(arg0, arg0->m394[10], 0x38, arg0->m370);
        }         else if (arg0->m368 < 0.706) {
            updateVehicleEmitter(arg0, arg0->m394[11], 0x38, arg0->m370);
        }         else if (arg0->m368 < 0.765) {
            updateVehicleEmitter(arg0, arg0->m394[12], 0x38, arg0->m370);
        }         else if (arg0->m368 < 0.824) {
            updateVehicleEmitter(arg0, arg0->m394[13], 0x20, arg0->m370);
        }         else if (arg0->m368 < 0.882) {
            updateVehicleEmitter(arg0, arg0->m394[14], 0x38, arg0->m370);
        }         else if (arg0->m368 < 0.941) {
            updateVehicleEmitter(arg0, arg0->m394[15], 0x38, arg0->m370);
        } else {
            updateVehicleEmitter(arg0, arg0->m394[16], 0x38, arg0->m370);
        }
        applyAnimLine(arg0->m4, 4, arg0->m368);
        arg0->m368 += 0.0243f * arg0->m370 * arg2;
        if (arg0->m368 >= 1.0f) {
            if (arg0->m470 != 0) {
                arg0->m364 = 6;
                func_80317114(arg0, 0xFF, 1.0f, 0xFF, 0xFF);
                if (D_8032A9A4 == 0) {
                    GETMTX(sp194);
                    D_8032A9A4 = vehicleAllocSlot(gVehicleManager, sp194);
                    if (D_8032A9A4 != 0) {
                        randomizeVehicleJitter(D_8032A9A4, 50.0f);
                        func_80289DF8(D_8032A9A4, 1.0f, 0.85f, 0, 0.0f, 0.0f, 0.0f);
                    }
                }
            }
            arg0->m368 = 0.0f;
        } else {
            D_8032A9A4 = 0;
            D_8032A9A8 = 0;
        }
    } else if (arg0->m364 == 6) {
        if (D_8032A9AC == 0) {
            D_8032A9AC = arg0->m46C;
        }
        if (D_8032A9AC == 1) {
            applyAnimLine(arg0->m4, 9, arg0->m368);
        }
        if (D_8032A9AC == 2) {
            applyAnimLine(arg0->m4, 0xA, arg0->m368);
        }
        if (D_8032A9AC == 3) {
            applyAnimLine(arg0->m4, 8, arg0->m368);
        }
        if (D_8032A9AC == 4) {
            applyAnimLine(arg0->m4, 0xB, arg0->m368);
        }
        arg0->m368 += 0.0238f * arg0->m370 * arg2;
        if (D_8032A9A4 != 0) {
            GETMTX(sp154);
            syncObjMatrices(D_8032A9A4, sp154);
        }
        if ((arg0->m368 > 1.0f) && (D_8032A9A8 == 0)) {
            arg0->m364 = 7;
            arg0->m368 = 1.0f;
            D_8032A9A4->m1890 = 0;
            D_8032A9A8 = spawnWeaponIfClear(gVehicleManager, sp154);
            if (D_8032A9A8 != 0) {
                setObjRadius(D_8032A9A8, 75.0f, 75.0f, 50.0f);
            }
        }
    } else if (arg0->m364 == 7) {
        if ((D_8032A9A8 != 0) && (D_8032A9A8->m30D == 0)) {
            arg0->m364 = 0;
        }
    } else if (arg0->m364 == 0) {
        arg0->m19B = 1;
        arg0->m4C = 0.0f;
    }
    if (((arg0->m37C < arg1) && (arg0->m47E == 0) && (arg0->m481 == 0)) || (arg0->mE0C != 0)) {
        arg0->m481 = 1;
        arg0->m48C = 5;
        arg0->m484 = &arg0->m47E;
        arg0->m488 = 0.0f;
        setObjSoundEmitter(arg0, 1);
    }
    if ((((arg0->m37C + 20.0f) < arg1) && (arg0->m47D == 0) && (arg0->m481 == 0)) || (arg0->mE0C != 0)) {
        arg0->m481 = 1;
        arg0->m48C = 0;
        arg0->m484 = &arg0->m47D;
        arg0->m488 = 0.0f;
        setObjSoundEmitter(arg0, 1);
    }
    if ((((arg0->m37C + 50.0f) < arg1) && (arg0->m480 == 0) && (arg0->m481 == 0)) || (arg0->mE0C != 0)) {
        arg0->m481 = 1;
        arg0->m48C = 3;
        arg0->m484 = &arg0->m480;
        arg0->m488 = 0.0f;
        setVehicleAlertSound(arg0, 1);
    }
    if ((((arg0->m37C + 55.0f) < arg1) && (arg0->m47F == 0) && (arg0->m481 == 0)) || (arg0->mE0C != 0)) {
        arg0->m481 = 1;
        arg0->m48C = 1;
        arg0->m484 = &arg0->m47F;
        arg0->m488 = 0.0f;
        applyEntityProps(arg0->m4, 2, 2, 0);
        setVehicleAlertSound(arg0, 1);
    }
    if (arg0->m481 != 0) {
        applyAnimLine(arg0->m4, arg0->m48C, arg0->m488);
        arg0->m488 += 0.2f * arg2;
        if (arg0->m488 >= 1.0f) {
            arg0->m481 = 0;
            *arg0->m484 = 1;
            setObjSoundEmitter(arg0, 0);
            setVehicleAlertSound(arg0, 0);
        }
    }
    GETMTX(spD4);
    updateVehicleEmitterMtxs(arg0, spD4);
    uvDobjGetPosm(arg0->m4, 0x1, sp114);
    math_mtx4Mult(spD4, spD4, sp114);
    uvDobjGetPosm(arg0->m4, 0x12, sp114);
    math_mtx4Mult(spD4, spD4, sp114);
    uvDobjGetPosm(arg0->m4, 0x13, sp114);
    math_mtx4Mult(spD4, spD4, sp114);
    uvDobjGetPosm(arg0->m4, 0x14, sp114);
    math_mtx4Mult(spD4, spD4, sp114);
    if (spD4[3][2] > 10.0f) {
        D_8032A9B0 = 0;
    }
    if ((D_8032A9B0 == 0) && (spD4[3][2] < 10.0f)) {
        mtxGetPosAndAngles(spD4, &spD0, &spCC, &spC8, &spC4, &spC0, &spBC);
        spD4[3][2] += 13.0f;
        D_8032A9B0 = spawnWeaponIfClear(gVehicleManager, spD4);
        if (D_8032A9B0 != 0) {
            setObjRadius(D_8032A9B0, 15.0f, 20.0f, 10.0f);
        }
    }
    GETMTX(spD4);
    uvDobjGetPosm(arg0->m4, 0x1, sp114);
    math_mtx4Mult(spD4, spD4, sp114);
    uvDobjGetPosm(arg0->m4, 0x1E, sp114);
    math_mtx4Mult(spD4, spD4, sp114);
    uvDobjGetPosm(arg0->m4, 0x1F, sp114);
    math_mtx4Mult(spD4, spD4, sp114);
    uvDobjGetPosm(arg0->m4, 0x20, sp114);
    math_mtx4Mult(spD4, spD4, sp114);
    if (spD4[3][2] > 10.0f) {
        D_8032A9B4 = 0;
    }
    if ((D_8032A9B4 == 0) && (spD4[3][2] < 10.0f)) {
        mtxGetPosAndAngles(spD4, &spD0, &spCC, &spC8, &spC4, &spC0, &spBC);
        spD4[3][2] += 13.0f;
        D_8032A9B4 = spawnWeaponIfClear(gVehicleManager, spD4);
        if (D_8032A9B4 != 0) {
            setObjRadius(D_8032A9B4, 15.0f, 20.0f, 10.0f);
        }
    }
    GETMTX(spD4);
    uvDobjGetPosm(arg0->m4, 0x1, sp114);
    math_mtx4Mult(spD4, spD4, sp114);
    uvDobjGetPosm(arg0->m4, 0x18, sp114);
    math_mtx4Mult(spD4, spD4, sp114);
    uvDobjGetPosm(arg0->m4, 0x19, sp114);
    math_mtx4Mult(spD4, spD4, sp114);
    uvDobjGetPosm(arg0->m4, 0x1A, sp114);
    math_mtx4Mult(spD4, spD4, sp114);
    if (spD4[3][2] > 10.0f) {
        D_8032A9B8 = 0;
    }
    if ((D_8032A9B8 == 0) && (spD4[3][2] < 10.0f)) {
        mtxGetPosAndAngles(spD4, &spD0, &spCC, &spC8, &spC4, &spC0, &spBC);
        spD4[3][2] += 13.0f;
        D_8032A9B8 = spawnWeaponIfClear(gVehicleManager, spD4);
        if (D_8032A9B8 != 0) {
            setObjRadius(D_8032A9B8, 15.0f, 20.0f, 10.0f);
        }
    }
    GETMTX(spD4);
    uvDobjGetPosm(arg0->m4, 0x1, sp114);
    math_mtx4Mult(spD4, spD4, sp114);
    uvDobjGetPosm(arg0->m4, 0x24, sp114);
    math_mtx4Mult(spD4, spD4, sp114);
    uvDobjGetPosm(arg0->m4, 0x25, sp114);
    math_mtx4Mult(spD4, spD4, sp114);
    uvDobjGetPosm(arg0->m4, 0x26, sp114);
    math_mtx4Mult(spD4, spD4, sp114);
    if (spD4[3][2] > 10.0f) {
        D_8032A9BC = 0;
    }
    if ((D_8032A9BC == 0) && (spD4[3][2] < 10.0f)) {
        mtxGetPosAndAngles(spD4, &spD0, &spCC, &spC8, &spC4, &spC0, &spBC);
        spD4[3][2] += 13.0f;
        D_8032A9BC = spawnWeaponIfClear(gVehicleManager, spD4);
        if (D_8032A9BC != 0) {
            setObjRadius(D_8032A9BC, 15.0f, 20.0f, 10.0f);
        }
    }


    if (arg0->m490 < arg1) {
        arg0->m490 = arg0->m490 + 5.0f;
        vehicleGetPosition(arg0, &x, &y, &z);
        z += 36.0f;
        n = func_80213BA8(getCurStageValue(gVehicleManager), x, y, z, 90.0f, &ids, &dists, &dirs);
        if (n >= 3) {
            last = -1;
            for (i = 0; i < n; i++) {
                if (last != ids[i]) {
                    last = ids[i];
                    px = dirs[i].x * (90.0f * dists[i]) + x;
                    py = dirs[i].y * (90.0f * dists[i]) + y;
                    pz = dirs[i].z * (90.0f * dists[i]) + z;
                    math_mtx4Identity(mtx);
                    mtxTranslateBy(mtx, px, py, pz);
                    trySpawnPart(gVehicleManager, ids[i] & 0xFFFFFF, 0, mtx, arg0->m14, 1);
                }
            }
        }
    }
}

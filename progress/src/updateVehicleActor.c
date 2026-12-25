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
s32 querySobjSphere(s32, f32, f32, f32, f32, s32 **, f32 **, Vec3F **);
void applyEntityProps(s32, s32, s32, s32);
void uvDobjGetPosm(s32, s32, f32 (*)[4]);
void randomizeVehicleJitter(Slot *, f32);
void setVehicleEffectColours(Slot *, f32, f32, f32, f32, f32, f32);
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
#define PT(n) ((u8 *) vehicle + vehicle->vt27C[n].d + 0x1A4)
#define PCALLF(n) ((f32 (*)(u8 *)) vehicle->vt27C[n].f)(PT(n))
#define SETSPEED(v) ((void (*)(u8 *, f32)) vehicle->vt27C[19].f)(PT(19), v)
#define GETMTX(m) ((void (*)(u8 *, f32 (*)[4])) vehicle->vt1A0[12].f)((u8 *) vehicle + vehicle->vt1A0[12].d, m)
/* Per-frame vehicle update: runs the state machine, engine emitters, hardpoint weapon spawns and proximity warnings. */
void updateVehicleActor(Actor *vehicle, f32 alertDist, f32 dt) {
    f32 speed;
    f32 t;
    f32 minVolume;
    f32 sp194[4][4];
    f32 sp154[4][4];
    f32 sp114[4][4];
    f32 spD4[4][4];
    f32 spD0, spCC, spC8, spC4, spC0, spBC;
    f32 posX, posY, posZ;
    s32 hitCount;
    s32 *hitIds;
    f32 *hitDists;
    Vec3F *hitDirs;
    s32 hitIdx;
    s32 lastId;
    f32 spawnX, spawnY, spawnZ;
    f32 mtx[4][4];

    if (vehicle->m364 != 1) goto skip;
    {
        vehicle->mAC = PCALLF(7);
        vehicle->mB4 = PCALLF(9);
        vehicle->mB0 = PCALLF(8);
        if (vehicle->m368 >= 1.0f) {
            vehicle->m364 = 2;
            vehicle->m368 = 1.0f;
            func_80317114(vehicle, 0x24, 0.89f, 0xFF, 0xFF);
        }
        speed = vehicle->mAC;
        if (speed <= 5.0f) {
            SETSPEED(speed);
            vehicle->m368 += 0.1f * dt;
        } else {
            SETSPEED(50.0f);
            t = speed / vehicle->m378 + 0.5f;
            vehicle->m368 = 1.0f - t;
            if (t > 1.0f) {
                vehicle->m368 = 0.0f;
            }
        }
        applyAnimLine(vehicle->m4, 0xC, vehicle->m368);
        if (vehicle->m368 == 1.0f) {
            vehicle->m368 = 0.0f;
        }
    }
skip:
    if (vehicle->m364 == 2) {
        vehicle->mAC = 0.0f;
        vehicle->mB4 = PCALLF(9);
        vehicle->mB0 = PCALLF(8);
        if (vehicle->m370 < vehicle->m374) {
            vehicle->m370 = vehicle->m370 + 2 * dt;
        } else if (vehicle->m374 < vehicle->m370) {
            vehicle->m370 = vehicle->m370 - 2 * dt;
        }
        if (vehicle->m374 == 0.0f) {
            minVolume = (1.0f - vehicle->m368) * 20.0f;
            if (vehicle->m370 < minVolume) {
                vehicle->m370 = minVolume;
            }
        }
        if (vehicle->m368 < 0.059) {
            updateVehicleEmitter(vehicle, vehicle->m394[0], 0x20, vehicle->m370);
        }         else if (vehicle->m368 < 0.118) {
            updateVehicleEmitter(vehicle, vehicle->m394[1], 0x38, vehicle->m370);
        }         else if (vehicle->m368 < 0.176) {
            updateVehicleEmitter(vehicle, vehicle->m394[2], 0x38, vehicle->m370);
        }         else if (vehicle->m368 < 0.235) {
            updateVehicleEmitter(vehicle, vehicle->m394[3], 0x38, vehicle->m370);
        }         else if (vehicle->m368 < 0.294) {
            updateVehicleEmitter(vehicle, vehicle->m394[4], 0x38, vehicle->m370);
        }         else if (vehicle->m368 < 0.353) {
            updateVehicleEmitter(vehicle, vehicle->m394[5], 0x20, vehicle->m370);
        }         else if (vehicle->m368 < 0.412) {
            updateVehicleEmitter(vehicle, vehicle->m394[6], 0x38, vehicle->m370);
        }         else if (vehicle->m368 < 0.471) {
            updateVehicleEmitter(vehicle, vehicle->m394[7], 0x38, vehicle->m370);
        }         else if (vehicle->m368 < 0.529) {
            updateVehicleEmitter(vehicle, vehicle->m394[8], 0x38, vehicle->m370);
        }         else if (vehicle->m368 < 0.588) {
            updateVehicleEmitter(vehicle, vehicle->m394[9], 0x20, vehicle->m370);
        }         else if (vehicle->m368 < 0.647) {
            updateVehicleEmitter(vehicle, vehicle->m394[10], 0x38, vehicle->m370);
        }         else if (vehicle->m368 < 0.706) {
            updateVehicleEmitter(vehicle, vehicle->m394[11], 0x38, vehicle->m370);
        }         else if (vehicle->m368 < 0.765) {
            updateVehicleEmitter(vehicle, vehicle->m394[12], 0x38, vehicle->m370);
        }         else if (vehicle->m368 < 0.824) {
            updateVehicleEmitter(vehicle, vehicle->m394[13], 0x20, vehicle->m370);
        }         else if (vehicle->m368 < 0.882) {
            updateVehicleEmitter(vehicle, vehicle->m394[14], 0x38, vehicle->m370);
        }         else if (vehicle->m368 < 0.941) {
            updateVehicleEmitter(vehicle, vehicle->m394[15], 0x38, vehicle->m370);
        } else {
            updateVehicleEmitter(vehicle, vehicle->m394[16], 0x38, vehicle->m370);
        }
        applyAnimLine(vehicle->m4, 4, vehicle->m368);
        vehicle->m368 += 0.0243f * vehicle->m370 * dt;
        if (vehicle->m368 >= 1.0f) {
            if (vehicle->m470 != 0) {
                vehicle->m364 = 6;
                func_80317114(vehicle, 0xFF, 1.0f, 0xFF, 0xFF);
                if (D_8032A9A4 == 0) {
                    GETMTX(sp194);
                    D_8032A9A4 = vehicleAllocSlot(gVehicleManager, sp194);
                    if (D_8032A9A4 != 0) {
                        randomizeVehicleJitter(D_8032A9A4, 50.0f);
                        setVehicleEffectColours(D_8032A9A4, 1.0f, 0.85f, 0, 0.0f, 0.0f, 0.0f);
                    }
                }
            }
            vehicle->m368 = 0.0f;
        } else {
            D_8032A9A4 = 0;
            D_8032A9A8 = 0;
        }
    } else if (vehicle->m364 == 6) {
        if (D_8032A9AC == 0) {
            D_8032A9AC = vehicle->m46C;
        }
        if (D_8032A9AC == 1) {
            applyAnimLine(vehicle->m4, 9, vehicle->m368);
        }
        if (D_8032A9AC == 2) {
            applyAnimLine(vehicle->m4, 0xA, vehicle->m368);
        }
        if (D_8032A9AC == 3) {
            applyAnimLine(vehicle->m4, 8, vehicle->m368);
        }
        if (D_8032A9AC == 4) {
            applyAnimLine(vehicle->m4, 0xB, vehicle->m368);
        }
        vehicle->m368 += 0.0238f * vehicle->m370 * dt;
        if (D_8032A9A4 != 0) {
            GETMTX(sp154);
            syncObjMatrices(D_8032A9A4, sp154);
        }
        if ((vehicle->m368 > 1.0f) && (D_8032A9A8 == 0)) {
            vehicle->m364 = 7;
            vehicle->m368 = 1.0f;
            D_8032A9A4->m1890 = 0;
            D_8032A9A8 = spawnWeaponIfClear(gVehicleManager, sp154);
            if (D_8032A9A8 != 0) {
                setObjRadius(D_8032A9A8, 75.0f, 75.0f, 50.0f);
            }
        }
    } else if (vehicle->m364 == 7) {
        if ((D_8032A9A8 != 0) && (D_8032A9A8->m30D == 0)) {
            vehicle->m364 = 0;
        }
    } else if (vehicle->m364 == 0) {
        vehicle->m19B = 1;
        vehicle->m4C = 0.0f;
    }
    if (((vehicle->m37C < alertDist) && (vehicle->m47E == 0) && (vehicle->m481 == 0)) || (vehicle->mE0C != 0)) {
        vehicle->m481 = 1;
        vehicle->m48C = 5;
        vehicle->m484 = &vehicle->m47E;
        vehicle->m488 = 0.0f;
        setObjSoundEmitter(vehicle, 1);
    }
    if ((((vehicle->m37C + 20.0f) < alertDist) && (vehicle->m47D == 0) && (vehicle->m481 == 0)) || (vehicle->mE0C != 0)) {
        vehicle->m481 = 1;
        vehicle->m48C = 0;
        vehicle->m484 = &vehicle->m47D;
        vehicle->m488 = 0.0f;
        setObjSoundEmitter(vehicle, 1);
    }
    if ((((vehicle->m37C + 50.0f) < alertDist) && (vehicle->m480 == 0) && (vehicle->m481 == 0)) || (vehicle->mE0C != 0)) {
        vehicle->m481 = 1;
        vehicle->m48C = 3;
        vehicle->m484 = &vehicle->m480;
        vehicle->m488 = 0.0f;
        setVehicleAlertSound(vehicle, 1);
    }
    if ((((vehicle->m37C + 55.0f) < alertDist) && (vehicle->m47F == 0) && (vehicle->m481 == 0)) || (vehicle->mE0C != 0)) {
        vehicle->m481 = 1;
        vehicle->m48C = 1;
        vehicle->m484 = &vehicle->m47F;
        vehicle->m488 = 0.0f;
        applyEntityProps(vehicle->m4, 2, 2, 0);
        setVehicleAlertSound(vehicle, 1);
    }
    if (vehicle->m481 != 0) {
        applyAnimLine(vehicle->m4, vehicle->m48C, vehicle->m488);
        vehicle->m488 += 0.2f * dt;
        if (vehicle->m488 >= 1.0f) {
            vehicle->m481 = 0;
            *vehicle->m484 = 1;
            setObjSoundEmitter(vehicle, 0);
            setVehicleAlertSound(vehicle, 0);
        }
    }
    GETMTX(spD4);
    updateVehicleEmitterMtxs(vehicle, spD4);
    uvDobjGetPosm(vehicle->m4, 0x1, sp114);
    math_mtx4Mult(spD4, spD4, sp114);
    uvDobjGetPosm(vehicle->m4, 0x12, sp114);
    math_mtx4Mult(spD4, spD4, sp114);
    uvDobjGetPosm(vehicle->m4, 0x13, sp114);
    math_mtx4Mult(spD4, spD4, sp114);
    uvDobjGetPosm(vehicle->m4, 0x14, sp114);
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
    uvDobjGetPosm(vehicle->m4, 0x1, sp114);
    math_mtx4Mult(spD4, spD4, sp114);
    uvDobjGetPosm(vehicle->m4, 0x1E, sp114);
    math_mtx4Mult(spD4, spD4, sp114);
    uvDobjGetPosm(vehicle->m4, 0x1F, sp114);
    math_mtx4Mult(spD4, spD4, sp114);
    uvDobjGetPosm(vehicle->m4, 0x20, sp114);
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
    uvDobjGetPosm(vehicle->m4, 0x1, sp114);
    math_mtx4Mult(spD4, spD4, sp114);
    uvDobjGetPosm(vehicle->m4, 0x18, sp114);
    math_mtx4Mult(spD4, spD4, sp114);
    uvDobjGetPosm(vehicle->m4, 0x19, sp114);
    math_mtx4Mult(spD4, spD4, sp114);
    uvDobjGetPosm(vehicle->m4, 0x1A, sp114);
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
    uvDobjGetPosm(vehicle->m4, 0x1, sp114);
    math_mtx4Mult(spD4, spD4, sp114);
    uvDobjGetPosm(vehicle->m4, 0x24, sp114);
    math_mtx4Mult(spD4, spD4, sp114);
    uvDobjGetPosm(vehicle->m4, 0x25, sp114);
    math_mtx4Mult(spD4, spD4, sp114);
    uvDobjGetPosm(vehicle->m4, 0x26, sp114);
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


    if (vehicle->m490 < alertDist) {
        vehicle->m490 = vehicle->m490 + 5.0f;
        vehicleGetPosition(vehicle, &posX, &posY, &posZ);
        posZ += 36.0f;
        lastId = getCurStageValue(gVehicleManager);
        hitCount = querySobjSphere(lastId, posX, posY, posZ, 90.0f, &hitIds, &hitDists, &hitDirs);
        if (hitCount >= 3) {
            lastId = -1;
            for (hitIdx = 0; hitIdx < hitCount; hitIdx++) {
                if (lastId != hitIds[hitIdx]) {
                    lastId = hitIds[hitIdx];
                    t = 90.0f;
                    t *= hitDists[hitIdx];
                    spawnX = hitDirs[hitIdx].x * (0, t) + posX;
                    spawnY = hitDirs[hitIdx].y * (0, t) + posY;
                    spawnZ = hitDirs[hitIdx].z * (0, t) + posZ;
                    math_mtx4Identity(mtx);
                    mtxTranslateBy(mtx, spawnX, spawnY, spawnZ);
                    trySpawnPart(gVehicleManager, hitIds[hitIdx] & 0xFFFFFF, 0, mtx, vehicle->m14, 1);
                }
            }
        }
    }
}

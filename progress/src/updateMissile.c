typedef struct { f32 m00, m01, m02, m03, m10, m11, m12, m13, m20, m21, m22, m23, m30, m31, m32, m33; } Mtx44;
struct Vehicle {
    u8 pad0[0xD8];
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void getPosition(f32 *, f32 *, f32 *);
};
struct Mover {
    u8 pad0[0xD8];
    virtual void v1();
    virtual void getMatrix(Mtx44 *);
};
struct Homing : Mover {
    u8 padDC[0x40];
};
struct FxRecord {
    u8 pad0[4]; Mtx44 mtx; u8 pad44[0x68]; u8 on; u8 padAD[0x133];
    void setOn(u8 v) { if (v) on = 1; else on = 0; }
};
typedef struct {
    s32 active; s32 entity; Vehicle *owner; u8 padC[0x40]; s32 team; f32 damage; f32 level; f32 lifetime; f32 age; s32 kind;
    u8 emitter[0x1C]; Homing homing;
    u8 *target; s32 beepTimer; s32 lockId; s16 state; s16 p1AA; f32 speed; u8 spinning; u8 launch; u8 p1B2[2]; s32 roll; s32 yaw; s32 yawStep;
    FxRecord fx; u8 beepA[8]; u8 beepB[8];
} Missile;
extern "C" {
f32 approxPosDistance(Mtx44 *, Mtx44 *);
s32 checkObjectContact(u8 *, Mtx44 *, f32, f32, f32, s32, s32);
void getEntityPartMatrix(s32, s32, Mtx44 *);
f32 getObjFloat4Copy(Homing *);
u8 getObjByteF9(u8 *);
u8 *getObjectSlot(u8 *, s32);
f32 getTargetRange(Homing *);
s32 getVehicleObj(u8 *);
s32 isGameplayMode(void);
s32 isSlotStateFour(void);
s32 lockOnTarget(u8 *, Mtx44 *, Mtx44 *, f32, f32, s32, s32);
void math_mtx4Identity(Mtx44 *);
void math_mtx4Mult(Mtx44 *, Mtx44 *, Mtx44 *);
void mtxCopy(Mtx44 *, Mtx44 *);
void mtxRotateAxis(Mtx44 *, f32, u8);
void mtxTranslateBy(Mtx44 *, f32, f32, f32);
void removeObjFxRecord(FxRecord *, f32);
void scaleMatrix(Mtx44 *, f32, f32, f32);
void setEmitterVolumeIfValid(u8 *, u8 *, f32);
void setObjByte100(Homing *, s32);
void setObjByte1E(Homing *, s32);
void setObjRadius(void *, f32, f32, f32);
void setObjScale(void *, f32);
void setObjWordF4(u8 *, void *);
void setSubObjectTimer(Homing *, f32);
void setSubObjectValue(Homing *, s32);
void setTrackerTarget(Homing *, s32);
void setVehicleSlotFlag(u8 *, u8 *, s32);
void setVehicleVelocity(Homing *, f32);
void *spawnBlastIfClear(u8 *, Mtx44 *);
void spawnEffectAtMtx(Missile *, Mtx44 *);
void *spawnEffectObj(u8 *, Mtx44 *, s32, f32);
void *spawnWeaponIfClear(u8 *, Mtx44 *);
s32 startSoundEmitter(u8 *, u8 *, s32, s32, s32);
s32 sumVarArgs(s32, ...);
void updateActorShadow(Missile *, s32, Mtx44 *);
void updateEmitterMtx(u8 *, u8 *, Mtx44 *);
void updateHomingObj(Homing *, f32, f32);
void updateObjSoundEmitter(Missile *, s32);
void *vehicleAllocSecondarySlot(u8 *, Mtx44 *);
void vehicleGetPosition(u8 *, f32 *, f32 *, f32 *);
extern u8 D_80327864;
extern u8 sGameMode;
extern u8 *sGameState;
}

extern "C" u8 updateMissile(Missile *self, f32 now, f32 dt);
/* The class table in the data holds this method: its address here makes as1 treat the switch as looping to the entry. */
u8 (*missileTable[])(Missile *, f32, f32) = { updateMissile };
/* Updates a missile each frame: places its model and smoke trail, sounds the lock-on beep, launches and steers it, and handles hits, ground impact and lifetime. Returns 0 once it is spent. */
extern "C" u8 updateMissile(Missile *self, f32 now, f32 dt) {
    u8 alive = 1;
    s32 hit;
    Mtx44 curMtx;
    Mtx44 prevMtx;
    Mtx44 trailMtx;

    ((Homing *) ((u8 *) self + 0x80))->getMatrix(&prevMtx);
    updateHomingObj(&self->homing, now, dt);
    ((Homing *) ((u8 *) self + 0x80))->getMatrix(&curMtx);
    if (self->spinning) {
        Mtx44 rot;
        Mtx44 out;
        f32 x, y, z;

        x = curMtx.m30;
        y = curMtx.m31;
        z = curMtx.m32;
        math_mtx4Identity(&rot);
        mtxRotateAxis(&rot, 0.0174533f * self->yaw, 'y');
        self->yaw = self->yaw % 360 + self->yawStep;
        mtxRotateAxis(&rot, 0.26179948f, 'x');
        mtxRotateAxis(&rot, 0.0174533f * self->roll, 'z');
        self->roll = self->roll % 360 + 30;
        math_mtx4Mult(&out, &curMtx, &rot);
        out.m30 = x;
        out.m31 = y;
        out.m32 = z;
        getEntityPartMatrix(self->entity, 0, &out);
    }
    updateEmitterMtx(sGameState + 0x8F4, self->emitter, &curMtx);
    mtxCopy(&trailMtx, &curMtx);
    mtxTranslateBy(&trailMtx, 0.0f, -5.0f, 0.0f);
    mtxCopy(&self->fx.mtx, &trailMtx);
    self->fx.setOn(1);
    if (getObjectSlot(sGameState, 1) == self->target) {
        self->beepTimer--;
        if (self->beepTimer == 0) {
            if (D_80327864 == 0) {
                s32 gain;
                u8 *beep;

                gain = sumVarArgs(5000, 500, 0);
                switch (self->kind) {
                case 30:
                case 31:
                case 32:
                case 33:
                    beep = self->beepA;
                    if (startSoundEmitter(sGameState + 0x8F4, beep, 0x32, gain, 0x30)) {
                        setVehicleSlotFlag(sGameState + 0x8F4, beep, 0);
                        setEmitterVolumeIfValid(sGameState + 0x8F4, beep, 0.5f);
                    }
                    break;
                default:
                    beep = self->beepB;
                    if (startSoundEmitter(sGameState + 0x8F4, beep, 0x2C, gain, 0x30)) {
                        setVehicleSlotFlag(sGameState + 0x8F4, beep, 0);
                        setEmitterVolumeIfValid(sGameState + 0x8F4, beep, 0.5f);
                    }
                    break;
                }
                D_80327864 = 1;
            }
        } else {
            Mtx44 ownPos;
            Mtx44 slotPos;

            math_mtx4Identity(&ownPos);
            self->owner->getPosition(&ownPos.m30, &ownPos.m31, &ownPos.m32);
            vehicleGetPosition(getObjectSlot(sGameState, 1), &slotPos.m30, &slotPos.m31, &slotPos.m32);
            self->beepTimer = approxPosDistance(&slotPos, &ownPos) * 0.5f;
        }
    } else {
        D_80327864 = 0;
    }
    if (self->target != NULL && getObjByteF9(self->target)) {
        setObjWordF4(self->target, NULL);
        self->target = 0;
        self->beepTimer = 1;
        setObjByte100(&self->homing, 1);
    }
    if ((self->age >= 0.5f && self->state == 1) || self->launch) {
        if (self->state == 1) {
            self->state = 2;
            setSubObjectTimer(&self->homing, self->speed);
            setVehicleVelocity(&self->homing, self->speed);
            setObjByte1E(&self->homing, 0);
        }
        if (self->target != NULL) {
            setObjWordF4(self->target, self);
            setTrackerTarget(&self->homing, getVehicleObj(self->target));
        } else if (self->lockId != 0) {
            setSubObjectValue(&self->homing, self->lockId);
        }
        self->launch = 0;
    }
    if (self->state == 2) {
        f32 radius;
        void *obj;

        if (self->kind == 8) {
            radius = 20.0f;
        } else if (self->age < 1.0f) {
            radius = 0.0f;
        } else {
            radius = 10.0f;
        }
        if (radius == 0.0f) {
            hit = lockOnTarget(sGameState, &prevMtx, &curMtx, self->damage, self->level, self->team, 1);
        } else {
            hit = checkObjectContact(sGameState, &curMtx, radius, self->damage, self->level, self->team, 1);
        }
        if (hit != 0 && (hit == 5 && isSlotStateFour() && sGameMode != 7) == 0) {
            removeObjFxRecord(&self->fx, 0.0f);
            updateObjSoundEmitter(self, 0);
            updateActorShadow(self, hit, &curMtx);
            alive = 0;
            switch (self->kind) {
            case 8:
                spawnEffectAtMtx(self, &prevMtx);
                break;
            default: {
                Mtx44 m;
                void *eff;
                f32 scale;

                math_mtx4Identity(&m);
                m.m30 = prevMtx.m30;
                m.m31 = prevMtx.m31;
                m.m32 = prevMtx.m32;
                eff = spawnEffectObj(sGameState, &m, 0, 0.9f);
                if (eff != NULL) {
                    scale = self->damage / 1600.0f * 30.0f;
                    if (scale < 12.5f) {
                        scale = 12.5f;
                    } else if (scale > 35.0f) {
                        scale = 35.0f;
                    }
                    setObjScale(eff, scale);
                }
            }
            }
            if (self->target != NULL) {
                setObjWordF4(self->target, NULL);
            }
            setObjByte100(&self->homing, 0);
        } else if (sGameMode == 6) {
            if (getTargetRange(&self->homing) <= 0.0f) {
                Mtx44 m;
                void *eff;

                removeObjFxRecord(&self->fx, 0.0f);
                updateObjSoundEmitter(self, 0);
                updateActorShadow(self, hit, &curMtx);
                alive = 0;
                math_mtx4Identity(&m);
                m.m30 = prevMtx.m30;
                m.m31 = prevMtx.m31;
                m.m32 = prevMtx.m32;
                eff = spawnEffectObj(sGameState, &m, 0, 0.9f);
                if (eff != NULL) {
                    radius = self->damage / 1600.0f * 30.0f;
                    if (radius < 12.5f) {
                        radius = 12.5f;
                    } else if (radius > 35.0f) {
                        radius = 35.0f;
                    }
                    setObjScale(eff, radius);
                }
            }
            if (curMtx.m32 <= 0.0f) {
                Mtx44 m;
                void *weapon;

                removeObjFxRecord(&self->fx, 0.0f);
                alive = 0;
                updateObjSoundEmitter(self, 0);
                updateActorShadow(self, hit, &curMtx);
                math_mtx4Identity(&m);
                m.m30 = curMtx.m30;
                m.m31 = curMtx.m31;
                m.m32 = 0.0f;
                scaleMatrix(&m, 30.0f, 30.0f, 30.0f);
                weapon = spawnWeaponIfClear(sGameState, &m);
                if (weapon != NULL) {
                    setObjRadius(weapon, 30.0f, 30.0f, 30.0f);
                }
            }
        } else if (getTargetRange(&self->homing) <= 0.0f && !isSlotStateFour() && sGameMode != 7) {
            removeObjFxRecord(&self->fx, 0.0f);
            switch (self->kind) {
            case 8:
                spawnEffectAtMtx(self, &prevMtx);
                alive = 0;
                break;
            default: {
                Mtx44 m;

                math_mtx4Identity(&m);
                m.m30 = curMtx.m30;
                m.m31 = curMtx.m31;
                m.m32 = getObjFloat4Copy(&self->homing);
                scaleMatrix(&m, 30.0f, 30.0f, 30.0f);
                if (sGameMode == 3) {
                    vehicleAllocSecondarySlot(sGameState, &m);
                } else if (isGameplayMode() || sGameMode == 1) {
                    if (m.m32 > 24.0f) {
                        spawnBlastIfClear(sGameState, &m);
                    } else {
                        obj = spawnWeaponIfClear(sGameState, &m);
                        if (obj != NULL) {
                            setObjRadius(obj, 30.0f, 30.0f, 30.0f);
                        }
                    }
                } else {
                    spawnBlastIfClear(sGameState, &m);
                }
                if (self->target != NULL) {
                    setObjWordF4(self->target, NULL);
                }
                setObjByte100(&self->homing, 0);
                if (hit == 0) {
                    updateObjSoundEmitter(self, 0);
                    updateActorShadow(self, 5, &m);
                }
                alive = 0;
            }
            }
        }
    }
    self->age += dt;
    if (self->age > self->lifetime) {
        s32 dead = alive ^ 1;

        alive = 0;
        if (!dead) {
            updateObjSoundEmitter(self, 0);
            updateActorShadow(self, 0, &curMtx);
        }
        if (self->target != NULL) {
            setObjWordF4(self->target, NULL);
        }
        setObjByte100(&self->homing, 0);
        removeObjFxRecord(&self->fx, 0.0f);
        if (self->kind == 8) {
            spawnEffectAtMtx(self, &prevMtx);
        }
    }
    return alive;
}

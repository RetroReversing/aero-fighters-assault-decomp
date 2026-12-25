typedef struct { f32 m00, m01, m02, m03, m10, m11, m12, m13, m20, m21, m22, m23, m30, m31, m32, m33; } Mtx44;
#define ABS(v) ((v) > 0.0f ? (v) : -(v))
struct Mover {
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
    Mtx44 mtx;          /* 0x2C */
    u8 pad6C[0x40];
    f32 velForward;     /* 0xAC */
    f32 velUp;          /* 0xB0 */
    f32 rollAccel;      /* 0xB4 */
    f32 rollRate;       /* 0xB8 */
    f32 gravity;        /* 0xBC */
    u8 padC0[4];
    s16 state;          /* 0xC4 */
    s16 unkC6;
    u8 landed;          /* 0xC8 */
    u8 frozen;          /* 0xC9 */
    s16 unkCA;
    f32 smokeTime;      /* 0xCC */
    f32 debrisTime;     /* 0xD0 */
    f32 endTime;        /* 0xD4 */
    virtual void v1();
    virtual void getMatrix(Mtx44 *);
};
extern "C" {
void *spawnEffectObj(u8 *, Mtx44 *, s32, f32);
void setObjScale(void *, f32);
void activateEffectRandomSpeed(void *, f32);
void setObjectColor(void *, f32, f32, f32, f32);
void activateEffect(void *, f32);
void *initNamedTwinParts(u8 *, Mtx44 *);
void *spawnWeaponIfClear(u8 *, Mtx44 *);
void setObjSizes(void *, f32);
void setObjRadius(void *, f32, f32, f32);
f32 getStageMaxValue(u8 *, f32, f32);
f32 fastSin(f32);
f32 randomUnitFloat(void);
f32 f32Sqrt(f32);
f32 approxAtan2(f32, f32);
void math_mtx4Identity(Mtx44 *);
void mtxTranslateBy(Mtx44 *, f32, f32, f32);
void mtxRotateAxis(Mtx44 *, f32, u8);
s32 isSlotStateFour(void);
s32 isGameplayMode(void);
s32 lockOnTarget(u8 *, Mtx44 *, Mtx44 *, f32, f32, s32, s32);
extern u8 sGameMode;
extern u8 *D_803278B4;
}

/* Per-frame update of a craft in flight. Airborne: applies roll, smoke and debris
   effects, then integrates speed and pitch. Grounded or crashed: snaps to the
   ground, starts the end timer, and spawns landing effects once. */
extern "C" void updateCraftFlight(Mover *self, f32 now, f32 dt) {
    f32 x, y, z;
    Mtx44 effMtx;
    s32 gameMode;
    Mtx44 prevMtx;
    f32 rate;

    gameMode = sGameMode;
    if (self->onGround == 0) {
        if (self->state == 0) {
            self->velUp = fastSin(self->pitch) * self->speed;
            self->velForward = fastSin(self->pitch + 1.5707964f) * self->speed;
        }
        self->ground = getStageMaxValue(D_803278B4, self->mtx.m30, self->mtx.m31);
        self->height = self->mtx.m32 - self->ground;
        if (gameMode == 3 || gameMode == 7 || self->height >= 0.0f) {
            if (self->state == 0) {
                self->state = 1;
            }
            if (self->speed == 0.0f) {
                self->state = 3;
            }
        }
        if (self->state == 1 && self->frozen == 0) {
            self->roll += self->rollRate * dt;
            self->rollRate += self->rollAccel * dt * 0.3f;
            if (ABS(self->rollRate) > ABS(self->rollAccel)) {
                self->rollRate = self->rollAccel;
            }
            rate = self->speed;
            if (rate == 0.0f) {
                rate = 0.01f;
            }
            if (self->smokeTime + 20.0f / rate < now || self->gravity == 1.5f) {
                void *eff;
                Mtx44 m;
                f32 px, py, pz;
                f32 scale;
                f32 side;

                self->smokeTime = now;
                self->getMatrix(&m);
                scale = randomUnitFloat() * 10.0f + 10.0f;
                if (self->gravity == 1.5f) {
                    scale *= 4.0f;
                    side = (randomUnitFloat() - 0.5f) * 200.0f;
                    mtxTranslateBy(&m, side, -(50.0f + ABS(side) * 0.5f), 0.0f);
                }
                px = m.m30;
                py = m.m31;
                pz = m.m32;
                math_mtx4Identity(&effMtx);
                effMtx.m30 = px;
                effMtx.m31 = py;
                effMtx.m32 = pz;
                eff = spawnEffectObj(D_803278B4, &effMtx, 0, 1.0f);
                if (eff != NULL) {
                    setObjScale(eff, scale);
                }
            }
            if (self->debrisTime + 60.0f / rate < now && self->maxSpeed > 90.0f) {
                void *eff;
                Mtx44 m;
                f32 px, py, pz;
                f32 scale;

                self->debrisTime = now;
                scale = randomUnitFloat() * 10.0f + 10.0f;
                self->getMatrix(&m);
                mtxTranslateBy(&m, 0.0f, -30.0f, 0.0f);
                px = m.m30;
                py = m.m31;
                pz = m.m32;
                math_mtx4Identity(&effMtx);
                effMtx.m30 = px;
                effMtx.m31 = py;
                effMtx.m32 = pz;
                eff = spawnEffectObj(D_803278B4, &effMtx, 6, 10.0f);
                if (eff != NULL) {
                    setObjScale(eff, scale * 2.0f);
                    activateEffectRandomSpeed(eff, 10.0f);
                    setObjectColor(eff, 0.2f, 0.2f, 0.2f, 0.0f);
                    activateEffect(eff, 0.0f);
                }
            }
            self->velUp -= self->gravity * dt;
            self->speed = f32Sqrt(self->velUp * self->velUp + self->velForward * self->velForward) + 0.01f;
            self->pitch = approxAtan2(self->velUp / self->speed, self->velForward / self->speed);
        }
        self->getMatrix(&prevMtx);
        if (self->speed != 0.0f) {
            x = self->mtx.m30;
            y = self->mtx.m31;
            z = self->mtx.m32;
            math_mtx4Identity(&self->mtx);
            self->mtx.m30 = x;
            self->mtx.m31 = y;
            self->mtx.m32 = z;
            mtxRotateAxis(&self->mtx, self->yaw, 'z');
            mtxRotateAxis(&self->mtx, self->pitch, 'x');
            mtxRotateAxis(&self->mtx, self->roll, 'y');
            mtxTranslateBy(&self->mtx, 0.0f, self->speed * dt, 0.0f);
        }
        if (!isSlotStateFour()) {
            self->ground = getStageMaxValue(D_803278B4, self->mtx.m30, self->mtx.m31);
            self->height = self->mtx.m32 - self->ground;
            if (self->mtx.m32 < self->ground && gameMode != 7) {
                self->mtx.m32 = self->ground;
                self->height = 0.0f;
            }
            if (self->speed == 0.0f || gameMode == 7 || self->height == 0.0f) {
                if (self->endTime == 0.0f) {
                    if (gameMode == 7) {
                        self->endTime = now + 2.0f;
                    } else {
                        self->endTime = now + 5.0f;
                    }
                }
                self->speed = 0.0f;
                self->velUp = 0.0f;
                self->velForward = 0.0f;
                if (self->landed == 0) {
                    void *weapon;
                    void *parts;
                    void *obj;
                    Mtx44 m;

                    self->landed = 1;
                    self->getMatrix(&effMtx);
                    if (isGameplayMode()) {
                        if (effMtx.m32 < 1.0f) {
                            weapon = spawnWeaponIfClear(D_803278B4, &effMtx);
                            if (weapon != NULL) {
                                setObjRadius(weapon, 30.0f, 30.0f, 30.0f);
                            }
                        }
                    } else if (sGameMode == 1) {
                        if (self->ground >= 15.0f && self->ground <= 20.0f && ABS(self->height < 10.0f)) {
                            weapon = spawnWeaponIfClear(D_803278B4, &effMtx);
                            if (weapon != NULL) {
                                setObjRadius(weapon, 30.0f, 30.0f, 30.0f);
                            }
                        } else {
                            parts = initNamedTwinParts(D_803278B4, &effMtx);
                            if (parts != NULL) {
                                setObjSizes(parts, 7.5f);
                            }
                        }
                    } else {
                        parts = initNamedTwinParts(D_803278B4, &effMtx);
                        if (parts != NULL) {
                            setObjSizes(parts, 7.5f);
                        }
                    }
                    math_mtx4Identity(&m);
                    m.m30 = self->mtx.m30;
                    m.m31 = self->mtx.m31;
                    m.m32 = self->mtx.m32;
                    obj = spawnEffectObj(D_803278B4, &m, 2, 0.1f);
                    if (obj != NULL) {
                        setObjScale(obj, self->speed);
                    }
                }
            }
        } else if (self->mtx.m32 < 10.0f || self->speed < 1.0f) {
            self->endTime = now - 1.0f;
        }
        if (self->state != 3) {
            s32 hit;
            s32 locked;

            hit = lockOnTarget(D_803278B4, &prevMtx, &self->mtx, 0.0f, 2.0f, 0, 1);
            if (hit != 0 && hit != 2 && (locked = isSlotStateFour()) && hit != 5) {
                void *obj;
                Mtx44 m;

                self->state = 3;
                self->endTime = now + 4.0f;
                self->speed = 0.0f;
                self->velUp = 0.0f;
                self->velForward = 0.0f;
                math_mtx4Identity(&m);
                m.m30 = self->mtx.m30;
                m.m31 = self->mtx.m31;
                m.m32 = self->mtx.m32;
                obj = spawnEffectObj(D_803278B4, &m, 2, 0.1f);
                if (obj != NULL) {
                    setObjScale(obj, self->speed);
                }
            }
        }
    } else if (self->endTime == 0.0f) {
        self->endTime = now + 2.0f;
    }
}

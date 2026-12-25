extern "C" {
struct Vehicle;
struct Actor;
u8 actorDispatchMode(void *, f32, f32);
s32 aimTurretAtTarget(void *, f32, f32);
void applyAnimLine(s32, s32, f32);
f32 approxLength3(f32, f32, f32);
void getChanPosition(s32, f32 *, f32 *, f32 *);
s32 getObjField18C(void *);
void *getObjectSlot(s32, s32);
f32 getSlotBaseFloat(s32);
f32 getVehicleFrameTime(s32);
Vehicle *getVehicleObj(void *);
void math_mtx4Identity(f32 (*)[4]);
void math_mtx4Mult(f32 (*)[4], f32 (*)[4], f32 (*)[4]);
void mtxRotateAxis(f32 (*)[4], f32, u8);
void mtxTranslateBy(f32 (*)[4], f32, f32, f32);
f32 randomUnitFloat(void);
void setObjField18C(void *, s32);
s32 startSoundEmitter(s32, void *, s32, s32, s32);
s32 sumVarArgs(s32, s32, s32);
void applyEntityProps(s32, s32, s32, s32);
void getEntityPartMatrix(s32, s32, f32 (*)[4]);
void updateObjectBursts(void *, f32, f32, f32 (*)[4], f32);
void uvDobjGetPosm(s32, s32, f32 (*)[4]);
extern u8 D_803268C4;
extern f32 D_80341A40;
extern f32 D_80341A44;
extern f32 D_80341A48;
}
struct Vehicle {
    u8 pad[0xD8];
    virtual void v1();
    virtual void getMtx(f32 (*)[4]);
    virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual f32 getAngZ();
    virtual f32 getAngX();
};
struct ActorBase {
    u8 pad0[4];
    s32 m4;
    u8 pad8[4];
    Vehicle *mC;
    u8 pad10[0x3C];
    f32 m4C;
    u8 pad50[0x150];
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6();
    virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void getMtx(f32 (*)[4]);
};
struct Actor : ActorBase {
    u8 part[0xE8];
    u8 m28C;
    u8 m28D;
    u8 m28E;
    u8 m28F;
    u8 m290;
    u8 m291;
    u8 m292;
    u8 m293;
    u8 pad294[4];
    f32 m298;
    f32 m29C;
    f32 m2A0;
    f32 m2A4;
    f32 m2A8;
    f32 m2AC;
    f32 m2B0;
    f32 m2B4;
    f32 m2B8;
    f32 m2BC;
    f32 m2C0;
    f32 m2C4;
    f32 m2C8;
    f32 m2CC;
    f32 m2D0[2];
    f32 m2D8[4];
    s32 m2E8;
    f32 m2EC;
    u8 m2F0[0x1A0];
    u8 m490[0x194];
    u8 m624[0x194];
    u8 m7B8[0x194];
    u8 m94C[0x194];
    u8 mAE0[0x194];
    u8 mC74[0x194];
    u8 padE08[4];
    s32 mE0C;
    s32 mE10;
    s32 mE14;
    s32 mE18;
    s32 mE1C;
    u8 padE20[4];
    f32 mE24;
    u8 padE28[0xF4];
    u8 mF1C;
    s32 getState();
};
inline s32 Actor::getState() {
    if (m2C8 > 0.0f) return getObjField18C(m94C);
    if (m2CC > 0.0f) return getObjField18C(mAE0);
    return 0;
}

/* Per-frame update of an actor's animated parts: turret and wing animation states, part matrices,
   and burst/dispatch effects by part type. */
extern "C" void updateActorPartAnims(Actor *actor, f32 (*baseMtx)[4], f32 arg2, f32 arg3) {
    f32 frameDt;
    f32 slotTime;
    f32 approachT;

    frameDt = getVehicleFrameTime(actor->m2E8);
    slotTime = getSlotBaseFloat(actor->m2E8);
    if (actor->mF1C == 0) {
        f32 dx;
        f32 dy;
        f32 dz;
        f32 dist;
        f32 pad324[4];
        f32 actorMtx[4][4];
        f32 rotMtx[4][4];
        f32 chanX;
        f32 chanY;
        f32 chanZ;

        (void)pad324;
        actor->getMtx(actorMtx);
        getChanPosition(0, &chanX, &chanY, &chanZ);
        dx = actorMtx[3][0] - chanX;
        dy = actorMtx[3][1] - chanY;
        dz = actorMtx[3][2] - chanZ;
        dist = approxLength3(dx, dy, dz);
        if ((dist > 500.0f) && (dist < 2000.0f)) {
            math_mtx4Identity(rotMtx);
            mtxRotateAxis(rotMtx, -actor->mC->getAngX(), 'x');
            mtxRotateAxis(rotMtx, -actor->mC->getAngZ(), 'z');
            approachT = (dist - 500.0f) * D_80341A40;
            mtxTranslateBy(rotMtx, (approachT * dx) / dist, (approachT * dy) / dist, (approachT * dz) / dist);
            mtxRotateAxis(rotMtx, actor->mC->getAngZ(), 'z');
            mtxRotateAxis(rotMtx, actor->mC->getAngX(), 'x');
            getEntityPartMatrix(actor->m4, 4, rotMtx);
        }
        if ((dist > 2000.0f) && (actor->m28C != 1)) {
            actor->m28D = 2;
        } else if ((dist < 1800.0f) && (actor->m28C == 1)) {
            actor->m28D = 1;
        }
        if ((actor->m28C == 4) && (actor->m28E != 0) && (actor->m2A4 < slotTime)) {
            actor->m28D = 3;
            actor->m291 = 0;
            actor->m2A4 = (randomUnitFloat() * 8.0f) + slotTime;
        }
        if (actor->m28D == 2) {
            actor->m2A0 = actor->m2A0 + frameDt;
            applyEntityProps(actor->m4, 2, 2, 0);
            applyEntityProps(actor->m4, 2, 3, 0);
            if (actor->m2A0 > 1.0f) {
                actor->m28D = 0;
                actor->m28C = 1;
                actor->m2A0 = 1.0f;
                applyEntityProps(actor->m4, 3, 4, 0);
                applyEntityProps(actor->m4, 3, 5, 0);
            }
            applyAnimLine(actor->m4, 0x4C, actor->m2A0);
        } else if (actor->m28D == 1) {
            actor->m2A0 = actor->m2A0 - frameDt;
            applyEntityProps(actor->m4, 2, 4, 0);
            applyEntityProps(actor->m4, 2, 5, 0);
            if (actor->m2A0 < 0.0f) {
                actor->m28C = 4;
                actor->m28D = 0;
                actor->m2A0 = 0.0f;
                actor->m2A4 = (randomUnitFloat() * 8.0f) + slotTime;
                applyEntityProps(actor->m4, 3, 2, 0);
                applyEntityProps(actor->m4, 3, 3, 0);
            }
            applyAnimLine(actor->m4, 0x4C, actor->m2A0);
        } else if (actor->m28D == 3) {
            if (actor->m291 != 0) {
                actor->m2A0 = actor->m2A0 - (frameDt * 5.0f);
            } else {
                actor->m2A0 = actor->m2A0 + (frameDt * 5.0f);
            }
            applyEntityProps(actor->m4, 2, 4, 0);
            applyEntityProps(actor->m4, 2, 5, 0);
            applyEntityProps(actor->m4, 2, 2, 0);
            applyEntityProps(actor->m4, 2, 3, 0);
            if (actor->m2A0 > 1.0f) {
                actor->m291 = 1;
                actor->m2A0 = 1.0f;
            } else if (actor->m2A0 < 0.0f) {
                if (actor->m292 != 0) {
                    actor->m28D = 4;
                    actor->m291 = 0;
                    actor->m292 = 0;
                } else {
                    actor->m28D = 0;
                }
                actor->m2A0 = 0.0f;
                applyEntityProps(actor->m4, 3, 2, 0);
                applyEntityProps(actor->m4, 3, 3, 0);
            }
            applyAnimLine(actor->m4, 0x4C, actor->m2A0);
        } else if (actor->m28D == 4) {
            if (actor->m291 != 0) {
                actor->m2A0 = actor->m2A0 - (frameDt * 5.0f);
            } else if (actor->m2A8 < slotTime) {
                actor->m2A0 = actor->m2A0 + (frameDt * 5.0f);
            }
            if ((actor->m2A8 < slotTime) && (actor->m293 != 0)) {
                actor->m291 = 1;
                actor->m293 = 0;
            }
            applyEntityProps(actor->m4, 2, 4, 0);
            applyEntityProps(actor->m4, 2, 5, 0);
            applyEntityProps(actor->m4, 2, 2, 0);
            applyEntityProps(actor->m4, 2, 3, 0);
            if (actor->m2A0 > 0.5f) {
                actor->m2A0 = 0.5f;
                actor->m2A8 = (randomUnitFloat() * 3.0f) + (slotTime + 2.0f);
                actor->m293 = 1;
            } else if (actor->m2A0 < 0.0f) {
                actor->m28D = 0;
                actor->m2A0 = 0.0f;
                applyEntityProps(actor->m4, 3, 2, 0);
                applyEntityProps(actor->m4, 3, 3, 0);
            }
            applyAnimLine(actor->m4, 0x4C, actor->m2A0);
            applyAnimLine(actor->m4, 0x4D, actor->m2A0);
        }
        if (actor->m28C == 2) {
            actor->m298 = actor->m298 + (D_80341A44 * frameDt);
            if (actor->m298 > 1.0f) {
                actor->m298 = 1.0f;
                actor->m28F = 1;
                D_803268C4 = 0;
                actor->m28C = 4;
                actor->m2AC = slotTime + 4.0f;
            } else if (D_803268C4 == 0) {
                f32 vehMtx[4][4];
                getVehicleObj(getObjectSlot(actor->m2E8, 1))->getMtx(vehMtx);
                startSoundEmitter(actor->m2E8 + 0x8F4, actor->m2D0, 0x30, sumVarArgs(0x1F4, 0xFA, 0), 0x38);
                D_803268C4 = 1;
            }
            applyAnimLine(actor->mE14, 0x4B, actor->m298);
        } else if (actor->m28C == 3) {
            actor->m298 = actor->m298 - (D_80341A48 * frameDt);
            if (actor->m298 < 0.0f) {
                f32 vehMtx[4][4];
                actor->m28F = 0;
                actor->m298 = 0.0f;
                D_803268C4 = 0;
                actor->m28C = 4;
                actor->m2AC = slotTime + 4.0f;
                getVehicleObj(getObjectSlot(actor->m2E8, 1))->getMtx(vehMtx);
                startSoundEmitter(actor->m2E8 + 0x8F4, actor->m2D0, 0x30, sumVarArgs(0x1F4, 0xFA, 0), 0x38);
                applyEntityProps(actor->mE14, 3, 2, 0);
                applyEntityProps(actor->mE14, 3, 6, 0);
            } else if (D_803268C4 == 0) {
                f32 vehMtx[4][4];
                getVehicleObj(getObjectSlot(actor->m2E8, 1))->getMtx(vehMtx);
                startSoundEmitter(actor->m2E8 + 0x8F4, actor->m2D0, 0x30, sumVarArgs(0x1F4, 0xFA, 0), 0x38);
                D_803268C4 = 1;
            }
            applyAnimLine(actor->mE14, 0x4B, actor->m298);
        }
        getEntityPartMatrix(actor->m4, 0, baseMtx);
        if (actor->mE0C != 0xFFFF) {
            getEntityPartMatrix(actor->mE0C, 0, baseMtx);
        }
        if (actor->mE10 != 0xFFFF) {
            getEntityPartMatrix(actor->mE10, 0, baseMtx);
        }
        if (actor->mE14 != 0xFFFF) {
            getEntityPartMatrix(actor->mE14, 0, baseMtx);
        }
        if (actor->mE18 != 0xFFFF) {
            getEntityPartMatrix(actor->mE18, 0, baseMtx);
        }
        if (actor->mE1C != 0xFFFF) {
            getEntityPartMatrix(actor->mE1C, 0, baseMtx);
        }
        if (actor->m28E == 0) {
            f32 level;
            f32 levelA;
            f32 levelB;
            f32 pad1B8;
            (void)pad1B8;
            levelA = 1.0f - ((actor->mE24 - slotTime) / 30.0f);
            levelB = 2.0f - ((2.0f * actor->m4C) / actor->m2EC);
            if (levelA < 0.0f) {
                levelA = 0.0f;
            }
            if (levelA > 1.0f) {
                levelA = 1.0f;
            }
            if (levelB < 0.0f) {
                levelB = 0.0f;
            }
            if (levelA < levelB) {
                level = levelB;
            } else {
                level = levelA;
            }
            applyAnimLine(actor->mE0C, 0x54, level);
            applyAnimLine(actor->mE10, 0x53, level);
        } else {
            updateObjectBursts(actor->m2F0, slotTime, frameDt, baseMtx, 0.0f);
            aimTurretAtTarget(actor->m2F0, slotTime, frameDt);
        }
        if ((actor->m28E == 1) || (actor->m28E == 2) || (actor->m28E == 3)) {
            if ((getObjField18C(actor->m490) != 0) && (actor->m29C == -1.0f)) {
                f32 posMtx[4][4];
                uvDobjGetPosm(actor->m4, 4, posMtx);
                math_mtx4Mult(posMtx, baseMtx, posMtx);
                mtxTranslateBy(posMtx, 0.0f, 50.0f, 0.0f);
                updateObjectBursts(actor->m490, slotTime, frameDt, posMtx, 0.0f);
                actorDispatchMode(actor->m490, slotTime, frameDt);
                if (getObjField18C(actor->m490) == 0) {
                    actor->m2B0 = slotTime + 4.0f;
                }
            } else if (actor->m2B0 < slotTime) {
                setObjField18C(actor->m490, 3);
            }
        }
        if (actor->m28E == 2) {
            f32 subMtx[4][4];
            if ((actor->m28F == 0) && (actor->m28C == 2)) {
                actor->m2BC = 60.0f;
                actor->m2B4 = slotTime;
            }
            if ((actor->m28F != 0) && (actor->m28C != 3) && (actor->m28C != 1)) {
                if (actor->m2B4 < slotTime) {
                    actor->m2BC = actor->m2BC + 60.0f;
                    actor->m2B4 = slotTime + 1.0f;
                }
                if ((actor->m2C4 > 0.0f) && (actor->m29C == -1.0f)) {
                    actor->getMtx(subMtx);
                    mtxTranslateBy(subMtx, actor->m2BC, 10.0f, 0.0f);
                    updateObjectBursts(actor->m7B8, slotTime, frameDt, subMtx, 0.0f);
                    actorDispatchMode(actor->m7B8, slotTime, frameDt);
                }
                if ((actor->m2C0 > 0.0f) && (actor->m29C == -1.0f)) {
                    actor->getMtx(subMtx);
                    mtxTranslateBy(subMtx, -actor->m2BC, 10.0f, 0.0f);
                    updateObjectBursts(actor->m624, slotTime, frameDt, subMtx, 0.0f);
                    actorDispatchMode(actor->m624, slotTime, frameDt);
                }
            }
        }
        if ((actor->m28E == 3) && (actor->m29C == -1.0f)) {
            s32 state;
            state = actor->getState();
            if (state == 3) {
                f32 subMtx[4][4];
                if (actor->m2C8 > 0.0f) {
                    actor->getMtx(subMtx);
                    mtxTranslateBy(subMtx, -123.5f, 106.9f, 23.4f);
                    updateObjectBursts(actor->m94C, slotTime, frameDt, subMtx, 0.0f);
                    actorDispatchMode(actor->m94C, slotTime, frameDt);
                }
                if (actor->m2CC > 0.0f) {
                    actor->getMtx(subMtx);
                    mtxTranslateBy(subMtx, 123.5f, 106.9f, 23.4f);
                    updateObjectBursts(actor->mAE0, slotTime, frameDt, subMtx, 0.0f);
                    actorDispatchMode(actor->mAE0, slotTime, frameDt);
                }
                state = actor->getState();
                if (state == 0) {
                    actor->m2B8 = slotTime + 5.0f;
                }
            } else if (state == 2) {
                f32 subMtx[4][4];
                if (actor->m2C8 > 0.0f) {
                    actor->getMtx(subMtx);
                    mtxTranslateBy(subMtx, -123.5f, 106.9f, -23.4f);
                    updateObjectBursts(actor->m94C, slotTime, frameDt, subMtx, 0.0f);
                    actorDispatchMode(actor->m94C, slotTime, frameDt);
                }
                if (actor->m2CC > 0.0f) {
                    actor->getMtx(subMtx);
                    mtxTranslateBy(subMtx, 123.5f, 106.9f, -23.4f);
                    updateObjectBursts(actor->mAE0, slotTime, frameDt, subMtx, 0.0f);
                    actorDispatchMode(actor->mAE0, slotTime, frameDt);
                }
                state = actor->getState();
                if (state == 0) {
                    actor->m2B8 = slotTime + 5.0f;
                }
            } else if (state == 1) {
                f32 subMtx[4][4];
                if (actor->m2C8 > 0.0f) {
                    actor->getMtx(subMtx);
                    mtxTranslateBy(subMtx, -83.0f, 106.9f, 0.0f);
                    updateObjectBursts(actor->m94C, slotTime, frameDt, subMtx, 0.0f);
                    actorDispatchMode(actor->m94C, slotTime, frameDt);
                }
                if (actor->m2CC > 0.0f) {
                    actor->getMtx(subMtx);
                    mtxTranslateBy(subMtx, 83.0f, 106.9f, 0.0f);
                    updateObjectBursts(actor->mAE0, slotTime, frameDt, subMtx, 0.0f);
                    actorDispatchMode(actor->mAE0, slotTime, frameDt);
                }
                state = actor->getState();
                if (state == 0) {
                    actor->m2B8 = slotTime + 5.0f;
                }
            } else if (actor->m2B8 < slotTime) {
                if (actor->m2C8 > 0.0f) {
                    setObjField18C(actor->m94C, 3);
                } else {
                    setObjField18C(actor->m94C, 0);
                }
                if (actor->m2CC > 0.0f) {
                    setObjField18C(actor->mAE0, 3);
                } else {
                    setObjField18C(actor->mAE0, 0);
                }
            }
        }
        if ((actor->m28E == 4) && (actor->m29C == -1.0f)) {
            f32 posMtx[4][4];
            uvDobjGetPosm(actor->m4, 4, posMtx);
            math_mtx4Mult(posMtx, baseMtx, posMtx);
            mtxTranslateBy(posMtx, 0.0f, 50.0f, 0.0f);
            updateObjectBursts(actor->mC74, slotTime, frameDt, posMtx, 0.0f);
            actorDispatchMode(actor->mC74, slotTime, frameDt);
        }
    }
}

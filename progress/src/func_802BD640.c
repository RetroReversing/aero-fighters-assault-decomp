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

extern "C" void func_802BD640(Actor *arg0, f32 (*arg1)[4], f32 arg2, f32 arg3) {
    f32 dt;
    f32 time;
    f32 t;

    dt = getVehicleFrameTime(arg0->m2E8);
    time = getSlotBaseFloat(arg0->m2E8);
    if (arg0->mF1C == 0) {
        f32 dx;
        f32 dy;
        f32 dz;
        f32 dist;
        f32 pad324[4];
        f32 mtx[4][4];
        f32 rot[4][4];
        f32 x;
        f32 y;
        f32 z;

        (void)pad324;
        arg0->getMtx(mtx);
        getChanPosition(0, &x, &y, &z);
        dx = mtx[3][0] - x;
        dy = mtx[3][1] - y;
        dz = mtx[3][2] - z;
        dist = approxLength3(dx, dy, dz);
        if ((dist > 500.0f) && (dist < 2000.0f)) {
            math_mtx4Identity(rot);
            mtxRotateAxis(rot, -arg0->mC->getAngX(), 'x');
            mtxRotateAxis(rot, -arg0->mC->getAngZ(), 'z');
            t = (dist - 500.0f) * D_80341A40;
            mtxTranslateBy(rot, (t * dx) / dist, (t * dy) / dist, (t * dz) / dist);
            mtxRotateAxis(rot, arg0->mC->getAngZ(), 'z');
            mtxRotateAxis(rot, arg0->mC->getAngX(), 'x');
            getEntityPartMatrix(arg0->m4, 4, rot);
        }
        if ((dist > 2000.0f) && (arg0->m28C != 1)) {
            arg0->m28D = 2;
        } else if ((dist < 1800.0f) && (arg0->m28C == 1)) {
            arg0->m28D = 1;
        }
        if ((arg0->m28C == 4) && (arg0->m28E != 0) && (arg0->m2A4 < time)) {
            arg0->m28D = 3;
            arg0->m291 = 0;
            arg0->m2A4 = (randomUnitFloat() * 8.0f) + time;
        }
        if (arg0->m28D == 2) {
            arg0->m2A0 = arg0->m2A0 + dt;
            applyEntityProps(arg0->m4, 2, 2, 0);
            applyEntityProps(arg0->m4, 2, 3, 0);
            if (arg0->m2A0 > 1.0f) {
                arg0->m28D = 0;
                arg0->m28C = 1;
                arg0->m2A0 = 1.0f;
                applyEntityProps(arg0->m4, 3, 4, 0);
                applyEntityProps(arg0->m4, 3, 5, 0);
            }
            applyAnimLine(arg0->m4, 0x4C, arg0->m2A0);
        } else if (arg0->m28D == 1) {
            arg0->m2A0 = arg0->m2A0 - dt;
            applyEntityProps(arg0->m4, 2, 4, 0);
            applyEntityProps(arg0->m4, 2, 5, 0);
            if (arg0->m2A0 < 0.0f) {
                arg0->m28C = 4;
                arg0->m28D = 0;
                arg0->m2A0 = 0.0f;
                arg0->m2A4 = (randomUnitFloat() * 8.0f) + time;
                applyEntityProps(arg0->m4, 3, 2, 0);
                applyEntityProps(arg0->m4, 3, 3, 0);
            }
            applyAnimLine(arg0->m4, 0x4C, arg0->m2A0);
        } else if (arg0->m28D == 3) {
            if (arg0->m291 != 0) {
                arg0->m2A0 = arg0->m2A0 - (dt * 5.0f);
            } else {
                arg0->m2A0 = arg0->m2A0 + (dt * 5.0f);
            }
            applyEntityProps(arg0->m4, 2, 4, 0);
            applyEntityProps(arg0->m4, 2, 5, 0);
            applyEntityProps(arg0->m4, 2, 2, 0);
            applyEntityProps(arg0->m4, 2, 3, 0);
            if (arg0->m2A0 > 1.0f) {
                arg0->m291 = 1;
                arg0->m2A0 = 1.0f;
            } else if (arg0->m2A0 < 0.0f) {
                if (arg0->m292 != 0) {
                    arg0->m28D = 4;
                    arg0->m291 = 0;
                    arg0->m292 = 0;
                } else {
                    arg0->m28D = 0;
                }
                arg0->m2A0 = 0.0f;
                applyEntityProps(arg0->m4, 3, 2, 0);
                applyEntityProps(arg0->m4, 3, 3, 0);
            }
            applyAnimLine(arg0->m4, 0x4C, arg0->m2A0);
        } else if (arg0->m28D == 4) {
            if (arg0->m291 != 0) {
                arg0->m2A0 = arg0->m2A0 - (dt * 5.0f);
            } else if (arg0->m2A8 < time) {
                arg0->m2A0 = arg0->m2A0 + (dt * 5.0f);
            }
            if ((arg0->m2A8 < time) && (arg0->m293 != 0)) {
                arg0->m291 = 1;
                arg0->m293 = 0;
            }
            applyEntityProps(arg0->m4, 2, 4, 0);
            applyEntityProps(arg0->m4, 2, 5, 0);
            applyEntityProps(arg0->m4, 2, 2, 0);
            applyEntityProps(arg0->m4, 2, 3, 0);
            if (arg0->m2A0 > 0.5f) {
                arg0->m2A0 = 0.5f;
                arg0->m2A8 = (randomUnitFloat() * 3.0f) + (time + 2.0f);
                arg0->m293 = 1;
            } else if (arg0->m2A0 < 0.0f) {
                arg0->m28D = 0;
                arg0->m2A0 = 0.0f;
                applyEntityProps(arg0->m4, 3, 2, 0);
                applyEntityProps(arg0->m4, 3, 3, 0);
            }
            applyAnimLine(arg0->m4, 0x4C, arg0->m2A0);
            applyAnimLine(arg0->m4, 0x4D, arg0->m2A0);
        }
        if (arg0->m28C == 2) {
            arg0->m298 = arg0->m298 + (D_80341A44 * dt);
            if (arg0->m298 > 1.0f) {
                arg0->m298 = 1.0f;
                arg0->m28F = 1;
                D_803268C4 = 0;
                arg0->m28C = 4;
                arg0->m2AC = time + 4.0f;
            } else if (D_803268C4 == 0) {
                f32 vm[4][4];
                getVehicleObj(getObjectSlot(arg0->m2E8, 1))->getMtx(vm);
                startSoundEmitter(arg0->m2E8 + 0x8F4, arg0->m2D0, 0x30, sumVarArgs(0x1F4, 0xFA, 0), 0x38);
                D_803268C4 = 1;
            }
            applyAnimLine(arg0->mE14, 0x4B, arg0->m298);
        } else if (arg0->m28C == 3) {
            arg0->m298 = arg0->m298 - (D_80341A48 * dt);
            if (arg0->m298 < 0.0f) {
                f32 vm[4][4];
                arg0->m28F = 0;
                arg0->m298 = 0.0f;
                D_803268C4 = 0;
                arg0->m28C = 4;
                arg0->m2AC = time + 4.0f;
                getVehicleObj(getObjectSlot(arg0->m2E8, 1))->getMtx(vm);
                startSoundEmitter(arg0->m2E8 + 0x8F4, arg0->m2D0, 0x30, sumVarArgs(0x1F4, 0xFA, 0), 0x38);
                applyEntityProps(arg0->mE14, 3, 2, 0);
                applyEntityProps(arg0->mE14, 3, 6, 0);
            } else if (D_803268C4 == 0) {
                f32 vm[4][4];
                getVehicleObj(getObjectSlot(arg0->m2E8, 1))->getMtx(vm);
                startSoundEmitter(arg0->m2E8 + 0x8F4, arg0->m2D0, 0x30, sumVarArgs(0x1F4, 0xFA, 0), 0x38);
                D_803268C4 = 1;
            }
            applyAnimLine(arg0->mE14, 0x4B, arg0->m298);
        }
        getEntityPartMatrix(arg0->m4, 0, arg1);
        if (arg0->mE0C != 0xFFFF) {
            getEntityPartMatrix(arg0->mE0C, 0, arg1);
        }
        if (arg0->mE10 != 0xFFFF) {
            getEntityPartMatrix(arg0->mE10, 0, arg1);
        }
        if (arg0->mE14 != 0xFFFF) {
            getEntityPartMatrix(arg0->mE14, 0, arg1);
        }
        if (arg0->mE18 != 0xFFFF) {
            getEntityPartMatrix(arg0->mE18, 0, arg1);
        }
        if (arg0->mE1C != 0xFFFF) {
            getEntityPartMatrix(arg0->mE1C, 0, arg1);
        }
        if (arg0->m28E == 0) {
            f32 lvl;
            f32 a;
            f32 b;
            f32 pad1B8;
            (void)pad1B8;
            a = 1.0f - ((arg0->mE24 - time) / 30.0f);
            b = 2.0f - ((2.0f * arg0->m4C) / arg0->m2EC);
            if (a < 0.0f) {
                a = 0.0f;
            }
            if (a > 1.0f) {
                a = 1.0f;
            }
            if (b < 0.0f) {
                b = 0.0f;
            }
            if (a < b) {
                lvl = b;
            } else {
                lvl = a;
            }
            applyAnimLine(arg0->mE0C, 0x54, lvl);
            applyAnimLine(arg0->mE10, 0x53, lvl);
        } else {
            updateObjectBursts(arg0->m2F0, time, dt, arg1, 0.0f);
            aimTurretAtTarget(arg0->m2F0, time, dt);
        }
        if ((arg0->m28E == 1) || (arg0->m28E == 2) || (arg0->m28E == 3)) {
            if ((getObjField18C(arg0->m490) != 0) && (arg0->m29C == -1.0f)) {
                f32 pm[4][4];
                uvDobjGetPosm(arg0->m4, 4, pm);
                math_mtx4Mult(pm, arg1, pm);
                mtxTranslateBy(pm, 0.0f, 50.0f, 0.0f);
                updateObjectBursts(arg0->m490, time, dt, pm, 0.0f);
                actorDispatchMode(arg0->m490, time, dt);
                if (getObjField18C(arg0->m490) == 0) {
                    arg0->m2B0 = time + 4.0f;
                }
            } else if (arg0->m2B0 < time) {
                setObjField18C(arg0->m490, 3);
            }
        }
        if (arg0->m28E == 2) {
            f32 sm[4][4];
            if ((arg0->m28F == 0) && (arg0->m28C == 2)) {
                arg0->m2BC = 60.0f;
                arg0->m2B4 = time;
            }
            if ((arg0->m28F != 0) && (arg0->m28C != 3) && (arg0->m28C != 1)) {
                if (arg0->m2B4 < time) {
                    arg0->m2BC = arg0->m2BC + 60.0f;
                    arg0->m2B4 = time + 1.0f;
                }
                if ((arg0->m2C4 > 0.0f) && (arg0->m29C == -1.0f)) {
                    arg0->getMtx(sm);
                    mtxTranslateBy(sm, arg0->m2BC, 10.0f, 0.0f);
                    updateObjectBursts(arg0->m7B8, time, dt, sm, 0.0f);
                    actorDispatchMode(arg0->m7B8, time, dt);
                }
                if ((arg0->m2C0 > 0.0f) && (arg0->m29C == -1.0f)) {
                    arg0->getMtx(sm);
                    mtxTranslateBy(sm, -arg0->m2BC, 10.0f, 0.0f);
                    updateObjectBursts(arg0->m624, time, dt, sm, 0.0f);
                    actorDispatchMode(arg0->m624, time, dt);
                }
            }
        }
        if ((arg0->m28E == 3) && (arg0->m29C == -1.0f)) {
            s32 st;
            st = arg0->getState();
            if (st == 3) {
                f32 sm[4][4];
                if (arg0->m2C8 > 0.0f) {
                    arg0->getMtx(sm);
                    mtxTranslateBy(sm, -123.5f, 106.9f, 23.4f);
                    updateObjectBursts(arg0->m94C, time, dt, sm, 0.0f);
                    actorDispatchMode(arg0->m94C, time, dt);
                }
                if (arg0->m2CC > 0.0f) {
                    arg0->getMtx(sm);
                    mtxTranslateBy(sm, 123.5f, 106.9f, 23.4f);
                    updateObjectBursts(arg0->mAE0, time, dt, sm, 0.0f);
                    actorDispatchMode(arg0->mAE0, time, dt);
                }
                st = arg0->getState();
                if (st == 0) {
                    arg0->m2B8 = time + 5.0f;
                }
            } else if (st == 2) {
                f32 sm[4][4];
                if (arg0->m2C8 > 0.0f) {
                    arg0->getMtx(sm);
                    mtxTranslateBy(sm, -123.5f, 106.9f, -23.4f);
                    updateObjectBursts(arg0->m94C, time, dt, sm, 0.0f);
                    actorDispatchMode(arg0->m94C, time, dt);
                }
                if (arg0->m2CC > 0.0f) {
                    arg0->getMtx(sm);
                    mtxTranslateBy(sm, 123.5f, 106.9f, -23.4f);
                    updateObjectBursts(arg0->mAE0, time, dt, sm, 0.0f);
                    actorDispatchMode(arg0->mAE0, time, dt);
                }
                st = arg0->getState();
                if (st == 0) {
                    arg0->m2B8 = time + 5.0f;
                }
            } else if (st == 1) {
                f32 sm[4][4];
                if (arg0->m2C8 > 0.0f) {
                    arg0->getMtx(sm);
                    mtxTranslateBy(sm, -83.0f, 106.9f, 0.0f);
                    updateObjectBursts(arg0->m94C, time, dt, sm, 0.0f);
                    actorDispatchMode(arg0->m94C, time, dt);
                }
                if (arg0->m2CC > 0.0f) {
                    arg0->getMtx(sm);
                    mtxTranslateBy(sm, 83.0f, 106.9f, 0.0f);
                    updateObjectBursts(arg0->mAE0, time, dt, sm, 0.0f);
                    actorDispatchMode(arg0->mAE0, time, dt);
                }
                st = arg0->getState();
                if (st == 0) {
                    arg0->m2B8 = time + 5.0f;
                }
            } else if (arg0->m2B8 < time) {
                if (arg0->m2C8 > 0.0f) {
                    setObjField18C(arg0->m94C, 3);
                } else {
                    setObjField18C(arg0->m94C, 0);
                }
                if (arg0->m2CC > 0.0f) {
                    setObjField18C(arg0->mAE0, 3);
                } else {
                    setObjField18C(arg0->mAE0, 0);
                }
            }
        }
        if ((arg0->m28E == 4) && (arg0->m29C == -1.0f)) {
            f32 pm[4][4];
            uvDobjGetPosm(arg0->m4, 4, pm);
            math_mtx4Mult(pm, arg1, pm);
            mtxTranslateBy(pm, 0.0f, 50.0f, 0.0f);
            updateObjectBursts(arg0->mC74, time, dt, pm, 0.0f);
            actorDispatchMode(arg0->mC74, time, dt);
        }
    }
}

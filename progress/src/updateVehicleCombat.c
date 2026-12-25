extern "C" {
void mtxCopy(void *, void *);
void clearEntityFlags(s32, s32);
void math_mtx4Mult(void *, void *, void *);
void mtxTranslateBy(void *, f32, f32, f32);
void setObjScale(void *, f32);
s32 spawnEffectObj(u8 *, f32 *, s32, f32);
s32 getSubObjState(u8 *, u8 *);
u8 *getActiveVehicle(u8 *);
void setSlotFieldValue(u8 *, u8 *, s32);
void setVehicleMoveTarget(u8 *, u8 *, f32, f32, f32);
s32 classifyAbsDistanceBand(u8 *, f32);
void setEmitterActive(u8 *, s32);
f32 getObjFloat10(u8 *);
s32 func_802AB0D4(u8 *);
s32 spawnUniqueWeapon(u8 *, u8 *);
s32 triggerVehicleRumble(u8 *, u8 *, f32);
u8 *getAuxSlot(u8 *, s32);
u8 *getObjectSlot(u8 *, s32);
f32 getStageMaxValue(u8 *, f32, f32);
s32 lockOnTarget(u8 *, void *, void *, f32, f32, s32, s32);
s32 getAngleSectorEntry(u8 *, f32);
s32 classifyOffsetBand(u8 *, f32, s32 *, s32 *);
s32 updateObjectBursts(u8 *, f32, s32, f32 *, f32);
s32 mtxRotateAxis(f32 *, f32, s32);
f32 getSubObjectF32(u8 *);
s32 setSubObjActive(u8 *, s32);
s32 jitterObjAngles(u8 *, f32);
s32 setVehicleEngineSound(u8 *, s32);
s32 setVehicleSecondEngineSound(u8 *, s32);
s32 func_802DFB18(u8 *, s32, u8 *);
s32 updateVehicleAimPoint(u8 *, f32 *);
s32 func_802E7914(u8 *);
s32 tryQueueSpeakerSentence(u8 *);
s32 checkAndQueueSentence(u8 *);
s32 tryQueueSpeakerSecondSentence(u8 *);
s32 setActorAnimState(u8 *, s32);
s32 updateShadowObj(u8 *, u8 *);
s32 startSoundEmitter(u8 *, u8 *, s32, s32, s32);
s32 stopEmitterSlot(u8 *, u8 *);
s32 updateEmitterMtx(u8 *, u8 *, f32 *);
s32 setVehicleSlotFlag(u8 *, u8 *, s32);
s32 queueAnimClip(u8 *, s32, f32, f32);
s32 playMusicTrack(u8 *, s32, f32);
s32 sumVarArgs(s32, s32);
s32 isSlotStateFour(void);
s32 isKindScoreReached(u8, u8);
s32 func_8030C9EC(s32);
s32 setObjSoundActive(u8 *, s32);
f32 calcTargetAspect(u8 *, u8 *);
s32 getVehicleActive(u8 *);
f32 getTargetElevation(u8 *, u8 *);
f32 updateTargetLink(u8 *);
f32 updateTargetLinkAlt(u8 *);
f32 getApproxActorDistance(u8 *, u8 *);
s32 getVehicleState(u8 *);
s32 updateVehicleObject(u8 *, f32, s32);
f32 computeHeadingDeltaToTarget(u8 *, u8 *);
s32 math_mtx4Identity(f32 *);
struct Vols { f32 v[7]; };
extern char D_80327C38[];
extern u8 sGameMode;
extern u8 *gVehicleManager;
extern f32 D_80343F0C[];
extern f32 D_80343F10;
extern f32 D_80343F14;
extern f32 D_80343F18;
extern f32 D_80343F1C;
extern f32 D_80343F20;
extern f32 D_80343F24;
extern f32 D_80343F28;
extern f32 D_80343F2C;
extern f32 D_80343F30;
extern f32 D_80343F34[];
extern f32 D_80343F38;
extern f32 D_80343F3C[];
extern f32 D_80343F40[];
extern f32 D_80343F44;
extern f32 D_80343F48[];
extern f32 D_80343F4C[];
extern f32 D_80343F50;
extern f32 D_80343F54[];
extern f32 D_80343F58[];
extern f32 D_80343F5C;
extern f32 D_80343F60[];
extern f32 D_80343F64[];
extern u8 gCoinPresetIndex;
extern u8 sMusicVolumeLevel;
}
struct Veh { u8 pad[0x1A0];
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void s8(f32, f32 *);
    virtual void v9(); virtual void v10(); virtual void v11();
    virtual void s12(void *);
};
struct Body { u8 pad[0xD8];
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual f32 s11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18();
    virtual void s19(f32);
    virtual void v20();
    virtual void s21(void *);
    virtual void v22(); virtual void v23();
    virtual void s24(f32);
};
struct Other { u8 pad[0x6C];
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17(); virtual void v18(); virtual void v19();
    virtual void s20(void *);
};
struct Part { u8 pad[0xB0];
    virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9();
    virtual void s10(f32);
    virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void s15();
};
#define F(p, T, off) (*(T *)((u8 *)(p) + (off)))
#define MGR gVehicleManager
#define SND (gVehicleManager + 0x8F4)

inline void stopPart(u8 *o) {
    F(o, s16, 0x1B4) = 0;
    ((Part *) (o + 0x50))->s15();
}
inline s32 pickState(s32 kind) {
    return (kind == 5) ? 5 : 0xB;
}
inline u8 *objectSlot(s32 i) { do { return getObjectSlot(MGR, i); } while (0); }
struct Mgr2 {
    f32 getAA(u8 *self) { return getApproxActorDistance(self, (u8 *) this + 0x365C); }
    f32 getAB(u8 *self) { return getApproxActorDistance(self, (u8 *) this + 0x4E3C); }
    f32 calcA(u8 *self) { return calcTargetAspect(self, (u8 *) this + 0x365C); }
    f32 calcB(u8 *self) { return calcTargetAspect(self, (u8 *) this + 0x4E3C); }
};
/* Per-frame update for one vehicle in combat: updates its movement and damage, queues its speech and engine sounds, locks on to targets, applies collision jitter from nearby vehicles, and returns 1 while it is still active. */ extern "C" s32 updateVehicleCombat(u8 *arg0, f32 arg1, s32 arg2) {
    s32 result;
    f32 m0[16];
    f32 m1[16];
    f32 m2[16];
    f32 m3[16];
    f32 link;
    f32 ratio;
    s16 flag;
    s32 band1;
    s32 band2;
    f32 a;
    f32 b;
    s32 sector;
    s32 i;
    s16 cnt;
    u8 *o;
    s32 padX;
    f32 ma[16];
    f32 mb[16];
    s32 dead;
    s32 hit1;
    s32 hit2;
    s32 hit3;
    s32 pad21C;
    s32 stage;
    u8 mode;
    void *pp;
    s32 padE[11];
    f32 z;
    f32 y;
    f32 x;
    Vols vols;
    f32 mc[16];
    f32 md[16];
    s32 pad13C;
    f32 me[16];
    f32 mf[16];
    u8 *p;
    u8 *q;
    f32 v;
    u8 *self8F4;
    s32 any1;
    s32 padM;
    s32 alive;
    u8 *fx;

    (void)padX; (void)pad21C; (void)padE; (void)y; (void)x; (void)pad13C;

    link = updateTargetLink(arg0);
    ratio = F(arg0, f32, 0x4C) / F(arg0, f32, 0x48);
    mode = sGameMode;
    if (F(arg0, u8, 0x8F1) == 0) {
        do { (((Veh *) arg0)->s12(arg0 + 0x8F4)); } while (0);
        F(arg0, u8, 0x8F1) = 1;
    }
    self8F4 = arg0 + 0x8F4;
    result = updateVehicleObject(arg0, arg1, arg2);
    do { (((Veh *) arg0)->s12(m0)); } while (0);
    setVehicleSecondEngineSound(arg0, (u8) (F(arg0, s16, 0x60) == 1));
    setVehicleEngineSound(arg0, (u8) (F(arg0, s16, 0x60) == 3));
    F(arg0, f32, 0x8C) = getSubObjectF32(F(arg0, u8 *, 0xC));
    do { F(arg0, f32, 0x90) = (((Body *) F(arg0, u8 *, 0xC))->s11()); } while (0);
    if (F(arg0, f32, 0x8C) > 0.0f) {
        v = F(arg0, f32, 0x90) / F(arg0, f32, 0x8C);
    } else {
        v = 0.0f;
    }
    do { (((Veh *) arg0)->s8(v, m0)); } while (0);
    do { (((Veh *) arg0)->s12(m3)); } while (0);
    do { (((Veh *) arg0)->s12(m1)); } while (0);
    do { (((Veh *) arg0)->s12(m2)); } while (0);
    mtxTranslateBy(m1, 0.0f, -15.0f, 2.0f);
    mtxTranslateBy(m2, 0.0f, 15.0f, -1.0f);
    a = 0.0174533f * (F(arg0, f32, 0x7BC) * 20.0f);
    b = 0.0174533f * (F(arg0, f32, 0x7C0) * 20.0f);
    mtxRotateAxis(m3, a, 'z');
    mtxRotateAxis(m3, F(arg0, f32, 0x5E0) + F(arg0, f32, 0x658), 'x');
    mtxRotateAxis(m3, F(arg0, f32, 0x5E4) - a - b, 'y');
    updateObjectBursts(arg0 + 0xEDC, arg1, arg2, m3, link);
    updateObjectBursts(arg0 + 0x1070, arg1, arg2, m3, link);
    updateObjectBursts(arg0 + 0x1204, arg1, arg2, m3, link);
    updateObjectBursts(arg0 + 0x1398, arg1, arg2, m3, link);
    stage = F(MGR, s32, 0x7168);
    if (mode == 7) {
        o = getActiveVehicle(MGR);
        do { (((Other *) o)->s20(m0)); } while (0);
        if ((m0[13] < -3500.0f) || ((m0[13] < -2140.0f) && (m0[14] > 250.0f))) {
            F(arg0, u8, 0x24) = 1;
            do { (((Body *) F(arg0, u8 *, 0xC))->s24(1.0f)); } while (0);
            triggerVehicleRumble(MGR, arg0, 0.1f);
            if (F(arg0, f32, 0x50) == 0.0f) {
                spawnUniqueWeapon(MGR, arg0);
            }
        }
    }
    if ((getVehicleActive(objectSlot(1)) != 0) && (F(arg0, u8, 0x968) != 0)) {
        i = getVehicleState(arg0);
        flag = (u8) isKindScoreReached(i, mode);
        if (F(arg0, f32, 0x4C) <= 1.0f) {
            tryQueueSpeakerSentence(arg0);
            flag = 0;
            if ((F(arg0, s32, 0x14) == 2) && !(result != 0)) {
                setActorAnimState(arg0, 1);
                for (sector = 0; sector != 0xC; sector += 4) {
                    if ((arg0 != F(MGR + sector, u8 *, 0x6EEC)) && (getVehicleActive(F(MGR + sector, u8 *, 0x6EEC)) == 0)) {
                        flag++;
                    }
                }
                if (flag == 2) {
                    queueAnimClip(SND, 0x3B, 0.5f, 1.0f);
                    queueAnimClip(SND, 0x90, 0.05f, 1.0f);
                    queueAnimClip(SND, 0x91, 0.05f, 1.0f);
                }
            }
        } else if ((ratio < 0.1f) && (F(arg0, u8, 0x95A) == 0)) {
            if (F(arg0, u8, 0x1D) != 0) {
                queueAnimClip(SND, 0x27, 0.05f, 1.0f);
            }
            F(arg0, u8, 0x95A) = 1;
        } else if ((ratio < 0.5f) && (F(arg0, u8, 0x959) == 0)) {
            if (getObjectSlot(MGR, 1) == arg0) {
                checkAndQueueSentence(arg0);
            } else if (F(arg0, u8, 0x968) != 0) {
                p = getObjectSlot(MGR, 1);
                v = computeHeadingDeltaToTarget(p, arg0);
                sector = getAngleSectorEntry(MGR, v);
                if (getVehicleState(arg0) != 2) {
                    checkAndQueueSentence(arg0);
                }
                if (flag != 0) {
                    tryQueueSpeakerSecondSentence(arg0);
                }
                queueAnimClip(SND, 0x3B, 0.05f, 1.0f);
                if (F(arg0, s32, 0x944) != 0xFF) {
                    queueAnimClip(SND, F(arg0, s32, 0x944), 0.05f, 1.0f);
                }
                if (F(arg0, s32, 0x948) != 0xFF) {
                    queueAnimClip(SND, F(arg0, s32, 0x948), 0.05f, 1.0f);
                }
                queueAnimClip(SND, 0x94, 0.05f, 1.0f);
                if ((sector != 0xFF) && (sector != 0x3B)) {
                    queueAnimClip(SND, sector, 0.05f, 1.0f);
                    queueAnimClip(SND, 0x96, 0.05f, 1.0f);
                }
                p = getObjectSlot(MGR, 1);
                v = getApproxActorDistance(p, arg0);
                if (3000.0f < v) {
                    p = getObjectSlot(MGR, 1);
                    v = getApproxActorDistance(p, arg0);
                    sector = classifyAbsDistanceBand(MGR, v);
                    if (sector != 0xFF) {
                        queueAnimClip(SND, 0x97, 0.05f, 1.0f);
                        queueAnimClip(SND, sector, 0.05f, 1.0f);
                    }
                }
                p = getObjectSlot(MGR, 1);
                v = getTargetElevation(p, arg0);
                classifyOffsetBand(MGR, v, &band1, &band2);
                if (band1 != 0x3B) {
                    queueAnimClip(SND, 0x98, 0.05f, 1.0f);
                    queueAnimClip(SND, band1, 0.05f, 1.0f);
                    queueAnimClip(SND, 0x95, 0.05f, 1.0f);
                }
                if (band2 != 0x3B) {
                    queueAnimClip(SND, band2, 0.05f, 1.0f);
                    queueAnimClip(SND, 0x3B, 0.05f, 1.0f);
                }
                if (getVehicleState(arg0) == 2) {
                    checkAndQueueSentence(arg0);
                }
            }
            F(arg0, u8, 0x959) = 1;
        }
    }
    
    if (F(arg0, u8, 0x1D) != 0) {
        if (F(arg0, f32, 0x4C) <= 1.0f) {
            if (getSubObjState(MGR, arg0) != 0xA) {
                setSlotFieldValue(MGR, arg0, 0xA);
                updateVehicleAimPoint(arg0, m0);
            }
            if (sGameMode == 0xC) {
                if (F(arg0, u8, 0x940) == 0) {
                    p = getAuxSlot(MGR, 1);
                    q = getAuxSlot(MGR, 2);
                    setEmitterActive(p, 0);
                    setEmitterActive(q, 0);
                    F(arg0, u8, 0x940) = 1;
                    vols = *(Vols *) D_80327C38;
                    v = vols.v[sMusicVolumeLevel];
 playMusicTrack(MGR + 0x6B8, 0x1A, v);
                }
                if (getObjectSlot(MGR, 1) != arg0) {
                    o = getObjectSlot(MGR, 1);
                    do { (((Veh *) o)->s12(md)); } while (0);
                    mtxCopy(mc, md);
                    a = mc[12];
                    b = mc[13];
                    z = mc[14];
                    math_mtx4Identity(mc);
                    mc[12] = a;
                    mc[13] = b;
                    mc[14] = z;
                    mtxRotateAxis(mc, F(arg0, f32, 0x7D4), 'z');
                    mtxTranslateBy(mc, 0.0f, 50.0f, 0.0f);
                    p = getObjectSlot(MGR, 1);
                    setVehicleMoveTarget(MGR, p, mc[12], mc[13], mc[14]);
                    F(arg0, f32, 0x7D4) += 0.015707964f;
                }
                if (getObjectSlot(MGR, 2) != arg0) {
                    o = getObjectSlot(MGR, 2);
                    do { (((Veh *) o)->s12(mf)); } while (0);
                    mtxCopy(me, mf);
                    a = me[12];
                    b = me[13];
                    z = me[14];
                    math_mtx4Identity(me);
                    me[12] = a;
                    me[13] = b;
                    me[14] = z;
                    mtxRotateAxis(me, F(arg0, f32, 0x7D4), 'z');
                    mtxTranslateBy(me, 0.0f, 50.0f, 0.0f);
                    p = getObjectSlot(MGR, 2);
                    setVehicleMoveTarget(MGR, p, me[12], me[13], me[14]);
                    F(arg0, f32, 0x7D4) += 0.015707964f;
                }
            }
        }
        math_mtx4Mult(ma, m0, arg0 + 0x548);
        math_mtx4Mult(mb, m0, arg0 + 0x588);
        hit1 = lockOnTarget(MGR, ma, m1, 0.0f, 2.0f, F(arg0, s32, 0x14), 1);
        hit2 = lockOnTarget(MGR, mb, m2, 0.0f, 2.0f, F(arg0, s32, 0x14), 1);
        hit3 = lockOnTarget(MGR, m0, self8F4, 0.0f, 2.0f, F(arg0, s32, 0x14), 1);
        any1 = hit1 != 0;
        if (((any1 != 0) || (hit2 != 0) || (hit3 != 0)) && ((isSlotStateFour() == 0) || ((hit1 != 5) && (hit2 != 5) && (hit3 != 5))) && ((mode == 3) || ((any1 != 0) && (hit1 != 2)) || ((hit2 != 0) && (hit2 != 2)) || ((hit3 != 0) && (hit3 != 2)))) {
            F(arg0, u8, 0x24) = 1;
            if ((hit3 != 0) && (hit3 != 2)) {
                do { (((Body *) F(arg0, u8 *, 0xC))->s19(0.0f)); } while (0);
            }
        }
        if (F(arg0, u8, 0x24) == 0) {
            if ((stage != 4) && (stage != 5) && (mode != 7)) {
                a = getStageMaxValue(MGR, ma[12], ma[13]);
                b = getStageMaxValue(MGR, mb[12], mb[13]);
                if (((ma[14] - a) < 1.0f) || ((mb[14] - b) < 1.0f)) {
                    F(arg0, u8, 0x24) = 1;
                }
            } else if ((stage == 5) && (mode != 7) && ((ma[14] <= 0.0f) || (mb[14] <= 0.0f))) {
                F(arg0, u8, 0x24) = 1;
            }
        }
        for (i = 0; i < F(MGR, u8, 0x6FB8); i++) {
            if ((F(MGR + i * 4, u8 *, 0x6F94) != 0) && (getVehicleActive(F(MGR + i * 4, u8 *, 0x6F94)) != 0)) {
                b = getApproxActorDistance(arg0, F(MGR + i * 4, u8 *, 0x6F94));
                a = updateTargetLink(F(MGR + i * 4, u8 *, 0x6F94));
                v = updateTargetLinkAlt(F(MGR + i * 4, u8 *, 0x6F94));
                if ((b < (a * v * v * 0.1f)) && (calcTargetAspect(arg0, F(MGR + i * 4, u8 *, 0x6F94)) < 0.0523599f)) {
                    jitterObjAngles(arg0 + 0x1A4, (0.2f * a) / b);
                    triggerVehicleRumble(MGR, arg0, 0.1f);
                }
            }
        }
        for (i = 0; i < F(MGR, u8, 0x6EFC); i++) {
            if ((F(MGR + i * 4, u8 *, 0x6EEC) != 0) && (getVehicleActive(F(MGR + i * 4, u8 *, 0x6EEC)) != 0)) {
                b = getApproxActorDistance(arg0, F(MGR + i * 4, u8 *, 0x6EEC));
                a = updateTargetLink(F(MGR + i * 4, u8 *, 0x6EEC));
                v = updateTargetLinkAlt(F(MGR + i * 4, u8 *, 0x6EEC));
                if ((b < (a * v * v * 0.1f)) && (calcTargetAspect(arg0, F(MGR + i * 4, u8 *, 0x6EEC)) < 0.0523599f)) {
                    jitterObjAngles(arg0 + 0x1A4, (0.2f * a) / b);
                    triggerVehicleRumble(MGR, arg0, 0.1f);
                }
            }
        }
        if (arg0 == MGR + 0x365C) {
            if ((MGR + 0x4E3C != 0) && (getVehicleActive(MGR + 0x4E3C) != 0)) {
                b = ((Mgr2 *) MGR)->getAB(arg0);
                a = updateTargetLink(MGR + 0x4E3C);
                v = updateTargetLinkAlt(MGR + 0x4E3C);
                if ((b < (a * v * v * 0.1f)) && (((Mgr2 *) MGR)->calcB(arg0) < 0.0523599f)) {
                    jitterObjAngles(arg0 + 0x1A4, (0.2f * a) / b);
                    triggerVehicleRumble(MGR, arg0, 0.1f);
                }
            }
        } else if (arg0 == MGR + 0x4E3C) {
            if ((MGR + 0x365C != 0) && (getVehicleActive(MGR + 0x365C) != 0)) {
                b = ((Mgr2 *) MGR)->getAA(arg0);
                a = updateTargetLink(MGR + 0x365C);
                v = updateTargetLinkAlt(MGR + 0x365C);
                if ((b < (a * v * v * 0.1f)) && (((Mgr2 *) MGR)->calcA(arg0) < 0.0523599f)) {
                    jitterObjAngles(arg0 + 0x1A4, (0.2f * a) / b);
                    triggerVehicleRumble(MGR, arg0, 0.1f);
                }
            }
        }
    } else if (mode != 9) {
        hit2 = lockOnTarget(MGR, self8F4, m0, 0.0f, 2.0f, F(arg0, s32, 0x14), 1);
        if ((hit2 != 0) && ((isSlotStateFour() == 0) || (hit2 != 5)) && ((mode == 3) || ((hit2 != 0) && (hit2 != 2)))) {
            F(arg0, u8, 0x24) = 1;
            do { (((Body *) F(arg0, u8 *, 0xC))->s19(0.0f)); } while (0);
        }
        if (F(arg0, u8, 0x24) == 0) {
            if ((stage != 4) && (stage != 5) && (mode != 7)) {
                if (m0[14] < getStageMaxValue(MGR, m0[12], m0[13])) {
                    F(arg0, u8, 0x24) = 1;
                }
            }
        } else if ((stage == 5) && (mode != 7) && (m0[14] <= 0.0f)) {
            F(arg0, u8, 0x24) = 1;
        }
    }
    if (F(arg0, u8, 0x24) != 0) {
        stopEmitterSlot(SND, arg0 + 0x788);
        if ((getObjFloat10(F(arg0, u8 *, 0xC)) == 0.0f) && (F(arg0, u8, 0x77D) != 0)) {
            clearEntityFlags(F(arg0, s32, 4), 3);
            F(arg0, u8, 0x77D) = 0;
            do { (((Part *) (arg0 + 0x2B8))->s10(0.0f)); } while (0);
            do { (((Part *) (arg0 + 0x3A8))->s10(0.0f)); } while (0);
        }
        F(arg0, s8, 0x541) = 0;
        if (F(arg0, u8, 0x1D) != 0) {
            dead = !(result != 0);
            func_802AB0D4(MGR);
            if (F(arg0, u8, 0x790) == 0) {
                stopPart(F(arg0, u8 *, 0x770));
                setObjSoundActive(F(arg0, u8 *, 0x770), 0);
                stopPart(F(arg0, u8 *, 0x774));
                setObjSoundActive(F(arg0, u8 *, 0x774), 0);
                startSoundEmitter(SND, arg0 + 0x780, 0x23, sumVarArgs(0x1388, 0), 0x38);
                updateEmitterMtx(SND, arg0 + 0x780, m0);
                F(arg0, u8, 0x790) = 1;
            }
            if (getSubObjState(MGR, arg0) != 0xA) {
                setSlotFieldValue(MGR, arg0, 0xA);
                F(arg0, f32, 0x5F0) = arg1 + 7.0f;
                F(arg0, f32, 0x5F4) = arg1 + 0.25f;
                updateVehicleAimPoint(arg0, m0);
                mtxTranslateBy(m0, 0.0f, -link * 0.25f, 0.0f);
                do { (((Body *) F(arg0, u8 *, 0xC))->s21(m0)); } while (0);
                setSubObjActive(F(arg0, u8 *, 0xC), 1);
            }
            if (F(arg0, f32, 0x5F4) <= arg1) {
                F(arg0, f32, 0x5F4) = arg1 + 100.0f;
                setSubObjActive(F(arg0, u8 *, 0xC), 0);
                f32 mg[16];
                math_mtx4Identity(mg);
                mg[12] = m0[12];
                mg[13] = m0[13];
                mg[14] = m0[14];
                fx = (u8 *) spawnEffectObj(MGR, mg, 2, 0.1f);
                if (fx != 0) {
                    setObjScale(fx, F(arg0, f32, 0xA8) * 0.5f);
                }
            }
            if ((dead != 0) || (F(arg0, f32, 0x5F0) < arg1)) {
                if (gCoinPresetIndex == 2) {
                    F(arg0, f32, 0x4C) -= F(arg0, f32, 0x48) * 0.1f;
                } else if (gCoinPresetIndex == 3) {
                    F(arg0, f32, 0x4C) -= F(arg0, f32, 0x48) * 0.25f;
                }
                if (F(arg0, f32, 0x4C) > 1.0f) {
                    func_802E7914(arg0);
                    result = 1;
                } else {
                    result = 0;
                }
                
            }
        } else if (!(result != 0)) {
            if (gCoinPresetIndex == 2) {
                F(arg0, f32, 0x4C) -= F(arg0, f32, 0x48) * 0.25f;
            } else if (gCoinPresetIndex == 3) {
                F(arg0, f32, 0x4C) -= F(arg0, f32, 0x48) * 0.5f;
            }
            if (F(arg0, f32, 0x4C) > 0.0f) {
                func_802E7914(arg0);
                result = 1;
            } else {
                result = 0;
            }
            
        }
    }
    if (F(arg0, u8, 0x24) == 0) {
        func_802DFB18(arg0, arg2, self8F4);
        if ((F(arg0, u8, 0x1D) != 0) && (F(arg0, f32, 0x4C) > 1.0f)) {
            if (F(arg0, u8, 0x5F8) != 0) {
                if (startSoundEmitter(SND, arg0 + 0x788, 0x27, sumVarArgs(0x1388, 0), 0x38) != 0) {
                    setVehicleSlotFlag(SND, arg0 + 0x788, 0);
                }
                updateEmitterMtx(SND, arg0 + 0x788, m0);
                setSlotFieldValue(MGR, arg0, pickState(F(arg0, s32, 0xF0)));
            } else if ((F(arg0, u8, 0x5F9) != 0) && (F(arg0, f32, 0x5EC) < arg1)) {
                if (startSoundEmitter(SND, arg0 + 0x788, 0x27, sumVarArgs(0x1388, 0), 0x38) != 0) {
                    setVehicleSlotFlag(SND, arg0 + 0x788, 0);
                }
                updateEmitterMtx(SND, arg0 + 0x788, m0);
                F(arg0, f32, 0x5EC) = arg1 + 5.0f;
            }
        }
    }
    updateShadowObj(arg0 + 0x498, arg0);
    if (!(result != 0)) {
        if ((F(arg0, s32, 0x14) == 2) && (F(arg0, u8, 0x1D) == 0)) {
            func_8030C9EC(F(arg0, u8, 0x1B));
        }
    }
    do { (((Veh *) arg0)->s12(self8F4)); } while (0);
    return result;
}

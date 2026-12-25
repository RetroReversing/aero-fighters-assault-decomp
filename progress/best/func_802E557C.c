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
s32 probeActorTerrainHits(u8 *, s32, u8 *);
s32 updateVehicleAimPoint(u8 *, f32 *);
s32 resetVehicleLayout(u8 *);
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
s32 func_8030A56C(s32, s32);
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
typedef struct { f32 v[7]; } Vols;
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
typedef struct { s16 d; s16 i; void *f; } Mptr;
#define VP(o, off) (*(Mptr **)((u8 *)(o) + (off)))
#define F(p, T, off) (*(T *)((u8 *)(p) + (off)))
#define MGR gVehicleManager
#define SND (gVehicleManager + 0x8F4)
#define VC(RT, vt, fo) ((RT (*)())F(vt, void *, fo))
#define VTHIS(obj, vt, fo) (F(vt, s16, (fo) - 4) + (u8 *)(obj))

s32 func_802E557C(u8 *arg0, f32 arg1, s32 arg2) {
    s32 result;
    f32 m0[16];
    f32 m1[16];
    f32 m2[16];
    f32 m3[16];
    f32 link;
    f32 ratio;
    s32 flag;
    s32 band1;
    s32 band2;
    f32 a;
    f32 b;
    s32 sector;
    s32 i;
    s16 cnt;
    u8 *o;
    f32 ma[16];
    f32 mb[16];
    s32 pad22C;
    s32 hit1;
    s32 hit2;
    s32 hit3;
    s32 pad21C;
    s32 stage;
    s16 mode;
    void *pp;
    s32 padE[9];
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
    s32 padB[5];
    f32 mg[16];
    u8 *self8F4;
    s32 any1;
    s32 mode2;
    s32 alive;

    (void)pad22C; (void)pad21C; (void)padE; (void)y; (void)x; (void)padB; (void)pad13C;

    pp = &alive;
    link = updateTargetLink(arg0);
    ratio = F(arg0, f32, 0x4C) / F(arg0, f32, 0x48);
    mode = sGameMode;
    if (F(arg0, u8, 0x8F1) == 0) {
        do { ((void (*)(u8 *, void *)) VP(arg0, 0x1A0)[12].f)(VP(arg0, 0x1A0)[12].d + (u8 *) (arg0), arg0 + 0x8F4); } while (0);
        F(arg0, u8, 0x8F1) = 1;
    }
    self8F4 = arg0 + 0x8F4;
    result = updateVehicleObject(arg0, arg1, arg2);
    do { ((void (*)(u8 *, void *)) VP(arg0, 0x1A0)[12].f)(VP(arg0, 0x1A0)[12].d + (u8 *) (arg0), m0); } while (0);
    setVehicleSecondEngineSound(arg0, (u8) (F(arg0, s16, 0x60) == 1));
    setVehicleEngineSound(arg0, (u8) (F(arg0, s16, 0x60) == 3));
    F(arg0, f32, 0x8C) = getSubObjectF32(F(arg0, u8 *, 0xC));
    do { F(arg0, f32, 0x90) = ((f32 (*)(u8 *)) VP(F(arg0, u8 *, 0xC), 0xD8)[11].f)(VP(F(arg0, u8 *, 0xC), 0xD8)[11].d + (u8 *) (F(arg0, u8 *, 0xC))); } while (0);
    if (F(arg0, f32, 0x8C) > 0.0f) {
        v = F(arg0, f32, 0x90) / F(arg0, f32, 0x8C);
    } else {
        v = 0.0f;
    }
    do { ((void (*)(u8 *, f32, f32 *)) VP(arg0, 0x1A0)[8].f)(VP(arg0, 0x1A0)[8].d + (u8 *) (arg0), v, m0); } while (0);
    do { ((void (*)(u8 *, void *)) VP(arg0, 0x1A0)[12].f)(VP(arg0, 0x1A0)[12].d + (u8 *) (arg0), m3); } while (0);
    do { ((void (*)(u8 *, void *)) VP(arg0, 0x1A0)[12].f)(VP(arg0, 0x1A0)[12].d + (u8 *) (arg0), m1); } while (0);
    do { ((void (*)(u8 *, void *)) VP(arg0, 0x1A0)[12].f)(VP(arg0, 0x1A0)[12].d + (u8 *) (arg0), m2); } while (0);
    mtxTranslateBy(m1, 0.0f, -15.0f, 2.0f);
    mtxTranslateBy(m2, 0.0f, 15.0f, -1.0f);
    a = 0.0174533f * (F(arg0, f32, 0x7BC) * 20.0f);
    b = 0.0174533f * (F(arg0, f32, 0x7C0) * 20.0f);
    mtxRotateAxis(m3, a, 'z');
    mtxRotateAxis(m3, F(arg0, f32, 0x658) + F(arg0, f32, 0x5E0), 'x');
    mtxRotateAxis(m3, F(arg0, f32, 0x5E4) - a - b, 'y');
    updateObjectBursts(arg0 + 0xEDC, arg1, arg2, m3, link);
    updateObjectBursts(arg0 + 0x1070, arg1, arg2, m3, link);
    updateObjectBursts(arg0 + 0x1204, arg1, arg2, m3, link);
    updateObjectBursts(arg0 + 0x1398, arg1, arg2, m3, link);
    stage = F(MGR, s32, 0x7168);
    mode2 = mode;
    if (mode == 7) {
        o = getActiveVehicle(MGR);
        do { ((void (*)(u8 *, void *)) VP(o, 0x6C)[20].f)(VP(o, 0x6C)[20].d + (u8 *) (o), m0); } while (0);
        if ((m0[13] < -3500.0f) || ((m0[13] < -2140.0f) && (m0[14] > 250.0f))) {
            F(arg0, u8, 0x24) = 1;
            do { ((void (*)(u8 *, f32)) VP(F(arg0, u8 *, 0xC), 0xD8)[24].f)(VP(F(arg0, u8 *, 0xC), 0xD8)[24].d + (u8 *) (F(arg0, u8 *, 0xC)), 1.0f); } while (0);
            triggerVehicleRumble(MGR, arg0, 0.1f);
            if (F(arg0, f32, 0x50) == 0.0f) {
                spawnUniqueWeapon(MGR, arg0);
            }
        }
    }
    if ((getVehicleActive(getObjectSlot(MGR, 1)) != 0) && (F(arg0, u8, 0x968) != 0)) {
        mode = (u8) func_8030A56C((u8) getVehicleState(arg0), mode);
        if (F(arg0, f32, 0x4C) <= 1.0f) {
            tryQueueSpeakerSentence(arg0);
            cnt = 0;
            if ((F(arg0, s32, 0x14) == 2) && (result == 0)) {
                setActorAnimState(arg0, 1);
                for (sector = 0; sector != 0xC; sector += 4) {
                    if ((arg0 != F(MGR + sector, u8 *, 0x6EEC)) && (getVehicleActive(F(MGR + sector, u8 *, 0x6EEC)) == 0)) {
                        cnt++;
                    }
                }
                if (cnt == 2) {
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
                sector = getAngleSectorEntry(MGR, computeHeadingDeltaToTarget(getObjectSlot(MGR, 1), arg0));
                if (getVehicleState(arg0) != 2) {
                    checkAndQueueSentence(arg0);
                }
                if (mode != 0) {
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
                if (3000.0f < getApproxActorDistance(getObjectSlot(MGR, 1), arg0)) {
                    sector = classifyAbsDistanceBand(MGR, getApproxActorDistance(getObjectSlot(MGR, 1), arg0));
                    if (sector != 0xFF) {
                        queueAnimClip(SND, 0x97, 0.05f, 1.0f);
                        queueAnimClip(SND, sector, 0.05f, 1.0f);
                    }
                }
                classifyOffsetBand(MGR, getTargetElevation(getObjectSlot(MGR, 1), arg0), &band1, &band2);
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
    alive = result != 0;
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
                    do { ((void (*)(u8 *, void *)) VP(o, 0x1A0)[12].f)(VP(o, 0x1A0)[12].d + (u8 *) (o), md); } while (0);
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
                    setVehicleMoveTarget(MGR, getObjectSlot(MGR, 1), mc[12], mc[13], mc[14]);
                    F(arg0, f32, 0x7D4) += 0.015707964f;
                }
                if (getObjectSlot(MGR, 2) != arg0) {
                    o = getObjectSlot(MGR, 2);
                    do { ((void (*)(u8 *, void *)) VP(o, 0x1A0)[12].f)(VP(o, 0x1A0)[12].d + (u8 *) (o), mf); } while (0);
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
                    setVehicleMoveTarget(MGR, getObjectSlot(MGR, 2), me[12], me[13], me[14]);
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
        if (((any1 != 0) || (hit2 != 0) || (hit3 != 0)) && ((isSlotStateFour() == 0) || ((hit1 != 5) && (hit2 != 5) && (hit3 != 5))) && ((mode2 == 3) || ((any1 != 0) && (hit1 != 2)) || ((hit2 != 0) && (hit2 != 2)) || ((hit3 != 0) && (hit3 != 2)))) {
            F(arg0, u8, 0x24) = 1;
            if ((hit3 != 0) && (hit3 != 2)) {
                do { ((void (*)(u8 *, f32)) VP(F(arg0, u8 *, 0xC), 0xD8)[19].f)(VP(F(arg0, u8 *, 0xC), 0xD8)[19].d + (u8 *) (F(arg0, u8 *, 0xC)), 0.0f); } while (0);
            }
        }
        if (F(arg0, u8, 0x24) == 0) {
            if ((stage != 4) && (stage != 5) && (mode2 != 7)) {
                a = getStageMaxValue(MGR, ma[12], ma[13]);
                b = getStageMaxValue(MGR, mb[12], mb[13]);
                if (((ma[14] - a) < 1.0f) || ((mb[14] - b) < 1.0f)) {
                    F(arg0, u8, 0x24) = 1;
                }
            } else if ((stage == 5) && (mode2 != 7) && ((ma[14] <= 0.0f) || (mb[14] <= 0.0f))) {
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
                b = getApproxActorDistance(arg0, MGR + 0x4E3C);
                a = updateTargetLink(MGR + 0x4E3C);
                v = updateTargetLinkAlt(MGR + 0x4E3C);
                if ((b < (a * v * v * 0.1f)) && (calcTargetAspect(arg0, MGR + 0x4E3C) < 0.0523599f)) {
                    jitterObjAngles(arg0 + 0x1A4, (0.2f * a) / b);
                    triggerVehicleRumble(MGR, arg0, 0.1f);
                }
            }
        } else if (arg0 == MGR + 0x4E3C) {
            if ((MGR + 0x365C != 0) && (getVehicleActive(MGR + 0x365C) != 0)) {
                b = getApproxActorDistance(arg0, MGR + 0x365C);
                a = updateTargetLink(MGR + 0x365C);
                v = updateTargetLinkAlt(MGR + 0x365C);
                if ((b < (a * v * v * 0.1f)) && (calcTargetAspect(arg0, MGR + 0x365C) < 0.0523599f)) {
                    jitterObjAngles(arg0 + 0x1A4, (0.2f * a) / b);
                    triggerVehicleRumble(MGR, arg0, 0.1f);
                }
            }
        }
    } else if (mode2 != 9) {
        hit2 = lockOnTarget(MGR, self8F4, m0, 0.0f, 2.0f, F(arg0, s32, 0x14), 1);
        if ((hit2 != 0) && ((isSlotStateFour() == 0) || (hit2 != 5)) && ((mode2 == 3) || ((hit2 != 0) && (hit2 != 2)))) {
            F(arg0, u8, 0x24) = 1;
            do { ((void (*)(u8 *, f32)) VP(F(arg0, u8 *, 0xC), 0xD8)[19].f)(VP(F(arg0, u8 *, 0xC), 0xD8)[19].d + (u8 *) (F(arg0, u8 *, 0xC)), 0.0f); } while (0);
        }
        if (F(arg0, u8, 0x24) == 0) {
            if ((stage != 4) && (stage != 5) && (mode2 != 7)) {
                if (m0[14] < getStageMaxValue(MGR, m0[12], m0[13])) {
                    F(arg0, u8, 0x24) = 1;
                }
            }
        } else if ((stage == 5) && (mode2 != 7) && (m0[14] <= 0.0f)) {
            F(arg0, u8, 0x24) = 1;
        }
    }
    if (F(arg0, u8, 0x24) != 0) {
        stopEmitterSlot(SND, arg0 + 0x788);
        if ((getObjFloat10(F(arg0, u8 *, 0xC)) == 0.0f) && (F(arg0, u8, 0x77D) != 0)) {
            clearEntityFlags(F(arg0, s32, 4), 3);
            F(arg0, u8, 0x77D) = 0;
            do { ((void (*)(u8 *, f32)) VP((arg0 + 0x2B8), 0xB0)[10].f)(VP((arg0 + 0x2B8), 0xB0)[10].d + (u8 *) ((arg0 + 0x2B8)), 0.0f); } while (0);
            do { ((void (*)(u8 *, f32)) VP((arg0 + 0x3A8), 0xB0)[10].f)(VP((arg0 + 0x3A8), 0xB0)[10].d + (u8 *) ((arg0 + 0x3A8)), 0.0f); } while (0);
        }
        F(arg0, s8, 0x541) = 0;
        if (F(arg0, u8, 0x1D) != 0) {
            func_802AB0D4(MGR);
            if (F(arg0, u8, 0x790) == 0) {
                o = F(arg0, u8 *, 0x770);
                F(o, s16, 0x1B4) = 0;
                do { ((void (*)(u8 *)) VP((o + 0x50), 0xB0)[15].f)(VP((o + 0x50), 0xB0)[15].d + (u8 *) ((o + 0x50))); } while (0);
                setObjSoundActive(F(arg0, u8 *, 0x770), 0);
                o = F(arg0, u8 *, 0x774);
                F(o, s16, 0x1B4) = 0;
                do { ((void (*)(u8 *)) VP((o + 0x50), 0xB0)[15].f)(VP((o + 0x50), 0xB0)[15].d + (u8 *) ((o + 0x50))); } while (0);
                setObjSoundActive(F(arg0, u8 *, 0x774), 0);
                startSoundEmitter(SND, arg0 + 0x780, 0x23, sumVarArgs(0x1388, 0), 0x38);
                updateEmitterMtx(SND, arg0 + 0x780, m0);
                F(arg0, u8, 0x790) = 1;
            }
            if (getSubObjState(MGR, arg0) != 0xA) {
                setSlotFieldValue(MGR, arg0, 0xA);
                F(arg0, f32, 0x5F4) = arg1 + 0.25f;
                F(arg0, f32, 0x5F0) = arg1 + 7.0f;
                updateVehicleAimPoint(arg0, m0);
                mtxTranslateBy(m0, 0.0f, -link * 0.25f, 0.0f);
                do { ((void (*)(u8 *, void *)) VP(F(arg0, u8 *, 0xC), 0xD8)[21].f)(VP(F(arg0, u8 *, 0xC), 0xD8)[21].d + (u8 *) (F(arg0, u8 *, 0xC)), m0); } while (0);
                setSubObjActive(F(arg0, u8 *, 0xC), 1);
            }
            if (F(arg0, f32, 0x5F4) <= arg1) {
                F(arg0, f32, 0x5F4) = arg1 + 100.0f;
                setSubObjActive(F(arg0, u8 *, 0xC), 0);
                math_mtx4Identity(mg);
                mg[12] = m0[12];
                mg[13] = m0[13];
                mg[14] = m0[14];
                o = (u8 *) spawnEffectObj(MGR, mg, 2, 0.1f);
                if (o != 0) {
                    setObjScale(o, F(arg0, f32, 0xA8) * 0.5f);
                }
            }
            if ((alive == 0) || (F(arg0, f32, 0x5F0) < arg1)) {
                if (gCoinPresetIndex == 2) {
                    F(arg0, f32, 0x4C) -= F(arg0, f32, 0x48) * 0.1f;
                } else if (gCoinPresetIndex == 3) {
                    F(arg0, f32, 0x4C) -= F(arg0, f32, 0x48) * 0.25f;
                }
                if (F(arg0, f32, 0x4C) > 1.0f) {
                    resetVehicleLayout(arg0);
                    result = 1;
                } else {
                    result = 0;
                }
                alive = result != 0;
            }
        } else if (alive == 0) {
            if (gCoinPresetIndex == 2) {
                F(arg0, f32, 0x4C) -= F(arg0, f32, 0x48) * 0.25f;
            } else if (gCoinPresetIndex == 3) {
                F(arg0, f32, 0x4C) -= F(arg0, f32, 0x48) * 0.5f;
            }
            if (F(arg0, f32, 0x4C) > 0.0f) {
                resetVehicleLayout(arg0);
                result = 1;
            } else {
                result = 0;
            }
            alive = result != 0;
        }
    }
    if (F(arg0, u8, 0x24) == 0) {
        probeActorTerrainHits(arg0, arg2, self8F4);
        if ((F(arg0, u8, 0x1D) != 0) && (F(arg0, f32, 0x4C) > 1.0f)) {
            if (F(arg0, u8, 0x5F8) != 0) {
                if (startSoundEmitter(SND, arg0 + 0x788, 0x27, sumVarArgs(0x1388, 0), 0x38) != 0) {
                    setVehicleSlotFlag(SND, arg0 + 0x788, 0);
                }
                updateEmitterMtx(SND, arg0 + 0x788, m0);
                setSlotFieldValue(MGR, arg0, (F(arg0, s32, 0xF0) == 5) ? 5 : 0xB);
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
    if ((alive == 0) && (F(arg0, s32, 0x14) == 2) && (F(arg0, u8, 0x1D) == 0)) {
        func_8030C9EC(F(arg0, u8, 0x1B));
    }
    do { ((void (*)(u8 *, void *)) VP(arg0, 0x1A0)[12].f)(VP(arg0, 0x1A0)[12].d + (u8 *) (arg0), self8F4); } while (0);
    return result;
}

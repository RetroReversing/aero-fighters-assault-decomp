void mtxTranslateBy(void *, f32, f32, f32);
s32 getObjField6FBC(void *);
void setVehicleMoveTarget(u8 *, s32, f32, f32, f32);
s32 classifyAbsDistanceBand(s32, f32);
void animQueueBegin(s32);
void queueAnimClip(void *, s32, f32, f32);
void animQueueEnd(s32);
void accumulateFadeTimer(f32);
u8 getVehicleActive(void *);
f32 getTargetElevation(void *, s32);
f32 getStatCurrent(void *);
f32 getApproxActorDistance(void *, s32);
void setObjWord2C(void *, s32);
void setObjWord34(void *, s32);
f32 computeHeadingDeltaToTarget(s32, s32);
void math_mtx4Identity(float *);
void debugPrintf(s32 a0, ...);
s32 getObjectSlot(s32, s32);
s32 getAngleSectorEntry(s32, f32);
void classifyOffsetBand(s32, f32, s32 *, s32 *);
void mtxRotateAxis(f32 *, s32, s32);
void func_8030888C(void *, s32, s32, s32, s32, s32, f32, s32);
extern u8 D_80327974;
extern u8 D_803279B0[];
extern u8 *gSlotBase;
extern f32 D_803435C0;
extern f32 D_803435C4;

s32 func_802D8BC8(u8 *arg0, f32 arg1, f32 arg2) {
    s32 slot;
    s32 spC8;
    s32 spC4;
    s32 spC0;
    s32 spBC;
    s32 k;
    f32 t;
    f32 m[16];
    f32 v[16];

    *(u8 **)(arg0 + 0x14) = gSlotBase;
    *(f32 *)(arg0 + 0x1C) = *(f32 *)(arg0 + 0x1C) + arg2;
    if ((*(u8 *)(arg0 + 0x28) == 0) && (*(u8 *)(arg0 + 0x7FCC) == 0) && (getStatCurrent(*(void **)(arg0 + 0x7FB8)) < 2.0f)) {
        if (getVehicleActive(*(void **)(arg0 + 0x7FA8)) != 0) {
            setObjWord2C(*(void **)(arg0 + 0x7FA8), 1);
            setObjWord34(*(void **)(arg0 + 0x7FA8), 0);
        }
        if (getVehicleActive(*(void **)(arg0 + 0x7FAC)) != 0) {
            setObjWord2C(*(void **)(arg0 + 0x7FAC), 0);
            setObjWord34(*(void **)(arg0 + 0x7FAC), 0);
        }
        if (getVehicleActive(*(void **)(arg0 + 0x7FB0)) != 0) {
            setObjWord2C(*(void **)(arg0 + 0x7FB0), 0);
            setObjWord34(*(void **)(arg0 + 0x7FB0), 0);
        }
        if (getVehicleActive(*(void **)(arg0 + 0x7FB4)) != 0) {
            setObjWord2C(*(void **)(arg0 + 0x7FB4), 0);
            setObjWord34(*(void **)(arg0 + 0x7FB4), 0);
        }
        *(u8 *)(arg0 + 0x7FCC) = 1;
    }
    if ((*(f32 *)(arg0 + 0x1C) >= 15.0f) && (D_80327974 == 0)) {
        if (getObjField6FBC(*(u8 **)(arg0 + 0x14)) != 0) {
            slot = getObjectSlot(*(s32 *)(arg0 + 0x14), 1);
            k = getObjField6FBC(*(u8 **)(arg0 + 0x14));
            t = computeHeadingDeltaToTarget(slot, k);
            spC8 = getAngleSectorEntry(*(s32 *)(arg0 + 0x14), t);
            slot = getObjectSlot(*(s32 *)(arg0 + 0x14), 1);
            k = getObjField6FBC(*(u8 **)(arg0 + 0x14));
            t = getApproxActorDistance((void *)slot, k);
            spC4 = classifyAbsDistanceBand(*(s32 *)(arg0 + 0x14), t);
            debugPrintf((s32)D_803279B0);
            slot = getObjectSlot(*(s32 *)(arg0 + 0x14), 1);
            k = getObjField6FBC(*(u8 **)(arg0 + 0x14));
            t = getTargetElevation((void *)slot, k);
            classifyOffsetBand(*(s32 *)(arg0 + 0x14), t, &spC0, &spBC);
            animQueueBegin(*(s32 *)(arg0 + 0x14) + 0x8F4);
            queueAnimClip(*(u8 **)(arg0 + 0x14) + 0x8F4, 0x88, 0.05f, 1.0f);
            queueAnimClip(*(u8 **)(arg0 + 0x14) + 0x8F4, spC8, 0.05f, 1.0f);
            queueAnimClip(*(u8 **)(arg0 + 0x14) + 0x8F4, 0x96, 0.05f, 1.0f);
            if (spC4 != 0xFF) {
                queueAnimClip(*(u8 **)(arg0 + 0x14) + 0x8F4, 0x97, 0.05f, 1.0f);
                queueAnimClip(*(u8 **)(arg0 + 0x14) + 0x8F4, spC4, 0.05f, 1.0f);
            }
            queueAnimClip(*(u8 **)(arg0 + 0x14) + 0x8F4, 0x98, 0.05f, 1.0f);
            queueAnimClip(*(u8 **)(arg0 + 0x14) + 0x8F4, spC0, 0.05f, 1.0f);
            queueAnimClip(*(u8 **)(arg0 + 0x14) + 0x8F4, spBC, 0.05f, 1.0f);
            animQueueEnd(*(s32 *)(arg0 + 0x14) + 0x8F4);
        }
        D_80327974 = 1;
    }
    if (*(u8 *)(arg0 + 0x2A56) != 0) {
                (*(void (**)(u8 *, f32 *, u8 *))(*(u8 **)(arg0 + 0x173C) + 0x64))(*(s16 *)(*(u8 **)(arg0 + 0x173C) + 0x60) + arg0 + 0x159C, v, *(u8 **)(arg0 + 0x173C));
        math_mtx4Identity(m);
        mtxRotateAxis(m, *(s32 *)(arg0 + 0x7FBC), 0x7A);
        m[12] = v[12];
        m[13] = v[13];
        m[14] = v[14];
        mtxTranslateBy(m, 0.0f, 500.0f, *(f32 *)(arg0 + 0x7FC0));
        setVehicleMoveTarget(*(u8 **)(arg0 + 0x14), (s32)(arg0 + 0x159C), m[12], m[13], m[14]);
        *(f32 *)(arg0 + 0x7FBC) = *(f32 *)(arg0 + 0x7FBC) + D_803435C0;
        *(f32 *)(arg0 + 0x7FC0) = *(f32 *)(arg0 + 0x7FC0) + 1.0f;
        if (*(u8 *)(arg0 + 0x7FC6) == 0) {
            *(u8 *)(arg0 + 0x7FC6) = 1;
            *(f32 *)(arg0 + 0x7FC8) = arg1;
            accumulateFadeTimer(arg1);
            t = *(f32 *)(*(u8 **)(arg0 + 0x14) + 0x32AC);
            slot = *(s32 *)(arg0 + 0x14) + 0x6D0;
            *(f32 *)(slot + 0x170) = t - arg1;
        } else if (((arg1 - *(f32 *)(arg0 + 0x7FC8)) >= 11.0f) && (*(u8 *)(arg0 + 0x7FC5) == 0)) {
            *(u8 *)(arg0 + 0x7FC5) = 1;
            func_8030888C(arg0, 0, 0, 0, 0, 0x80, 5.0f, 1);
        }
        if ((D_803435C4 <= *(f32 *)(arg0 + 0x7FBC)) && (*(u8 *)(arg0 + 0x7FC4) == 0)) {
            *(u8 *)(arg0 + 0x7FC4) = 1;
            if (arg1 < 600.0f) {
                animQueueBegin(*(s32 *)(arg0 + 0x14) + 0x8F4);
                queueAnimClip(*(u8 **)(arg0 + 0x14) + 0x8F4, 0xCC, 0.05f, 1.0f);
                queueAnimClip(*(u8 **)(arg0 + 0x14) + 0x8F4, 0xC7, 0.05f, 1.0f);
                queueAnimClip(*(u8 **)(arg0 + 0x14) + 0x8F4, 0x8F, 0.05f, 1.0f);
                animQueueEnd(*(s32 *)(arg0 + 0x14) + 0x8F4);
            } else {
                animQueueBegin(*(s32 *)(arg0 + 0x14) + 0x8F4);
                queueAnimClip(*(u8 **)(arg0 + 0x14) + 0x8F4, 0xCC, 0.05f, 1.0f);
                queueAnimClip(*(u8 **)(arg0 + 0x14) + 0x8F4, 0xC6, 0.05f, 1.0f);
                queueAnimClip(*(u8 **)(arg0 + 0x14) + 0x8F4, 0xC7, 0.05f, 1.0f);
                queueAnimClip(*(u8 **)(arg0 + 0x14) + 0x8F4, 0xCA, 0.05f, 1.0f);
                animQueueEnd(*(s32 *)(arg0 + 0x14) + 0x8F4);
            }
        }
    }
    return 1;
}

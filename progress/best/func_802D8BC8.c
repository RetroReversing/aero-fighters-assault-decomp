/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void mtxTranslateBy(void *, f32, f32, f32); /* matched callee */
s32 func_802AEE00(void *); /* matched callee */
void setVehicleMoveTarget(u8 *, s32, f32, f32, f32); /* matched callee */
s32 classifyAbsDistanceBand(s32, f32); /* matched callee */
void animQueueBegin(s32); /* matched callee */
void queueAnimClip(void *, s32, f32, f32); /* matched callee */
void animQueueEnd(s32); /* matched callee */
void accumulateFadeTimer(f32); /* matched callee */
u8 getVehicleActive(void *); /* matched callee */
void getTargetElevation(void *, s32); /* matched callee */
f32 getStatCurrent(void *); /* matched callee */
void getApproxActorDistance(void *, s32); /* matched callee */
void func_80318E7C(void *, s32); /* matched callee */
void func_80318E94(void *, s32); /* matched callee */
void computeHeadingDeltaToTarget(s32, s32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK debugPrintf(M2C_UNK *);                   /* extern */
s32 getObjectSlot(u8 *, M2C_UNK);                   /* extern */
s32 getAngleSectorEntry(u8 *, M2C_UNK);                   /* extern */
M2C_UNK classifyOffsetBand(u8 *, M2C_UNK, s32 *, s32 *); /* extern */
M2C_UNK mtxRotateAxis(f32 *, f32, M2C_UNK);         /* extern */
M2C_UNK func_8030888C(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, f32, s32); /* extern */
extern u8 D_80327974;
extern M2C_UNK D_803279B0;
extern u8 *gSlotBase;
extern f32 D_803435C0;
extern f32 D_803435C4;

s32 func_802D8BC8(u8 *arg0, f32 arg1, f32 arg2) {
    f32 unset_f0;
    s32 spC0[5];
    s32 spBC;
    void *temp_a2;
    u8 *temp_v0;

    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) + arg2);
    M2C_FIELD(arg0, u8 **, 0x14) = (u8 *) gSlotBase;
    if ((M2C_FIELD(arg0, u8 *, 0x28) == 0) && (M2C_FIELD(arg0, u8 *, 0x7FCC) == 0) && (getStatCurrent(M2C_FIELD(arg0, M2C_UNK **, 0x7FB8)) < 2.0f)) {
        if (getVehicleActive(M2C_FIELD(arg0, M2C_UNK **, 0x7FA8)) != 0) {
            func_80318E7C(M2C_FIELD(arg0, M2C_UNK **, 0x7FA8), 1);
            func_80318E94(M2C_FIELD(arg0, M2C_UNK **, 0x7FA8), 0);
        }
        if (getVehicleActive(M2C_FIELD(arg0, M2C_UNK **, 0x7FAC)) != 0) {
            func_80318E7C(M2C_FIELD(arg0, M2C_UNK **, 0x7FAC), 0);
            func_80318E94(M2C_FIELD(arg0, M2C_UNK **, 0x7FAC), 0);
        }
        if (getVehicleActive(M2C_FIELD(arg0, M2C_UNK **, 0x7FB0)) != 0) {
            func_80318E7C(M2C_FIELD(arg0, M2C_UNK **, 0x7FB0), 0);
            func_80318E94(M2C_FIELD(arg0, M2C_UNK **, 0x7FB0), 0);
        }
        if (getVehicleActive(M2C_FIELD(arg0, M2C_UNK **, 0x7FB4)) != 0) {
            func_80318E7C(M2C_FIELD(arg0, M2C_UNK **, 0x7FB4), 0);
            func_80318E94(M2C_FIELD(arg0, M2C_UNK **, 0x7FB4), 0);
        }
        M2C_FIELD(arg0, u8 *, 0x7FCC) = 1U;
    }
    if ((M2C_FIELD(arg0, f32 *, 0x1C) >= 15.0f) && (D_80327974 == 0)) {
        if (func_802AEE00(M2C_FIELD(arg0, u8 **, 0x14)) != 0) {
            s32 temp;
            spC0[3] = getObjectSlot(M2C_FIELD(arg0, u8 **, 0x14), 1);
            computeHeadingDeltaToTarget(spC0[3], func_802AEE00(M2C_FIELD(arg0, u8 **, 0x14)));
            spC0[2] = getAngleSectorEntry(M2C_FIELD(arg0, u8 **, 0x14), unset_f0);
            spC0[3] = getObjectSlot(M2C_FIELD(arg0, u8 **, 0x14), 1);
            getApproxActorDistance((void *) spC0[3], func_802AEE00(M2C_FIELD(arg0, u8 **, 0x14)));
            spC0[1] = classifyAbsDistanceBand((s32) M2C_FIELD(arg0, u8 **, 0x14), unset_f0);
            debugPrintf(&D_803279B0);
            spC0[3] = getObjectSlot(M2C_FIELD(arg0, u8 **, 0x14), 1);
            getTargetElevation((void *) spC0[3], func_802AEE00(M2C_FIELD(arg0, u8 **, 0x14)));
            classifyOffsetBand(M2C_FIELD(arg0, u8 **, 0x14), unset_f0, spC0, &spBC);
            animQueueBegin((s32) (M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4));
            queueAnimClip(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0x88, 0.05f, 1.0f);
            queueAnimClip(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, spC0[2], 0.05f, 1.0f);
            queueAnimClip(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0x96, 0.05f, 1.0f);
            temp = spC0[1];
            if (temp != 0xFF) {
                queueAnimClip(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0x97, 0.05f, 1.0f);
                queueAnimClip(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, spC0[1], 0.05f, 1.0f);
            }
            queueAnimClip(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0x98, 0.05f, 1.0f);
            queueAnimClip(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, spC0[0], 0.05f, 1.0f);
            queueAnimClip(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, spBC, 0.05f, 1.0f);
            animQueueEnd((s32) (M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4));
        }
        D_80327974 = 1;
    }
    if (M2C_FIELD(arg0, u8 *, 0x2A56) != 0) {
        temp_a2 = M2C_FIELD(arg0, M2C_UNK **, 0x173C);
        {
          f32 spA4[3];
          f32 sp74[12];
          f32 sp64[3];
          s32 sp34[12];
        M2C_FIELD(temp_a2, M2C_UNK (**)(void *, M2C_UNK *, void *), 0x64)(M2C_FIELD(temp_a2, s16 *, 0x60) + arg0 + 0x159C, &sp34, temp_a2);
        math_mtx4Identity(&sp74);
        mtxRotateAxis(&sp74, M2C_FIELD(arg0, f32 *, 0x7FBC), 0x7A);
        spA4[0] = sp64[1];
        spA4[1] = sp64[0];
        spA4[2] = sp64[2];
        mtxTranslateBy(&sp74, 0.0f, 500.0f, M2C_FIELD(arg0, f32 *, 0x7FC0));
        setVehicleMoveTarget(M2C_FIELD(arg0, u8 **, 0x14), (s32) (arg0 + 0x159C), spA4[0], spA4[1], spA4[2]);
        M2C_FIELD(arg0, f32 *, 0x7FBC) = (f32) (M2C_FIELD(arg0, f32 *, 0x7FBC) + D_803435C0);
        M2C_FIELD(arg0, f32 *, 0x7FC0) = (f32) (M2C_FIELD(arg0, f32 *, 0x7FC0) + 1.0f);
        if (M2C_FIELD(arg0, u8 *, 0x7FC6) == 0) {
            M2C_FIELD(arg0, u8 *, 0x7FC6) = 1U;
            M2C_FIELD(arg0, f32 *, 0x7FC8) = arg1;
            accumulateFadeTimer(arg1);
            temp_v0 = M2C_FIELD(arg0, u8 **, 0x14);
            M2C_FIELD((temp_v0 + 0x6D0), f32 *, 0x170) = (f32) (M2C_FIELD(temp_v0, f32 *, 0x32AC) - arg1);
        } else if (((arg1 - M2C_FIELD(arg0, f32 *, 0x7FC8)) >= 11.0f) && (M2C_FIELD(arg0, u8 *, 0x7FC5) == 0)) {
            M2C_FIELD(arg0, u8 *, 0x7FC5) = 1U;
            func_8030888C(arg0, 0, 0, 0, 0, 0x80, 5.0f, 1);
        }
        if ((D_803435C4 <= M2C_FIELD(arg0, f32 *, 0x7FBC)) && (M2C_FIELD(arg0, u8 *, 0x7FC4) == 0)) {
            M2C_FIELD(arg0, u8 *, 0x7FC4) = 1U;
            if (arg1 < 600.0f) {
                animQueueBegin((s32) (M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4));
                queueAnimClip(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0xCC, 0.05f, 1.0f);
                queueAnimClip(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0xC7, 0.05f, 1.0f);
                queueAnimClip(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0x8F, 0.05f, 1.0f);
                animQueueEnd((s32) (M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4));
            } else {
                animQueueBegin((s32) (M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4));
                queueAnimClip(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0xCC, 0.05f, 1.0f);
                queueAnimClip(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0xC6, 0.05f, 1.0f);
                queueAnimClip(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0xC7, 0.05f, 1.0f);
                queueAnimClip(M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4, 0xCA, 0.05f, 1.0f);
                animQueueEnd((s32) (M2C_FIELD(arg0, u8 **, 0x14) + 0x8F4));
            }
        }
        }
    }
    return 1;
}

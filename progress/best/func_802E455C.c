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

f32 getSelectorTableFloat(s32, s32); /* matched callee */
void f32Sqrt(void); /* matched callee */
f32 absFloat(f32); /* matched callee */
s32 getObjField6FBC(void *); /* matched callee */
f32 getObjFloatA0(void *); /* matched callee */
u8 getObjByte1F(void *); /* matched callee */
void setObjByte1F(void *, unsigned short); /* matched callee */
void setObjPosition(void *, f32, f32, f32); /* matched callee */
void setVehicleVelocity(void *, f32); /* matched callee */
void queueAnimClip(void *, s32, f32, f32); /* matched callee */
void computeHeadingDeltaToTarget(s32, s32); /* matched callee */
s32 getObjectSlot(void *, M2C_UNK);                 /* extern */
s32 classifyAbsDistanceBand(void *, f32);                     /* extern */
s32 getAngleSectorEntry(void *, M2C_UNK);                 /* extern */
M2C_UNK classifyOffsetBand(void *, f32, s32 *, s32 *);   /* extern */
f32 angleDelta(f32, f32);                        /* extern */
M2C_UNK updateVehicleControl(void *, f32, f32);            /* extern */
f32 getVehicleBearingTo(void *, f32, M2C_UNK, M2C_UNK);   /* extern */
f32 getTargetElevation(s32, s32);                        /* extern */
f32 getApproxActorDistance(s32, s32);                        /* extern */
extern u8 D_80327BB4;
extern u8 sGameMode;
extern u8 *gVehicleManager;
extern f32 D_80343E20[];
extern f32 D_80343E24;
extern f32 D_80343E28;
extern f32 D_80343E2C;
extern f32 D_80343E30;
extern f32 D_80343E34;
extern f32 D_80343E38;
extern f32 D_80343E3C;
extern f32 D_80343E40;
extern f32 D_80343E44;
extern f32 D_80343E48;
extern f32 D_80343E4C[];
extern f32 D_80343E50;
extern f32 D_80343E54;
extern f32 D_80343E58[];

void func_802E455C(u8 *arg0, f32 arg1, f32 arg2) {
    f32 __repair_fzero = 0.0f;

    u8 spD6;
    u8 spD7;
    s32 spC4;
    f32 unset_f0;
    s32 spC8;
    M2C_UNK sp94;
    f32 sp8C;
    s32 sp70;
    f32 sp6C;
    
    s32 sp5C;
    s32 sp58;
    s32 sp54;
    s32 sp50;
    s32 sp24;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 var_fa0;
    f32 var_fa0_2;
    f32 var_fa1;
    f32 var_ft4;
    f32 var_fv0;
    f32 var_fv1;
    f32 var_fv1_2;
    s32 temp_t7;
    u8 temp_v0;
    void *temp_a3;
    void *temp_a3_2;
    void *temp_a3_3;
    void *temp_a3_4;
    void *temp_a3_5;
    void *temp_a3_6;
    void *temp_v0_2;
    void *temp_v0_3;
    u8 *temp_v1;
    u8 *temp_v1_6;
    u8 *temp_v1_7;
    M2C_UNK *temp;

    spD7 = getObjByte1F(M2C_FIELD(arg0, M2C_UNK **, 0xC));
    temp = M2C_FIELD(arg0, M2C_UNK **, 0xC);
    temp_v1 = temp;
    temp_a3 = M2C_FIELD(temp_v1, M2C_UNK **, 0xD8);
    M2C_FIELD(temp_a3, M2C_UNK (**)(void *, M2C_UNK *), 0x14)(M2C_FIELD(temp_a3, s16 *, 0x10) + temp_v1, &sp94);
    sp70 = (s32) sGameMode;
    sp8C = spC8;
    if ((sGameMode == 3) || ((sGameMode == 0xD) && (M2C_FIELD(gVehicleManager, s32 *, 0x7168) == 4))) {
        temp_fv0 = D_80343E20[0] * (&arg1)[0];
        var_fa1 = (-4000.0f + temp_fv0) - D_80343E24;
        temp_fa0 = (4000.0f + temp_fv0) - D_80343E28;
        var_ft4 = temp_fa0;
        if (var_fa1 < D_80343E2C) {
            var_fa1 = D_80343E30;
        }
        var_fv1 = -4000.0f;
        var_fa0 = 4000.0f;
        if (D_80343E34 < temp_fa0) {
            var_ft4 = D_80343E34;
        }
    } else {
        var_fa1 = D_80343E38;
        var_fv1 = D_80343E3C;
        var_ft4 = D_80343E40;
        var_fa0 = D_80343E44;
    }
    if (M2C_FIELD(arg0, u8 *, 0x1D) == 0) {
        var_fa1 += 500.0f;
        var_fv1 += 500.0f;
        var_ft4 -= 500.0f;
        var_fa0 -= 500.0f;
    }
    if (sp70 == 0xC) {
        f32Sqrt();
        if (unset_f0 > 4000.0f) {
            spD6 = 1;
        } else {
            spD6 = 0;
        }
    } else if ((spC4 < var_fa1) || (var_ft4 < spC4) || (spC8 < var_fv1) || (var_fa0 < spC8)) {
        spD6 = 1;
    } else {
        spD6 = 0;
    }
    if (sp70 == 7) {
        spD6 = 0;
    }
    sp6C = getSelectorTableFloat(M2C_FIELD(arg0, s32 *, 0x20), 0);
    temp_fv0_2 = getSelectorTableFloat(M2C_FIELD(arg0, s32 *, 0x20), 1);
    temp_v0 = M2C_FIELD(arg0, u8 *, 0x1D);
    do { if ((temp_v0 != 0) && (spD6 == 0) && ((temp_fv0_2 != 0.0f) || (sp6C != 0.0f))) {
        temp_t7 = spD6 != 0;
        spD6 = 0;
        sp24 = 0;
    } else {
        sp24 = temp_t7;
        if ((temp_v0 != 0) && ((spC8 = temp_t7 == 0) != 0)) {
            if (D_80327BB4 == 1) {
                if (getObjField6FBC(gVehicleManager) != 0) {
                    temp_t7 = getObjectSlot(gVehicleManager, 1);
                    computeHeadingDeltaToTarget(temp_t7, getObjField6FBC(gVehicleManager));
                    sp5C = getAngleSectorEntry(gVehicleManager, unset_f0);
                    temp_t7 = getObjectSlot(gVehicleManager, 1);
                    sp58 = classifyAbsDistanceBand(gVehicleManager, getApproxActorDistance(temp_t7, getObjField6FBC(gVehicleManager)));
                    temp_t7 = getObjectSlot(gVehicleManager, 1);
                    classifyOffsetBand(gVehicleManager, getTargetElevation(temp_t7, getObjField6FBC(gVehicleManager)), &sp54, &sp50);
                    queueAnimClip(gVehicleManager + 0x8F4, 0x88, 0.05f, 1.0f);
                    queueAnimClip(gVehicleManager + 0x8F4, sp5C, 0.05f, 1.0f);
                    queueAnimClip(gVehicleManager + 0x8F4, 0x96, 0.05f, 1.0f);
                    if (sp58 != 0xFF) {
                        queueAnimClip(gVehicleManager + 0x8F4, 0x97, 0.05f, 1.0f);
                        queueAnimClip(gVehicleManager + 0x8F4, sp58, 0.05f, 1.0f);
                    }
                    if ((sp54 != 0x3B) || (sp50 != 0x3B)) {
                        queueAnimClip(gVehicleManager + 0x8F4, 0x98, 0.05f, 1.0f);
                        queueAnimClip(gVehicleManager + 0x8F4, sp54, 0.05f, 1.0f);
                        queueAnimClip(gVehicleManager + 0x8F4, sp50, 0.05f, 1.0f);
                    }
                }
                D_80327BB4 = 0;
            }
        } else if ((sp24 != 0) && (spD7 != 0)) {
            temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
            temp_a3_2 = M2C_FIELD(temp_v1, M2C_UNK **, 0xD8);
            if (M2C_FIELD(temp_a3_2, f32 (**)(void *), 0x6C)(M2C_FIELD(temp_a3_2, s16 *, 0x68) + temp_v1) > 0.0f) {
                temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
                temp_v0_2 = M2C_FIELD(temp_v1, M2C_UNK **, 0xD8);
                var_fv1_2 = M2C_FIELD(temp_v0_2, f32 (**)(void *), 0x6C)(M2C_FIELD(temp_v0_2, s16 *, 0x68) + temp_v1);
            } else {
                temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
                temp_v0_3 = M2C_FIELD(temp_v1, M2C_UNK **, 0xD8);
                var_fv1_2 = -M2C_FIELD(temp_v0_3, f32 (**)(void *), 0x6C)(M2C_FIELD(temp_v0_3, s16 *, 0x68) + temp_v1);
            }
            if (D_80343E48 < var_fv1_2) {
                spD6 = 1;
                sp24 = 1;
            }
        }
    } } while (0);
    setObjByte1F(M2C_FIELD(arg0, M2C_UNK **, 0xC), (u16) spD6);
    temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
    temp_a3_3 = M2C_FIELD(temp_v1, M2C_UNK **, 0xD8);
    temp_v1_6 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
    M2C_FIELD(arg0, f32 *, 0xAC) = M2C_FIELD(temp_a3_3, f32 (**)(void *), 0x3C)(M2C_FIELD(temp_a3_3, s16 *, 0x38) + temp_v1);
    temp_a3_4 = M2C_FIELD(temp_v1_6, M2C_UNK **, 0xD8);
    temp_v1_7 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
    M2C_FIELD(arg0, f32 *, 0xB4) = M2C_FIELD(temp_a3_4, f32 (**)(void *), 0x4C)(M2C_FIELD(temp_a3_4, s16 *, 0x48) + temp_v1_6);
    temp_a3_5 = M2C_FIELD(temp_v1_7, M2C_UNK **, 0xD8);
    M2C_FIELD(arg0, f32 *, 0xB0) = M2C_FIELD(temp_a3_5, f32 (**)(void *), 0x44)(M2C_FIELD(temp_a3_5, s16 *, 0x40) + temp_v1_7);
    if ((sp24 != 0) && (spD7 == 0)) {
        temp_fv0_3 = M2C_FIELD(arg0, f32 *, 0xAC);
        M2C_FIELD(arg0, f32 *, 0x5CC) = temp_fv0_3;
        if (temp_fv0_3 < 800.0f) {
            M2C_FIELD(arg0, f32 *, 0x5CC) = 800.0f;
        }
        if ((M2C_FIELD(arg0, u8 *, 0x1D) != 0) && (D_80327BB4 != 1)) {
            queueAnimClip(gVehicleManager + 0x8F4, 0x8D, 0.05f, 1.0f);
            queueAnimClip(gVehicleManager + 0x8F4, 0x8E, 0.05f, 1.0f);
            D_80327BB4 = 1;
        }
    }
    if (sp24 != 0) {
        temp_fv0_4 = getObjFloatA0(M2C_FIELD(arg0, M2C_UNK **, 0xC));
        M2C_FIELD(arg0, f32 *, 0x98) = temp_fv0_4;
        setVehicleVelocity(M2C_FIELD(arg0, M2C_UNK **, 0xC), temp_fv0_4);
        temp_fv0_5 = M2C_FIELD(arg0, f32 *, 0x7BC);
        M2C_FIELD(arg0, f32 *, 0x7BC) = (f32) (temp_fv0_5 - (temp_fv0_5 * 2.0f * arg2));
        if ((sp70 == 3) || ((sp70 == 0xD) && (M2C_FIELD(gVehicleManager, s32 *, 0x7168) == 4))) {
            var_fv0 = getVehicleBearingTo(arg0, (arg1 * D_80343E4C[0]) - D_80343E50, 0, 0);
        } else {
            var_fv0 = getVehicleBearingTo(arg0, 0.0f, 0, 0);
        }
        temp_fa0_2 = -angleDelta(M2C_FIELD(arg0, f32 *, 0xB0), var_fv0);
        M2C_FIELD(arg0, f32 *, 0x9C) = temp_fa0_2;
        if (absFloat(temp_fa0_2) < D_80343E54) {
            M2C_FIELD(arg0, f32 *, 0x9C) = __repair_fzero;
        }
        M2C_FIELD(arg0, f32 *, 0xA0) = (f32) ((M2C_FIELD(arg0, f32 *, 0x5CC) - M2C_FIELD(arg0, f32 *, 0xAC)) * D_80343E58[0]);
        if (M2C_FIELD(arg0, f32 *, 0x9C) > 1.0f) {
            M2C_FIELD(arg0, f32 *, 0x9C) = 1.0f;
        }
        if (M2C_FIELD(arg0, f32 *, 0x9C) < -1.0f) {
            M2C_FIELD(arg0, f32 *, 0x9C) = -1.0f;
        }
        if (M2C_FIELD(arg0, f32 *, 0xA0) > 1.0f) {
            M2C_FIELD(arg0, f32 *, 0xA0) = 1.0f;
        }
        if (M2C_FIELD(arg0, f32 *, 0xA0) < -1.0f) {
            M2C_FIELD(arg0, f32 *, 0xA0) = -1.0f;
        }
        var_fa0_2 = (M2C_FIELD(arg0, f32 *, 0xB4) - M2C_FIELD(arg0, f32 *, 0xA0)) * 1.0f;
        if (var_fa0_2 > 1.0f) {
            var_fa0_2 = 1.0f;
        }
        if (var_fa0_2 < -1.0f) {
            var_fa0_2 = -1.0f;
        }
        setObjPosition(M2C_FIELD(arg0, M2C_UNK **, 0xC), M2C_FIELD(arg0, f32 *, 0x9C), var_fa0_2, 0.0f);
        return;
    }
    if (M2C_FIELD(arg0, u8 *, 0x1D) != 0) {
        updateVehicleControl(arg0, arg1, arg2);
        return;
    }
    if (M2C_FIELD(arg0, f32 *, 0x7DC) < arg1) {
        temp_a3_6 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_a3_6, M2C_UNK (**)(void *, f32, f32, void *), 0x1C)(M2C_FIELD(temp_a3_6, s16 *, 0x18) + arg0, arg1, arg2, temp_a3_6);
    }
}

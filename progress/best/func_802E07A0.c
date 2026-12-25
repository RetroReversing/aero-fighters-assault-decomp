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

s32 getObjField6F00(void *); /* matched callee */
s32 getObjectSlot(s32, s32); /* matched callee */
s32 getObjField6FBC(void *); /* matched callee */
void updateSwayTarget(void *, s32, s32); /* matched callee */
s32 tryQueueSpeakerSixthSentence(u8 *); /* matched callee */
s32 setAnimSetIfChanged(u8 *, s32); /* matched callee */
void calcTargetAspect(void *, s32); /* matched callee */
void actorDistanceToObject(void *, s32); /* matched callee */
void calcTargetAngle(s32, s32, s32); /* matched callee */
u8 getVehicleActive(void *); /* matched callee */
f32 getStatCurrent(void *); /* matched callee */
void getApproxActorDistance(void *, s32); /* matched callee */
void vehicleGetRange(s32, s32, s32); /* matched callee */
s32 getObjWordDC(void *); /* matched callee */
s32 getObjWordD8(void *); /* matched callee */
s32 getObjWord14(void *); /* matched callee */
void setVehicleWordDC(void *, s32); /* matched callee */
M2C_UNK func_802DF5EC();                            /* extern */
M2C_UNK updateEnemyTargeting(u8 *, f32, s32);              /* extern */
M2C_UNK updateTargetLock(u8 *, f32, s32);              /* extern */
M2C_UNK steerEnemyTowardTarget(u8 *, f32, s32);              /* extern */
M2C_UNK updateEnemyPathFollow(u8 *, f32, s32);              /* extern */
M2C_UNK func_802E2D28(u8 *, f32, s32, void *, u8 *); /* extern */
s32 isVehicleFlagClear(s32);                             /* extern */
M2C_UNK updateEnemyAimAndFire(u8 *, f32, s32);      /* extern */
extern u8 sGameMode;
extern s32 gVehicleManager;
extern f32 D_80343CD8;
extern f32 D_80343CDC;
extern f32 D_80343CE0;
extern f32 D_80343D00;
extern f32 D_80343D04;
extern f32 D_80343D08;
extern f32 D_80343D0C;
extern f32 D_80343D10;
extern f32 D_80343D14;

void func_802E07A0(u8 *arg0, f32 arg1, s32 arg2) {
    f32 unset_f0;
    void *sp8C;
    f32 sp80;
    f32 sp7C;
    f32 sp6C;
    f32 sp68;
    f32 sp64;
    f32 sp5C;
    s32 sp4C;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa0_3;
    f32 temp_fa0_4;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs0_4;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 var_fs0;
    f32 var_fs0_2;
    s32 temp_a0;
    s32 temp_a0_10;
    s32 temp_a0_11;
    s32 temp_a0_12;
    s32 temp_a0_14;
    s32 temp_a0_15;
    s32 temp_a0_16;
    s32 temp_a0_17;
    s32 temp_a0_19;
    s32 temp_a0_20;
    s32 temp_a0_21;
    s32 temp_a0_22;
    s32 temp_a0_23;
    s32 temp_a0_24;
    s32 temp_a0_26;
    s32 temp_a0_27;
    s32 temp_a0_29;
    s32 temp_a0_2;
    s32 temp_a0_30;
    s32 temp_a0_31;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_a0_7;
    s32 temp_a0_9;
    s32 temp_a1;
    s32 temp_t1;
    s32 temp_v0;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_12;
    s32 temp_v0_13;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_s1_3;
    s32 var_s1_4;
    s32 var_s1_5;
    s32 var_s1_6;
    s32 var_s1_7;
    s32 var_s1_8;
    s32 var_s3;
    s32 var_s3_2;
    s32 var_s3_3;
    s32 var_s3_4;
    s32 var_s3_5;
    s32 var_s3_6;
    s32 var_v0;
    s32 var_v1_2;
    s32 var_v1_3;
    u32 temp_t4;
    u8 var_v1;
    void *temp_a0_13;
    void *temp_a0_18;
    void *temp_a0_25;
    void *temp_a0_28;
    void *temp_a0_32;
    void *temp_a0_33;
    void *temp_a0_3;
    void *temp_a0_8;

    var_v1 = M2C_FIELD(arg0, u8 *, 0x5F8);
    var_s1 = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    if ((var_v1 != 0) && (M2C_FIELD(arg0, u8 *, 0x24) == 0) && (M2C_FIELD(arg0, f32 *, 0x4C) > 0.0f)) {
        func_802DF5EC();
        goto block_21;
    }
    if (M2C_FIELD(arg0, s32 *, 0xF4) != 0) {
        var_s1 = 1;
    } else {
        temp_a1 = M2C_FIELD(arg0, s32 *, 0xDC);
        if (temp_a1 != 0) {
            getApproxActorDistance(arg0, temp_a1);
            if (unset_f0 < 500.0f) {
                calcTargetAspect(arg0, M2C_FIELD(arg0, s32 *, 0xDC));
                if (D_80343CD8 < unset_f0) {
                    temp_a0 = M2C_FIELD(arg0, s32 *, 0xDC);
                    var_s1 = 1;
                    M2C_FIELD(arg0, s32 *, 0xE0) = temp_a0;
                    setAnimSetIfChanged((u8 *) temp_a0, (s32) arg0);
                }
            }
        }
        temp_v0 = M2C_FIELD(arg0, s32 *, 0x14);
        if (temp_v0 == 2) {
            if (getObjWord14(getObjectSlot(gVehicleManager, 1)) == 3) {
                getApproxActorDistance(arg0, getObjectSlot(gVehicleManager, 1));
                if (unset_f0 < 500.0f) {
                    calcTargetAspect(arg0, getObjectSlot(gVehicleManager, 1));
                    if (D_80343CDC < unset_f0) {
                        var_s1 = 1;
                        M2C_FIELD(arg0, s32 *, 0xE0) = getObjectSlot(gVehicleManager, 1);
                        tryQueueSpeakerSixthSentence(arg0);
                    }
                }
            }
        } else if ((temp_v0 == 1) && (getObjWord14(getObjectSlot(gVehicleManager, 1)) == 4)) {
            getApproxActorDistance(arg0, getObjectSlot(gVehicleManager, 1));
            if (unset_f0 < 500.0f) {
                calcTargetAspect(arg0, getObjectSlot(gVehicleManager, 1));
                if (D_80343CE0 < unset_f0) {
                    var_s1 = 1;
                    M2C_FIELD(arg0, s32 *, 0xE0) = getObjectSlot(gVehicleManager, 1);
                    tryQueueSpeakerSixthSentence(arg0);
                }
            }
        }
block_21:
        var_v1 = M2C_FIELD(arg0, u8 *, 0x5F8);
    }
    if (var_v1 == 0) {
        M2C_FIELD(arg0, s16 *, 0x5FC) = 1;
        M2C_FIELD(arg0, u8 *, 0x5FA) = 0U;
        var_v1 = M2C_FIELD(arg0, u8 *, 0x5F8);
    }
    if ((var_v1 == 0) || (M2C_FIELD(arg0, u8 *, 0x5FA) == 0) || (M2C_FIELD(arg0, u32 *, 0x28) == 0)) {
        if ((var_s1 != 0) && (M2C_FIELD(arg0, u32 *, 0x28) != 0)) {
            M2C_FIELD(arg0, s32 *, 0x29C) = 4;
            goto block_214;
        }
        temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x18);
        if ((temp_v0_2 == 0xE) || (temp_v0_2 == 0xF) || (temp_v0_2 == 0x10) || (temp_v0_2 == 0x11)) {
            M2C_FIELD(arg0, s32 *, 0x29C) = 6;
            var_v1 = M2C_FIELD(arg0, u8 *, 0x5F8);
            M2C_FIELD(arg0, s32 *, 0xD8) = (s32) (gVehicleManager + 0x365C);
        } else if ((M2C_FIELD(arg0, f32 *, 0x7C8) < arg1) || (((temp_v0_3 = M2C_FIELD(arg0, s32 *, 0x29C), (temp_v0_3 == 0)) || (temp_v0_3 == 5) || (temp_v0_3 == 6)) && (M2C_FIELD(arg0, s32 *, 0xD8) == 0))) {
            temp_t4 = M2C_FIELD(arg0, u32 *, 0x28);
            M2C_FIELD(arg0, f32 *, 0x7C8) = (f32) (arg1 + 5.0f + M2C_FIELD(arg0, f32 *, 0x7CC));
            switch (temp_t4) {                      /* switch 1 */
            case 0:                                 /* switch 1 */
                M2C_FIELD(arg0, s32 *, 0x29C) = 1;
                break;
            case 2:                                 /* switch 1 */
                if (M2C_FIELD(arg0, s32 *, 0x14) == 2) {
                    var_v0 = getObjField6FBC((void *) gVehicleManager);
                } else {
                    var_v0 = getObjField6F00((void *) gVehicleManager);
                }
                M2C_FIELD(arg0, s32 *, 0xD8) = var_v0;
                M2C_FIELD(arg0, s32 *, 0x29C) = 5;
                break;
            case 3:                                 /* switch 1 */
                temp_a0_2 = M2C_FIELD(arg0, s32 *, 0xD8);
                sp8C = (void *) temp_a0_2;
                sp68 = 10.0f;
                M2C_FIELD(arg0, s32 *, 0x29C) = 6;
                if (temp_a0_2 == 0) {
                    temp_v0_4 = M2C_FIELD(arg0, s32 *, 0x14);
                    M2C_FIELD(arg0, s32 *, 0x29C) = 3;
                    M2C_FIELD(arg0, s32 *, 0xE4) = (s32) M2C_FIELD(arg0, s32 *, 0xD4);
                    if (temp_v0_4 == 2) {
                        var_s3 = 0;
                        var_s1_2 = 0;
                        if ((s32) M2C_FIELD(gVehicleManager, u8 *, 0x6FB8) > 0) {
                            temp_fs0 = D_80343D00;
                            do {
                                temp_a0_3 = M2C_FIELD((gVehicleManager + var_s1_2), M2C_UNK **, 0x6F94);
                                if ((temp_a0_3 != NULL) && (getVehicleActive(temp_a0_3) != 0)) {
                                    temp_v0_5 = M2C_FIELD(arg0, s32 *, 0x18);
                                    if ((temp_v0_5 != 0xE) && (temp_v0_5 != 0xF) && (temp_v0_5 != 0x10)) {
                                        vehicleGetRange((s32) arg0, M2C_FIELD((gVehicleManager + var_s1_2), s32 *, 0x6F94), M2C_FIELD(arg0, s32 *, 0xD4));
                                        if ((unset_f0 < 1000.0f) && (getStatCurrent(M2C_FIELD((gVehicleManager + var_s1_2), M2C_UNK **, 0x6F94)) > 0.0f) && (getObjWordDC(M2C_FIELD((gVehicleManager + var_s1_2), M2C_UNK **, 0x6F94)) == 0) && (getObjWordD8(M2C_FIELD((gVehicleManager + var_s1_2), M2C_UNK **, 0x6F94)) == M2C_FIELD(arg0, s32 *, 0xD4))) {
                                            actorDistanceToObject(arg0, M2C_FIELD((gVehicleManager + var_s1_2), s32 *, 0x6F94));
                                            sp7C = unset_f0;
                                            calcTargetAspect(arg0, M2C_FIELD((gVehicleManager + var_s1_2), s32 *, 0x6F94));
                                            sp80 = unset_f0;
                                            calcTargetAngle((s32) arg0, M2C_FIELD((gVehicleManager + var_s1_2), s32 *, 0x6F94), M2C_FIELD(arg0, s32 *, 0xD4));
                                            temp_fa0 = unset_f0 / temp_fs0;
                                            temp_fv1 = (sp7C / temp_fs0) + (sp80 / temp_fs0);
                                            temp_fa1 = (temp_fv1 * temp_fv1) + (temp_fa0 * temp_fa0);
                                            sp6C = temp_fa1;
                                            if (temp_fa1 < sp68) {
                                                temp_a0_4 = M2C_FIELD(arg0, s32 *, 0xD8);
                                                M2C_FIELD(arg0, s32 *, 0x29C) = 6;
                                                if (temp_a0_4 != 0) {
                                                    setVehicleWordDC((void *) temp_a0_4, 0);
                                                }
                                                temp_a0_5 = M2C_FIELD((gVehicleManager + var_s1_2), s32 *, 0x6F94);
                                                M2C_FIELD(arg0, s32 *, 0xD8) = temp_a0_5;
                                                setVehicleWordDC((void *) temp_a0_5, (s32) arg0);
                                                sp68 = sp6C;
                                            }
                                        }
                                    }
                                }
                                var_s3 += 1;
                                var_s1_2 += 4;
                            } while (var_s3 < (s32) M2C_FIELD(gVehicleManager, u8 *, 0x6FB8));
                        }
                        temp_fs0_2 = D_80343D04;
                        if (getObjWord14(gVehicleManager + 0x365C) == 3) {
                            vehicleGetRange((s32) arg0, gVehicleManager + 0x365C, M2C_FIELD(arg0, s32 *, 0xD4));
                            if ((unset_f0 < 1000.0f) && (getStatCurrent(gVehicleManager + 0x365C) > 0.0f) && (getObjWordDC(gVehicleManager + 0x365C) == 0)) {
                                actorDistanceToObject(arg0, gVehicleManager + 0x365C);
                                sp7C = unset_f0;
                                calcTargetAspect(arg0, gVehicleManager + 0x365C);
                                sp80 = unset_f0;
                                calcTargetAngle((s32) arg0, gVehicleManager + 0x365C, M2C_FIELD(arg0, s32 *, 0xD4));
                                temp_fa0_2 = unset_f0 / temp_fs0_2;
                                temp_fv1_2 = (sp7C / temp_fs0_2) + (sp80 / temp_fs0_2);
                                if (((temp_fv1_2 * temp_fv1_2) + (temp_fa0_2 * temp_fa0_2)) < sp68) {
                                    temp_a0_6 = M2C_FIELD(arg0, s32 *, 0xD8);
                                    M2C_FIELD(arg0, s32 *, 0x29C) = 6;
                                    if (temp_a0_6 != 0) {
                                        setVehicleWordDC((void *) temp_a0_6, 0);
                                    }
                                    temp_a0_7 = gVehicleManager + 0x365C;
                                    M2C_FIELD(arg0, s32 *, 0xD8) = temp_a0_7;
                                    setVehicleWordDC((void *) temp_a0_7, (s32) arg0);
                                }
                            }
                        }
                    } else if (temp_v0_4 == 1) {
                        var_s3_2 = 0;
                        var_s1_3 = 0;
                        if ((s32) M2C_FIELD(gVehicleManager, u8 *, 0x6EFC) > 0) {
                            temp_fs0_3 = D_80343D08;
                            do {
                                temp_a0_8 = M2C_FIELD((gVehicleManager + var_s1_3), M2C_UNK **, 0x6EEC);
                                if ((temp_a0_8 != NULL) && (getVehicleActive(temp_a0_8) != 0)) {
                                    vehicleGetRange((s32) arg0, M2C_FIELD((gVehicleManager + var_s1_3), s32 *, 0x6EEC), M2C_FIELD(arg0, s32 *, 0xD4));
                                    if ((unset_f0 < 1000.0f) && (getStatCurrent(M2C_FIELD((gVehicleManager + var_s1_3), M2C_UNK **, 0x6EEC)) > 0.0f) && (getObjWordDC(M2C_FIELD((gVehicleManager + var_s1_3), M2C_UNK **, 0x6EEC)) == 0) && (getObjWordD8(M2C_FIELD((gVehicleManager + var_s1_3), M2C_UNK **, 0x6EEC)) == M2C_FIELD(arg0, s32 *, 0xD4))) {
                                        actorDistanceToObject(arg0, M2C_FIELD((gVehicleManager + var_s1_3), s32 *, 0x6EEC));
                                        sp7C = unset_f0;
                                        calcTargetAspect(arg0, M2C_FIELD((gVehicleManager + var_s1_3), s32 *, 0x6EEC));
                                        sp80 = unset_f0;
                                        calcTargetAngle((s32) arg0, M2C_FIELD((gVehicleManager + var_s1_3), s32 *, 0x6EEC), M2C_FIELD(arg0, s32 *, 0xD4));
                                        temp_fa0_3 = unset_f0 / temp_fs0_3;
                                        temp_fv1_3 = (sp7C / temp_fs0_3) + (sp80 / temp_fs0_3);
                                        temp_fa1_2 = (temp_fv1_3 * temp_fv1_3) + (temp_fa0_3 * temp_fa0_3);
                                        sp6C = temp_fa1_2;
                                        if (temp_fa1_2 < sp68) {
                                            temp_a0_9 = M2C_FIELD(arg0, s32 *, 0xD8);
                                            M2C_FIELD(arg0, s32 *, 0x29C) = 6;
                                            if (temp_a0_9 != 0) {
                                                setVehicleWordDC((void *) temp_a0_9, 0);
                                            }
                                            temp_a0_10 = M2C_FIELD((gVehicleManager + var_s1_3), s32 *, 0x6EEC);
                                            M2C_FIELD(arg0, s32 *, 0xD8) = temp_a0_10;
                                            setVehicleWordDC((void *) temp_a0_10, (s32) arg0);
                                            sp68 = sp6C;
                                        }
                                    }
                                }
                                var_s3_2 += 1;
                                var_s1_3 += 4;
                            } while (var_s3_2 < (s32) M2C_FIELD(gVehicleManager, u8 *, 0x6EFC));
                        }
                        temp_fs0_4 = D_80343D0C;
                        if (getObjWord14(gVehicleManager + 0x365C) == 4) {
                            vehicleGetRange((s32) arg0, gVehicleManager + 0x365C, M2C_FIELD(arg0, s32 *, 0xD4));
                            if ((unset_f0 < 1000.0f) && (getStatCurrent(gVehicleManager + 0x365C) > 0.0f) && (getObjWordDC(gVehicleManager + 0x365C) == 0)) {
                                actorDistanceToObject(arg0, gVehicleManager + 0x365C);
                                sp7C = unset_f0;
                                calcTargetAspect(arg0, gVehicleManager + 0x365C);
                                sp80 = unset_f0;
                                calcTargetAngle((s32) arg0, gVehicleManager + 0x365C, M2C_FIELD(arg0, s32 *, 0xD4));
                                temp_fa0_4 = unset_f0 / temp_fs0_4;
                                temp_fv1_4 = (sp7C / temp_fs0_4) + (sp80 / temp_fs0_4);
                                if (((temp_fv1_4 * temp_fv1_4) + (temp_fa0_4 * temp_fa0_4)) < sp68) {
                                    temp_a0_11 = M2C_FIELD(arg0, s32 *, 0xD8);
                                    M2C_FIELD(arg0, s32 *, 0x29C) = 6;
                                    if (temp_a0_11 != 0) {
                                        setVehicleWordDC((void *) temp_a0_11, 0);
                                    }
                                    temp_a0_12 = gVehicleManager + 0x365C;
                                    M2C_FIELD(arg0, s32 *, 0xD8) = temp_a0_12;
                                    setVehicleWordDC((void *) temp_a0_12, (s32) arg0);
                                }
                            }
                        }
                    }
                }
                if ((s32)sp8C != (s32)M2C_FIELD(arg0, s32 *, 0xD8)) {
                    M2C_FIELD(arg0, f32 *, 0x110) = 0.0f;
                }
                break;
            case 4:                                 /* switch 1 */
                var_fs0 = D_80343D10;
                if (M2C_FIELD(arg0, s32 *, 0x14) == 2) {
                    if (getObjField6FBC((void *) gVehicleManager) != M2C_FIELD(arg0, s32 *, 0xD8)) {
                        goto block_101;
                    }
                    goto block_103;
                }
block_101:
                if ((M2C_FIELD(arg0, s32 *, 0x14) == 1) && (getObjField6F00((void *) gVehicleManager) == M2C_FIELD(arg0, s32 *, 0xD8))) {
block_103:
                    M2C_FIELD(arg0, s32 *, 0x29C) = 5;
                } else {
                    M2C_FIELD(arg0, s32 *, 0x29C) = 6;
                }
                if ((M2C_FIELD(arg0, s32 *, 0xD8) == 0) || (getObjField6FBC((void *) gVehicleManager) == M2C_FIELD(arg0, s32 *, 0xD8)) || (getObjField6F00((void *) gVehicleManager) == M2C_FIELD(arg0, s32 *, 0xD8))) {
                    temp_v0_6 = M2C_FIELD(arg0, s32 *, 0x14);
                    if (temp_v0_6 == 2) {
                        var_s3_3 = 0;
                        var_s1_4 = 0;
                        if ((s32) M2C_FIELD(gVehicleManager, u8 *, 0x6FB8) > 0) {
                            do {
                                temp_a0_13 = M2C_FIELD((gVehicleManager + var_s1_4), M2C_UNK **, 0x6F94);
                                if ((temp_a0_13 != NULL) && (getVehicleActive(temp_a0_13) != 0) && (isVehicleFlagClear(M2C_FIELD((gVehicleManager + var_s1_4), s32 *, 0x6F94)) != 0)) {
                                    temp_v0_7 = M2C_FIELD(arg0, s32 *, 0x18);
                                    if ((temp_v0_7 != 0xE) && (temp_v0_7 != 0xF) && (temp_v0_7 != 0x10) && (getObjWordDC(M2C_FIELD((gVehicleManager + var_s1_4), M2C_UNK **, 0x6F94)) == 0) && (getStatCurrent(M2C_FIELD((gVehicleManager + var_s1_4), M2C_UNK **, 0x6F94)) > 0.0f)) {
                                        getApproxActorDistance(arg0, M2C_FIELD((gVehicleManager + var_s1_4), s32 *, 0x6F94));
                                        sp64 = unset_f0;
                                        if (unset_f0 < var_fs0) {
                                            temp_a0_14 = M2C_FIELD(arg0, s32 *, 0xD8);
                                            M2C_FIELD(arg0, s32 *, 0x29C) = 6;
                                            if (temp_a0_14 != 0) {
                                                setVehicleWordDC((void *) temp_a0_14, 0);
                                            }
                                            temp_a0_15 = M2C_FIELD((gVehicleManager + var_s1_4), s32 *, 0x6F94);
                                            M2C_FIELD(arg0, s32 *, 0xD8) = temp_a0_15;
                                            setVehicleWordDC((void *) temp_a0_15, (s32) arg0);
                                            var_fs0 = sp64;
                                        }
                                    }
                                }
                                var_s3_3 += 1;
                                var_s1_4 += 4;
                            } while (var_s3_3 < (s32) M2C_FIELD(gVehicleManager, u8 *, 0x6FB8));
                        }
                        if ((getObjWord14(gVehicleManager + 0x365C) == 3) && (getObjWordDC(gVehicleManager + 0x365C) == 0) && (getStatCurrent(gVehicleManager + 0x365C) > 0.0f)) {
                            getApproxActorDistance(arg0, gVehicleManager + 0x365C);
                            if (unset_f0 < var_fs0) {
                                temp_a0_16 = M2C_FIELD(arg0, s32 *, 0xD8);
                                M2C_FIELD(arg0, s32 *, 0x29C) = 6;
                                if (temp_a0_16 != 0) {
                                    setVehicleWordDC((void *) temp_a0_16, 0);
                                }
                                temp_a0_17 = gVehicleManager + 0x365C;
                                M2C_FIELD(arg0, s32 *, 0xD8) = temp_a0_17;
                                setVehicleWordDC((void *) temp_a0_17, (s32) arg0);
                            }
                        }
                    } else if (temp_v0_6 == 1) {
                        var_s3_4 = 0;
                        var_s1_5 = 0;
                        if ((s32) M2C_FIELD(gVehicleManager, u8 *, 0x6EFC) > 0) {
                            do {
                                temp_a0_18 = M2C_FIELD((gVehicleManager + var_s1_5), M2C_UNK **, 0x6EEC);
                                if ((temp_a0_18 != NULL) && (getVehicleActive(temp_a0_18) != 0) && (isVehicleFlagClear(M2C_FIELD((gVehicleManager + var_s1_5), s32 *, 0x6EEC)) != 0) && (getObjWordDC(M2C_FIELD((gVehicleManager + var_s1_5), M2C_UNK **, 0x6EEC)) == 0) && (getStatCurrent(M2C_FIELD((gVehicleManager + var_s1_5), M2C_UNK **, 0x6EEC)) > 0.0f)) {
                                    getApproxActorDistance(arg0, M2C_FIELD((gVehicleManager + var_s1_5), s32 *, 0x6EEC));
                                    sp64 = unset_f0;
                                    if (unset_f0 < var_fs0) {
                                        temp_a0_19 = M2C_FIELD(arg0, s32 *, 0xD8);
                                        M2C_FIELD(arg0, s32 *, 0x29C) = 6;
                                        if (temp_a0_19 != 0) {
                                            setVehicleWordDC((void *) temp_a0_19, 0);
                                        }
                                        temp_a0_20 = M2C_FIELD((gVehicleManager + var_s1_5), s32 *, 0x6EEC);
                                        M2C_FIELD(arg0, s32 *, 0xD8) = temp_a0_20;
                                        setVehicleWordDC((void *) temp_a0_20, (s32) arg0);
                                        var_fs0 = sp64;
                                    }
                                }
                                var_s3_4 += 1;
                                var_s1_5 += 4;
                            } while (var_s3_4 < (s32) M2C_FIELD(gVehicleManager, u8 *, 0x6EFC));
                        }
                        if ((getObjWord14(gVehicleManager + 0x365C) == 4) && (getObjWordDC(gVehicleManager + 0x365C) == 0) && (getStatCurrent(gVehicleManager + 0x365C) > 0.0f)) {
                            getApproxActorDistance(arg0, gVehicleManager + 0x365C);
                            if (unset_f0 < var_fs0) {
                                temp_a0_21 = M2C_FIELD(arg0, s32 *, 0xD8);
                                M2C_FIELD(arg0, s32 *, 0x29C) = 6;
                                if (temp_a0_21 != 0) {
                                    setVehicleWordDC((void *) temp_a0_21, 0);
                                }
                                temp_a0_22 = gVehicleManager + 0x365C;
                                M2C_FIELD(arg0, s32 *, 0xD8) = temp_a0_22;
                                setVehicleWordDC((void *) temp_a0_22, (s32) arg0);
                            }
                        }
                    }
                }
                if (M2C_FIELD(arg0, s32 *, 0xD8) == 0) {
                    if ((M2C_FIELD(arg0, s32 *, 0x14) == 2) && (getObjField6FBC((void *) gVehicleManager) != 0)) {
                        M2C_FIELD(arg0, s32 *, 0xD8) = getObjField6FBC((void *) gVehicleManager);
                        M2C_FIELD(arg0, s32 *, 0x29C) = 5;
                    }
                    if ((M2C_FIELD(arg0, s32 *, 0x14) == 1) && (getObjField6F00((void *) gVehicleManager) != 0)) {
                        M2C_FIELD(arg0, s32 *, 0xD8) = getObjField6F00((void *) gVehicleManager);
                        M2C_FIELD(arg0, s32 *, 0x29C) = 5;
                    } else {
                        M2C_FIELD(arg0, s32 *, 0x29C) = 3;
                        M2C_FIELD(arg0, s32 *, 0xE4) = (s32) (gVehicleManager + 0x365C);
                    }
                }
                if ((s32)sp8C != (s32)M2C_FIELD(arg0, s32 *, 0xD8)) {
                    M2C_FIELD(arg0, f32 *, 0x110) = 0.0f;
                }
                break;
            case 5:                                 /* switch 1 */
                temp_a0_23 = M2C_FIELD(arg0, s32 *, 0xD8);
                if (temp_a0_23 != 0) {
                    setVehicleWordDC((void *) temp_a0_23, 0);
                    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
                }
                if (getObjWordDC(gVehicleManager + 0x365C) != 0) {
                    if (getObjWordDC(getObjWordDC(gVehicleManager + 0x365C)) == 0) {
                        temp_v0_8 = getObjWordDC(gVehicleManager + 0x365C);
                        M2C_FIELD(arg0, s32 *, 0xD8) = temp_v0_8;
                        setVehicleWordDC((void *) temp_v0_8, (s32) arg0);
                        M2C_FIELD(arg0, s32 *, 0x29C) = 6;
                    } else {
                        M2C_FIELD(arg0, s32 *, 0x29C) = 3;
                        var_s0 = gVehicleManager + 0x365C;
                        goto block_213;
                    }
                } else {
                    M2C_FIELD(arg0, s32 *, 0x29C) = 3;
                    var_s0 = gVehicleManager + 0x365C;
block_213:
                    M2C_FIELD(arg0, s32 *, 0xE4) = var_s0;
                }
                break;
            case 6:                                 /* switch 1 */
                temp_a0_24 = M2C_FIELD(arg0, s32 *, 0xD8);
                var_fs0_2 = D_80343D14;
                if (temp_a0_24 != 0) {
                    setVehicleWordDC((void *) temp_a0_24, 0);
                    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
                }
                temp_v0_9 = M2C_FIELD(arg0, s32 *, 0x14);
                if (temp_v0_9 == 2) {
                    var_s3_5 = 0;
                    var_s1_6 = 0;
                    if ((s32) M2C_FIELD(gVehicleManager, u8 *, 0x6EFC) > 0) {
                        do {
                            temp_a0_25 = M2C_FIELD((gVehicleManager + var_s1_6), M2C_UNK **, 0x6EEC);
                            if ((temp_a0_25 != NULL) && (getVehicleActive(temp_a0_25) != 0) && (getObjWordDC(M2C_FIELD((gVehicleManager + var_s1_6), M2C_UNK **, 0x6EEC)) != 0) && (getStatCurrent(M2C_FIELD((gVehicleManager + var_s1_6), M2C_UNK **, 0x6EEC)) > 0.0f) && (getObjWordDC(getObjWordDC(M2C_FIELD((gVehicleManager + var_s1_6), M2C_UNK **, 0x6EEC))) == 0)) {
                                temp_fv0 = getStatCurrent(M2C_FIELD((gVehicleManager + var_s1_6), M2C_UNK **, 0x6EEC));
                                sp5C = temp_fv0;
                                if (temp_fv0 < var_fs0_2) {
                                    temp_a0_26 = M2C_FIELD(arg0, s32 *, 0xD8);
                                    M2C_FIELD(arg0, s32 *, 0x29C) = 6;
                                    if (temp_a0_26 != 0) {
                                        setVehicleWordDC((void *) temp_a0_26, 0);
                                    }
                                    temp_v0_10 = getObjWordDC(M2C_FIELD((gVehicleManager + var_s1_6), M2C_UNK **, 0x6EEC));
                                    M2C_FIELD(arg0, s32 *, 0xD8) = temp_v0_10;
                                    setVehicleWordDC((void *) temp_v0_10, (s32) arg0);
                                    var_fs0_2 = sp5C;
                                }
                            }
                            var_s3_5 += 1;
                            var_s1_6 += 4;
                        } while (var_s3_5 < (s32) M2C_FIELD(gVehicleManager, u8 *, 0x6EFC));
                    }
                    if ((getObjWord14(gVehicleManager + 0x365C) == 4) && (getObjWordDC(gVehicleManager + 0x365C) != 0) && (getStatCurrent(gVehicleManager + 0x365C) > 0.0f) && (getObjWordDC(getObjWordDC(gVehicleManager + 0x365C)) == 0) && (getStatCurrent(gVehicleManager + 0x365C) < var_fs0_2)) {
                        temp_a0_27 = M2C_FIELD(arg0, s32 *, 0xD8);
                        M2C_FIELD(arg0, s32 *, 0x29C) = 6;
                        if (temp_a0_27 != 0) {
                            setVehicleWordDC((void *) temp_a0_27, 0);
                        }
                        temp_v0_11 = getObjWordDC(gVehicleManager + 0x365C);
                        M2C_FIELD(arg0, s32 *, 0xD8) = temp_v0_11;
                        setVehicleWordDC((void *) temp_v0_11, (s32) arg0);
                    }
                } else if (temp_v0_9 == 1) {
                    var_s3_6 = 0;
                    var_s1_7 = 0;
                    if ((s32) M2C_FIELD(gVehicleManager, u8 *, 0x6FB8) > 0) {
                        do {
                            temp_a0_28 = M2C_FIELD((gVehicleManager + var_s1_7), M2C_UNK **, 0x6F94);
                            if ((temp_a0_28 != NULL) && (getVehicleActive(temp_a0_28) != 0) && (getObjWordDC(M2C_FIELD((gVehicleManager + var_s1_7), M2C_UNK **, 0x6F94)) != 0) && (getStatCurrent(M2C_FIELD((gVehicleManager + var_s1_7), M2C_UNK **, 0x6F94)) > 0.0f) && (getObjWordDC(getObjWordDC(M2C_FIELD((gVehicleManager + var_s1_7), M2C_UNK **, 0x6F94))) == 0)) {
                                temp_fv0_2 = getStatCurrent(M2C_FIELD((gVehicleManager + var_s1_7), M2C_UNK **, 0x6F94));
                                sp5C = temp_fv0_2;
                                if (temp_fv0_2 < var_fs0_2) {
                                    temp_a0_29 = M2C_FIELD(arg0, s32 *, 0xD8);
                                    M2C_FIELD(arg0, s32 *, 0x29C) = 6;
                                    if (temp_a0_29 != 0) {
                                        setVehicleWordDC((void *) temp_a0_29, 0);
                                    }
                                    temp_v0_12 = getObjWordDC(M2C_FIELD((gVehicleManager + var_s1_7), M2C_UNK **, 0x6F94));
                                    M2C_FIELD(arg0, s32 *, 0xD8) = temp_v0_12;
                                    setVehicleWordDC((void *) temp_v0_12, (s32) arg0);
                                    var_fs0_2 = sp5C;
                                }
                            }
                            var_s3_6 += 1;
                            var_s1_7 += 4;
                        } while (var_s3_6 < (s32) M2C_FIELD(gVehicleManager, u8 *, 0x6FB8));
                    }
                    if ((getObjWord14(gVehicleManager + 0x365C) == 3) && (getObjWordDC(gVehicleManager + 0x365C) != 0) && (getStatCurrent(gVehicleManager + 0x365C) > 0.0f) && (getObjWordDC(getObjWordDC(gVehicleManager + 0x365C)) == 0) && (getStatCurrent(gVehicleManager + 0x365C) < var_fs0_2)) {
                        temp_a0_30 = M2C_FIELD(arg0, s32 *, 0xD8);
                        M2C_FIELD(arg0, s32 *, 0x29C) = 6;
                        if (temp_a0_30 != 0) {
                            setVehicleWordDC((void *) temp_a0_30, 0);
                        }
                        temp_v0_13 = getObjWordDC(gVehicleManager + 0x365C);
                        M2C_FIELD(arg0, s32 *, 0xD8) = temp_v0_13;
                        setVehicleWordDC((void *) temp_v0_13, (s32) arg0);
                    }
                }
                if (M2C_FIELD(arg0, s32 *, 0xD8) == 0) {
                    M2C_FIELD(arg0, s32 *, 0x29C) = 3;
                    var_s0 = gVehicleManager + 0x365C;
                    goto block_213;
                }
                break;
            }
block_214:
            var_v1 = M2C_FIELD(arg0, u8 *, 0x5F8);
        }
    }
    var_s0_2 = var_v1 != 0;
    if (var_s0_2 != 0) {
        var_s0_2 = M2C_FIELD(arg0, u8 *, 0x5FA) != 0;
    }
    if ((var_s0_2 == 0) || (M2C_FIELD(arg0, s32 *, 0x29C) == 1)) {
        if (M2C_FIELD(arg0, s32 *, 0xD8) == 0) {
            M2C_FIELD(arg0, u8 *, 0x934) = 0U;
        }
        if (M2C_FIELD(arg0, u8 *, 0x934) != 0) {
            M2C_FIELD(arg0, s32 *, 0x29C) = 7;
        }
        temp_t1 = M2C_FIELD(arg0, s32 *, 0x29C);
        switch (temp_t1) {                          /* switch 2 */
        case 1:                                     /* switch 2 */
            updateEnemyPathFollow(arg0, arg1, arg2);
            break;
        case 7:                                     /* switch 2 */
            if (M2C_FIELD(arg0, s32 *, 0xD8) != 0) {
                updateTargetLock(arg0, arg1, arg2);
            }
            break;
        case 3:                                     /* switch 2 */
            if (getVehicleActive((void *) M2C_FIELD(arg0, s32 *, 0xE4)) != 0) {
                updateSwayTarget(arg0, M2C_BITWISE(s32, arg1), arg2);
            } else {
                temp_a0_31 = M2C_FIELD(arg0, s32 *, 0xD4);
                if ((temp_a0_31 != 0) && (getVehicleActive((void *) temp_a0_31) != 0)) {
                    M2C_FIELD(arg0, s32 *, 0xE4) = (s32) M2C_FIELD(arg0, s32 *, 0xD4);
                    updateSwayTarget(arg0, M2C_BITWISE(s32, arg1), arg2);
                }
            }
            break;
        case 4:                                     /* switch 2 */
            updateEnemyTargeting(arg0, arg1, arg2);
            break;
        case 5:                                     /* switch 2 */
            if (M2C_FIELD(arg0, s32 *, 0xD8) != 0) {
                steerEnemyTowardTarget(arg0, arg1, arg2);
            }
            break;
        case 6:                                     /* switch 2 */
            if (M2C_FIELD(arg0, s32 *, 0xD8) != 0) {
                updateEnemyAimAndFire(arg0, arg1, arg2);
            }
            break;
        }
        if (sGameMode != 0x20) {
            if (getVehicleActive(gVehicleManager + 0x365C) != 0) {
                func_802E2D28(arg0, arg1, arg2, gVehicleManager + 0x365C, arg0 + 0x11C);
            }
            var_s1_8 = 0;
            var_v1_2 = 0;
            if ((s32) M2C_FIELD(gVehicleManager, u8 *, 0x6EFC) > 0) {
                do {
                    temp_a0_32 = M2C_FIELD((gVehicleManager + var_v1_2), M2C_UNK **, 0x6EEC);
                    if (temp_a0_32 != NULL) {
                        sp4C = var_v1_2;
                        if (getVehicleActive(temp_a0_32) != 0) {
                            sp4C = var_v1_2;
                            func_802E2D28(arg0, arg1, arg2, M2C_FIELD((gVehicleManager + var_v1_2), M2C_UNK **, 0x6EEC), &arg0[var_v1_2] + 0x120);
                        }
                    }
                    var_s1_8 += 1;
                    var_v1_2 += 4;
                } while (var_s1_8 < (s32) M2C_FIELD(gVehicleManager, u8 *, 0x6EFC));
                var_s1_8 = 0;
            }
            var_v1_3 = 0;
            if ((s32) M2C_FIELD((void *) gVehicleManager, u8 *, 0x6FB8) > 0) {
                do {
                    temp_a0_33 = M2C_FIELD((gVehicleManager + var_v1_3), M2C_UNK **, 0x6F94);
                    if (temp_a0_33 != NULL) {
                        sp4C = var_v1_3;
                        if (getVehicleActive(temp_a0_33) != 0) {
                            sp4C = var_v1_3;
                            func_802E2D28(arg0, arg1, arg2, M2C_FIELD((gVehicleManager + var_v1_3), M2C_UNK **, 0x6F94), &arg0[var_v1_3] + 0x148);
                        }
                    }
                    var_s1_8 += 1;
                    var_v1_3 += 4;
                } while (var_s1_8 < (s32) M2C_FIELD(gVehicleManager, u8 *, 0x6FB8));
            }
        }
    }
}

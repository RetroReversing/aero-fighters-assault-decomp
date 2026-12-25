#define FLD(p, T, off) (*(T *)((s8 *)(p) + (off)))
#define SCAN(FS, LBL) \
    if (arg5 >= 2) { \
        s32 t_ = (arg5 - 1) & 3; \
        f32 *q_; \
        if (t_ != 0) { \
            f32 *p_ = &spB8[1]; \
            do { f32 v_ = *p_; if (FS < v_) { FS = v_; var_s1 = var_s0_2; } var_s0_2 += 1; p_ += 1; } while ((t_ + 1) != var_s0_2); \
            if (var_s0_2 != arg5) goto LBL; \
        } else { \
        LBL: \
            q_ = &spB8[var_s0_2]; \
            do { \
                f32 a_ = q_[0]; if (FS < a_) { FS = a_; var_s1 = var_s0_2; } \
                a_ = q_[1]; if (FS < a_) { FS = a_; var_s1 = var_s0_2 + 1; } \
                a_ = q_[2]; if (FS < a_) { FS = a_; var_s1 = var_s0_2 + 2; } \
                a_ = q_[3]; if (FS < a_) { FS = a_; var_s1 = var_s0_2 + 3; } \
                var_s0_2 += 4; q_ += 4; \
            } while (var_s0_2 != arg5); \
        } \
    }

u8 getSlotState(u8 *);
void getPartWorldPos(void *, f32 *, f32 *, f32 *);
u8 getSlotByte1C(void *);
void mtxGetPosAndAngles(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *);
f32 calcAngularDistance(s32, s32);
f32 approxPosDistance(void *, void *);
u8 getVehicleActive(void *);
s32 getObjWord14(void *);
u8 getObjByte1CDup(void *);
void math_mtx4Identity(float *);
extern f32 D_80340EAC;
extern f32 D_80340EB0;
extern f32 D_80340EB4;
extern f32 D_80340EB8;
extern f32 D_80340EBC;
extern f32 D_80340EC0;
extern f32 D_80340EC4;
extern f32 D_80340EC8;
extern f32 D_80340ECC;
extern f32 D_80340ED0;
extern f32 D_80340ED4;
extern f32 D_80340ED8;
extern f32 D_80340EDC;
extern f32 D_80340EE0;

s32 collectHudTargets(u8 *arg0, void *arg1, void **arg2, s32 arg3, s32 *arg4, s32 arg5, f32 arg6, f32 arg7, s32 arg8) {
    f32 spB8[16];
    f32 spE0[16];
    f32 spA4;
    f32 spA0;
    f32 sp9C;
    f32 sp134;
    f32 sp130;
    f32 sp12C;
    f32 sp128;
    f32 var_fs0;
    f32 var_fs0_2;
    f32 d;
    f32 d2;
    f32 lim;
    f32 thr;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_s4_3;
    s32 idx;
    f32 *p0;
    f32 *p1;
    s32 *q1;
    u8 *temp_s3;
    u8 *temp_v1;
    u8 *a2;
    u8 *obj;
    u8 *vt;
    u8 *var_s3;
    u8 *var_s3_2;
    u8 *var_s3_3;
    u8 *var_s3_4;
    u8 *var_s3_5;
    void *sp6C;
    s32 var_a2;
    void *a0;

    var_s1 = 0;
    var_s0_2 = 0;
    if (arg5 > 0) {
        if ((arg5 & 3) != 0) {
            p0 = &spB8[0];
            q1 = arg4;
            do {
                *p0 = D_80340EAC;
                var_s0_2 += 1;
                *q1 = 0;
                p0 += 1;
                q1 += 1;
            } while ((arg5 & 3) != var_s0_2);
            if (var_s0_2 != arg5) {
                goto block_5;
            }
            var_s0_2 = 0;
        } else {
block_5:
            p0 = &spB8[var_s0_2];
            q1 = (void *)(arg4); q1 = (void *)((char *)q1 + (s32)(var_s0_2));
            do {
                p0[0] = D_80340EB0;
                q1[0] = 0;
                p0[1] = D_80340EB0;
                q1[1] = 0;
                p0[2] = D_80340EB0;
                q1[2] = 0;
                p0[3] = D_80340EB0;
                q1[3] = 0;
                p0 += 4;
                q1 += 4;
                var_s0_2 += 4;
            } while (var_s0_2 != arg5);
            var_s0_2 = 0;
        }
    }
    mtxGetPosAndAngles(arg1, &sp134, &sp134, &sp134, &sp130, &sp12C, &sp128);
    temp_s3 = arg0 + 0x365C;
    if ((arg8 == 2) || (arg8 == 4)) {
        f32 d_arm;
        if (getObjWord14(temp_s3) == 3) {
            temp_v1 = FLD(arg0, void *, 0x37FC);
            ((void (*)(void *, f32 *))FLD(temp_v1, void *, 0x64))(arg0 + FLD(temp_v1, s16, 0x60) + 0x365C, spE0);
            d_arm = approxPosDistance(arg1, spE0);
            lim = arg6;
            if (getObjByte1CDup(temp_s3) != 0) {
                lim = 500.0f;
            }
            if (d_arm < lim) {
                d2 = calcAngularDistance((s32) arg1, (s32) spE0);
                if (d2 < (D_80340EB4 * arg7)) {
                    *arg2 = temp_s3;
                    spB8[0] = d2;
                    *arg4 = 1;
                }
            }
        }
        var_fs0 = spB8[0];
        var_s0_2 = 1;
        SCAN(var_fs0, L_scan1)
        var_s4 = 0;
        var_s3 = arg0;
        if ((s32) FLD(arg0, u8, 0x6FB8) > 0) {
            do {
                a2 = FLD(var_s3, void *, 0x6F94);
                if ((a2 != NULL) && (getVehicleActive(a2) != 0)) {
                    obj = FLD(var_s3, void *, 0x6F94);
                    vt = FLD(obj, void *, 0x1A0);
                    ((void (*)(void *, f32 *, void *))FLD(vt, void *, 0x64))(obj + FLD(vt, s16, 0x60), spE0, obj);
                    d_arm = approxPosDistance(arg1, spE0);
                    lim = arg6;
                    if (getObjByte1CDup(FLD(var_s3, void *, 0x6F94)) != 0) {
                        lim = 500.0f;
                    }
                    if (d_arm < lim) {
                        thr = D_80340EB8 * arg7;
                        d2 = calcAngularDistance((s32) arg1, (s32) spE0);
                        if (d2 < thr) {
                            idx = var_s1 * 4;
                            if (d2 < var_fs0) {
                                *(void **)((s8 *)arg2 + idx) = FLD(var_s3, void *, 0x6F94);
                                spB8[var_s1] = d2;
                                var_s0_2 = 1;
                                var_s1 = 0;
                                *(s32 *)((s8 *)arg4 + idx) = 1;
                                var_fs0 = spB8[0];
                                SCAN(var_fs0, L_scan2)
                            }
                        }
                    }
                }
                var_s4 += 1;
                var_s3 += 4;
            } while (var_s4 < (s32) FLD(arg0, u8, 0x6FB8));
        }
        var_a2 = 0;
        var_s3_2 = arg0;
        do {
            obj = FLD(var_s3_2, void *, 0x7050);
            if (obj != NULL) {
                vt = FLD(obj, void *, 0x1A0);
                sp6C = (void *) var_a2;
                ((void (*)(void *, f32 *, void *))FLD(vt, void *, 0x64))(obj + FLD(vt, s16, 0x60), spE0, (void *) var_a2);
                d_arm = approxPosDistance(arg1, spE0);
                lim = arg6;
                if (getObjByte1CDup(FLD(var_s3_2, void *, 0x7050)) != 0) {
                    lim = 500.0f;
                }
                if (d_arm < lim) {
                    thr = D_80340EBC * arg7;
                    d2 = calcAngularDistance((s32) arg1, (s32) spE0);
                    if (d2 < thr) {
                        idx = var_s1 * 4;
                        if (d2 < var_fs0) {
                            *(void **)((s8 *)arg2 + idx) = FLD(var_s3_2, void *, 0x7050);
                            spB8[var_s1] = d2;
                            var_s1 = 0;
                            var_s0_2 = 1;
                            *(s32 *)((s8 *)arg4 + idx) = 1;
                            var_fs0 = spB8[0];
                            SCAN(var_fs0, L_scan3)
                        }
                    }
                }
                var_a2 = (s32) sp6C;
            }
            var_a2 += 4;
            var_s3_2 += 4;
        } while (var_a2 < 0xA0);
        a0 = arg0 + 0x4E3C;
        sp6C = a0;
        if (getVehicleActive(a0) != 0) {
            vt = FLD(arg0, void *, 0x4FDC);
            ((void (*)(void *, f32 *))FLD(vt, void *, 0x64))(arg0 + FLD(vt, s16, 0x60) + 0x4E3C, spE0);
            d_arm = approxPosDistance(arg1, spE0);
            lim = arg6;
            if (getObjByte1CDup(sp6C) != 0) {
                lim = 500.0f;
            }
            if (d_arm < lim) {
                thr = D_80340EC0 * arg7;
                d2 = calcAngularDistance((s32) arg1, (s32) spE0);
                if (d2 < thr) {
                    idx = var_s1 * 4;
                    if (d2 < var_fs0) {
                        *(void **)((s8 *)arg2 + idx) = sp6C;
                        spB8[var_s1] = d2;
                        *(s32 *)((s8 *)arg4 + idx) = 1;
                        var_fs0 = spB8[0];
                        var_s1 = 0;
                        var_s0_2 = 1;
                        SCAN(var_fs0, L_scan4)
                    }
                }
            }
        }
        var_s4_2 = 0;
        var_s3_3 = arg0;
        if ((s32) FLD(arg0, u8, 0x704C) > 0) {
            do {
                a0 = FLD(var_s3_3, void *, 0x6FC0);
                if ((a0 != NULL) && (getSlotState((u8 *) a0) != 0)) {
                    getPartWorldPos(FLD(var_s3_3, void *, 0x6FC0), &spA4, &spA0, &sp9C);
                    math_mtx4Identity(spE0);
                    spE0[12] = spA4;
                    spE0[13] = spA0;
                    spE0[14] = sp9C;
                    d_arm = approxPosDistance(arg1, spE0);
                    lim = arg6;
                    if (getSlotByte1C(FLD(var_s3_3, void *, 0x6FC0)) != 0) {
                        lim = 500.0f;
                    }
                    if (d_arm < lim) {
                        thr = D_80340EC4 * arg7;
                        d2 = calcAngularDistance((s32) arg1, (s32) spE0);
                        if (d2 < thr) {
                            idx = var_s1 * 4;
                            if (d2 < var_fs0) {
                                *(s32 *)(arg3 + idx) = (s32) FLD(var_s3_3, void *, 0x6FC0);
                                spB8[var_s1] = d2;
                                var_s0_2 = 1;
                                var_s1 = 0;
                                *(s32 *)((s8 *)arg4 + idx) = 2;
                                var_fs0 = spB8[0];
                                SCAN(var_fs0, L_scan5)
                            }
                        }
                    }
                }
                var_s4_2 += 1;
                var_s3_3 += 4;
            } while (var_s4_2 < (s32) FLD(arg0, u8, 0x704C));
        }
    }
    var_s4_3 = 0;
    if ((arg8 == 1) || (arg8 == 3)) {
        obj = FLD(arg0, void *, 0x6F00);
        var_s1 = 0;
        temp_s3 = arg0 + 0x365C;
        if (obj != NULL) {
            vt = FLD(obj, void *, 0x1A0);
            ((void (*)(void *, f32 *, s32))FLD(vt, void *, 0x64))(obj + FLD(vt, s16, 0x60), spE0, arg8);
            d = approxPosDistance(arg1, spE0);
            if (d < arg6) {
                thr = D_80340EC8 * arg7;
                d2 = calcAngularDistance((s32) arg1, (s32) spE0);
                idx = var_s0_2 * 4;
                if (d2 < thr) {
                    *(void **)((s8 *)arg2 + idx) = FLD(arg0, void *, 0x6F00);
                    spB8[var_s0_2] = d2;
                    *(s32 *)((s8 *)arg4 + idx) = 1;
                }
            }
        }
        var_fs0_2 = spB8[0];
        var_s0_2 = 1;
        SCAN(var_fs0_2, L_scan6)
        if (getObjWord14(temp_s3) == 4) {
            temp_v1 = FLD(arg0, void *, 0x37FC);
            ((void (*)(void *, f32 *))FLD(temp_v1, void *, 0x64))(arg0 + FLD(temp_v1, s16, 0x60) + 0x365C, spE0);
            d = approxPosDistance(arg1, spE0);
            lim = arg6;
            if (getObjByte1CDup(temp_s3) != 0) {
                lim = 500.0f;
            }
            if (d < lim) {
                thr = D_80340ECC * arg7;
                d2 = calcAngularDistance((s32) arg1, (s32) spE0);
                if (d2 < thr) {
                    idx = var_s1 * 4;
                    if (d2 < var_fs0_2) {
                        *(void **)((s8 *)arg2 + idx) = temp_s3;
                        spB8[var_s1] = d2;
                        *(s32 *)((s8 *)arg4 + idx) = 1;
                        var_fs0_2 = spB8[0];
                        var_s1 = 0;
                        var_s0_2 = 1;
                        SCAN(var_fs0_2, L_scan7)
                    }
                }
            }
        }
        var_s3_4 = arg0;
        if ((s32) FLD(arg0, u8, 0x6EFC) > 0) {
            do {
                a2 = FLD(var_s3_4, void *, 0x6EEC);
                if ((a2 != NULL) && (getVehicleActive(a2) != 0)) {
                    obj = FLD(var_s3_4, void *, 0x6EEC);
                    vt = FLD(obj, void *, 0x1A0);
                    ((void (*)(void *, f32 *, void *))FLD(vt, void *, 0x64))(obj + FLD(vt, s16, 0x60), spE0, obj);
                    d = approxPosDistance(arg1, spE0);
                    lim = arg6;
                    if (getObjByte1CDup(FLD(var_s3_4, void *, 0x6EEC)) != 0) {
                        lim = 500.0f;
                    }
                    if (d < lim) {
                        thr = D_80340ED0 * arg7;
                        d2 = calcAngularDistance((s32) arg1, (s32) spE0);
                        if (d2 < thr) {
                            idx = var_s1 * 4;
                            if (d2 < var_fs0_2) {
                                *(void **)((s8 *)arg2 + idx) = FLD(var_s3_4, void *, 0x6EEC);
                                spB8[var_s1] = d2;
                                var_s1 = 0;
                                var_s0_2 = 1;
                                *(s32 *)((s8 *)arg4 + idx) = 1;
                                var_fs0_2 = spB8[0];
                                SCAN(var_fs0_2, L_scan8)
                            }
                        }
                    }
                }
                var_s4_3 += 1;
                var_s3_4 += 4;
            } while (var_s4_3 < (s32) FLD(arg0, u8, 0x6EFC));
            var_s4_3 = 0;
        }
    }
    if (arg8 == 5) {
        if (getObjWord14(arg0 + 0x365C) == 4) {
            temp_v1 = FLD(arg0, void *, 0x37FC);
            ((void (*)(void *, f32 *))FLD(temp_v1, void *, 0x64))(arg0 + FLD(temp_v1, s16, 0x60) + 0x365C, spE0);
            d = approxPosDistance(arg1, spE0);
            lim = arg6;
            if (getObjByte1CDup(arg0 + 0x365C) != 0) {
                lim = 500.0f;
            }
            if (d < lim) {
                thr = D_80340ED4 * arg7;
                d2 = calcAngularDistance((s32) arg1, (s32) spE0);
                idx = var_s0_2 * 4;
                if (d2 < thr) {
                    *(void **)((s8 *)arg2 + idx) = arg0 + 0x365C;
                    spB8[var_s0_2] = d2;
                    *(s32 *)((s8 *)arg4 + idx) = 1;
                }
            }
        }
        var_s3_5 = arg0;
        if ((s32) FLD(arg0, u8, 0x6EFC) > 0) {
            do {
                a2 = FLD(var_s3_5, void *, 0x6EEC);
                if ((a2 != NULL) && (getVehicleActive(a2) != 0)) {
                    obj = FLD(var_s3_5, void *, 0x6EEC);
                    vt = FLD(obj, void *, 0x1A0);
                    ((void (*)(void *, f32 *, void *))FLD(vt, void *, 0x64))(obj + FLD(vt, s16, 0x60), spE0, obj);
                    d = approxPosDistance(arg1, spE0);
                    lim = arg6;
                    if (getObjByte1CDup(FLD(var_s3_5, void *, 0x6EEC)) != 0) {
                        lim = 500.0f;
                    }
                    if (d < lim) {
                        thr = D_80340ED8 * arg7;
                        d2 = calcAngularDistance((s32) arg1, (s32) spE0);
                        if (d2 < thr) {
                            idx = var_s1 * 4;
                            if (d2 < var_fs0_2) {
                                *(void **)((s8 *)arg2 + idx) = FLD(var_s3_5, void *, 0x6EEC);
                                spB8[var_s1] = d2;
                                var_s1 = 0;
                                var_s0_2 = 1;
                                *(s32 *)((s8 *)arg4 + idx) = 1;
                                var_fs0_2 = spB8[0];
                                SCAN(var_fs0_2, L_scan9)
                            }
                        }
                    }
                }
                var_s4_3 += 1;
                var_s3_5 += 4;
            } while (var_s4_3 < (s32) FLD(arg0, u8, 0x6EFC));
            var_s4_3 = 0;
        }
    }
    var_s0 = 0;
    if (arg5 > 0) {
        if ((arg5 & 3) != 0) {
            p1 = &spB8[var_s4_3];
            do {
                var_s4_3 += 1;
                if (*p1 < D_80340EDC) {
                    var_s0 += 1;
                }
                p1 += 1;
            } while ((arg5 & 3) != var_s4_3);
            if (var_s4_3 != arg5) {
                goto block_250;
            }
        } else {
block_250:
            p1 = &spB8[var_s4_3];
            do {
                if (p1[0] < D_80340EE0) {
                    var_s0 += 1;
                }
                if (p1[1] < D_80340EE0) {
                    var_s0 += 1;
                }
                if (p1[2] < D_80340EE0) {
                    var_s0 += 1;
                }
                if (p1[3] < D_80340EE0) {
                    var_s0 += 1;
                }
                p1 += 4;
            } while (p1 != &spB8[arg5]);
        }
    }
    return var_s0;
}

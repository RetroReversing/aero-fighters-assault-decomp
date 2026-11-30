/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 func_80223F4C(s32, M2C_UNK);                    /* extern */
s32 func_80223F70(s32, s32);                        /* extern */
M2C_UNK func_802CF1FC(f32, f32, f32, s32, f32, f32, M2C_UNK *); /* extern */
f32 func_802D054C(f32, f32, f32);                   /* extern */
M2C_UNK func_802D254C(void *);                      /* extern */
f32 func_802D2574(void *);                          /* extern */
f32 func_802D25E0(void *);                          /* extern */
f32 func_802D25E8(void *);                          /* extern */
M2C_UNK func_802D273C(void *, f32, f32, M2C_UNK);   /* extern */
M2C_UNK func_802D2910(void *, f32);                 /* extern */
M2C_UNK func_802D6440(void *, f32);                 /* extern */
M2C_UNK func_802D644C(void *, M2C_UNK);             /* extern */
s32 func_802D6454(void *);                          /* extern */
f32 func_803003A4(f32);                             /* extern */
M2C_UNK func_803021B8(s32, M2C_UNK *, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_803025AC(s32, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_803025E4(s32, M2C_UNK *, M2C_UNK);     /* extern */
s32 func_80305E10(M2C_UNK, M2C_UNK);                /* extern */
extern u8 D_8032AA80;
extern s32 D_8032AA94;
extern s32 D_8032AA98;
extern s32 D_8032AA9C;
extern s32 D_8032AAA0;
extern s32 D_8032AAC8;
extern s32 D_8032AACC;
extern s32 D_8032AAD0;
extern s32 D_8032AAD4;
extern s32 D_8032B734;
extern f32 D_80343DE0;
extern f32 D_80343DE4;
extern f32 D_80343DE8;
extern f32 D_80343DEC;
extern f32 D_80343DF0;
extern f32 D_80343DF4;
extern f32 D_80343DF8;
extern f32 D_80343DFC;
extern f32 D_80343E00;
extern f32 D_80343E04;
extern f32 D_80343E08;
extern f32 D_80343E0C;
extern f32 D_80343E10;
extern f32 D_80343E14;
extern f64 D_80343E18;

void func_802E327C(u8 *arg0, f32 arg1, f32 arg2) {
    s32 spBC;
    s32 spB4;
    s32 spB8;
    s32 sp108;
    s32 sp10C;
    f32 sp154;
    f32 sp150;
    f32 sp148;
    f32 sp144;
    f32 sp140;
    f32 sp130;
    f32 sp12C;
    f32 sp110;
    M2C_UNK spD8;
    f32 spD4;
    M2C_UNK sp84;
    f32 sp80;
    f32 sp7C;
    f32 sp78;
    f32 sp50;
    f32 sp4C;
    s8 sp44;
    M2C_UNK sp40;
    f32 sp38;
    void *sp30;
    f32 temp_fa0;
    f32 temp_ft0;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 temp_fv0_10;
    f32 temp_fv0_11;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv0_8;
    f32 temp_fv0_9;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_ft0;
    f32 var_fv0;
    f32 var_fv1;
    f32 var_fv1_2;
    f32 var_fv1_3;
    s32 temp_a0;
    s32 temp_a0_11;
    s32 temp_a0_13;
    s32 temp_a0_14;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_a0_7;
    s32 temp_a0_8;
    s32 temp_a0_9;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v1;
    s32 temp_v1_10;
    s32 temp_v1_11;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s32 temp_v1_9;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s0;
    s32 var_s0_10;
    s32 var_s0_11;
    s32 var_s0_12;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_s0_6;
    s32 var_s0_7;
    s32 var_s0_8;
    s32 var_s0_9;
    void *temp_a0_10;
    void *temp_a0_12;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s0_8;
    void *temp_s0_9;
    u8 *temp_v0;
    u8 *temp_v0_12;
    u8 *temp_v0_13;
    u8 *temp_v0_2;
    u8 *temp_v0_7;
    u8 *temp_v0_8;
    u8 *temp_v0_9;

    func_802D254C(M2C_FIELD(arg0, M2C_UNK **, 0xC));
    sp144 = func_802D25E0(M2C_FIELD(arg0, M2C_UNK **, 0xC));
    sp140 = func_802D25E8(M2C_FIELD(arg0, M2C_UNK **, 0xC));
    sp130 = func_802D2574(M2C_FIELD(arg0, M2C_UNK **, 0xC));
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
    temp_s0 = M2C_FIELD(temp_v0, M2C_UNK **, 0xD8);
    M2C_FIELD(temp_s0, M2C_UNK (**)(void *), 0x5C)(M2C_FIELD(temp_s0, s16 *, 0x58) + temp_v0);
    temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
    temp_s0_2 = M2C_FIELD(temp_v0_2, M2C_UNK **, 0xD8);
    M2C_FIELD(arg0, f32 *, 0xB4) = M2C_FIELD(temp_s0_2, f32 (**)(void *), 0x4C)(M2C_FIELD(temp_s0_2, s16 *, 0x48) + temp_v0_2);
    temp_fv0 = func_80223F4C(M2C_FIELD(arg0, s32 *, 0x20), 1);
    temp_fv1 = temp_fv0;
    temp_v1 = (M2C_FIELD(arg0, u8 *, 0x648) != 0) == 0;
    if ((temp_v1 != 0) && ((temp_v0_3 = M2C_FIELD(arg0, s32 *, 0x18), (temp_v0_3 == 2)) || (temp_v0_3 == 1) || (temp_v0_3 == 0xB))) {
        if (temp_fv0 < D_80343DE0) {
            temp_a0 = M2C_FIELD(arg0, s32 *, 0x20);
            temp_v1_2 = temp_a0 & 0xFF;
            if (temp_v1_2 == 0) {
                goto block_9;
            }
            if (temp_v1_2 == 1) {
                var_s0 = D_8032AACC;
            } else {
block_9:
                var_s0 = D_8032AA98;
            }
            sp12C = temp_fv1;
            if ((func_80223F70(temp_a0, var_s0) != 0) && (M2C_FIELD(arg0, s32 *, 0x64C) == 0)) {
                M2C_FIELD(arg0, s32 *, 0x64C) = 1;
                M2C_FIELD(arg0, f32 *, 0x654) = (f32) (arg1 + 0.5f);
            }
        }
        if (arg1 < M2C_FIELD(arg0, f32 *, 0x654)) {
            if (temp_fv1 > 0.0f) {
                var_fv0 = temp_fv1;
            } else {
                var_fv0 = -temp_fv1;
            }
            if ((var_fv0 < D_80343DE4) && (M2C_FIELD(arg0, s32 *, 0x64C) == 1)) {
                M2C_FIELD(arg0, s32 *, 0x64C) = 2;
            } else if (temp_fv1 < D_80343DE8) {
                temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x20);
                temp_v1_3 = temp_a0_2 & 0xFF;
                if (temp_v1_3 == 0) {
                    goto block_25;
                }
                if (temp_v1_3 == 1) {
                    var_s0_2 = D_8032AAC8;
                } else {
block_25:
                    var_s0_2 = D_8032AA94;
                }
                if ((func_80223F70(temp_a0_2, var_s0_2) != 0) && (M2C_FIELD(arg0, s32 *, 0x64C) == 2)) {
                    M2C_FIELD(arg0, s32 *, 0x64C) = 0;
                    M2C_FIELD(arg0, u8 *, 0x648) = 1U;
                    M2C_FIELD(arg0, s32 *, 0x650) = 0;
                    M2C_FIELD(arg0, f32 *, 0x654) = 0.0f;
                }
            }
        } else {
            goto block_81;
        }
    } else if ((temp_v1 != 0) && ((f64) sp130 <= (1.5 * (f64) sp140)) && (D_80343DEC < M2C_FIELD(arg0, f32 *, 0xB4)) && ((temp_v0_4 = M2C_FIELD(arg0, s32 *, 0x18), (temp_v0_4 == 3)) || (temp_v0_4 == 4) || (temp_v0_4 == 0xA))) {
        temp_a0_3 = M2C_FIELD(arg0, s32 *, 0x20);
        temp_v1_4 = temp_a0_3 & 0xFF;
        if (temp_v1_4 == 0) {
            goto block_40;
        }
        if (temp_v1_4 == 1) {
            var_s0_3 = D_8032AAD0;
        } else {
block_40:
            var_s0_3 = D_8032AA9C;
        }
        if (func_80223F70(temp_a0_3, var_s0_3) == 0) {
            temp_a0_4 = M2C_FIELD(arg0, s32 *, 0x20);
            temp_v0_5 = temp_a0_4 & 0xFF;
            if (temp_v0_5 == 0) {
                goto block_46;
            }
            if (temp_v0_5 == 1) {
                var_a1 = D_8032AAD4;
            } else {
block_46:
                var_a1 = D_8032AAA0;
            }
            if (func_80223F70(temp_a0_4, var_a1) != 0) {
                goto block_48;
            }
        } else {
block_48:
            if (M2C_FIELD(arg0, s32 *, 0x64C) == 0) {
                M2C_FIELD(arg0, s32 *, 0x64C) = 1;
                M2C_FIELD(arg0, f32 *, 0x654) = (f32) (arg1 + 0.5f);
            }
        }
        if (arg1 < M2C_FIELD(arg0, f32 *, 0x654)) {
            temp_a0_5 = M2C_FIELD(arg0, s32 *, 0x20);
            temp_v1_5 = temp_a0_5 & 0xFF;
            if (temp_v1_5 == 0) {
                goto block_55;
            }
            if (temp_v1_5 == 1) {
                var_s0_4 = D_8032AAD0;
            } else {
block_55:
                var_s0_4 = D_8032AA9C;
            }
            if (func_80223F70(temp_a0_5, var_s0_4) == 0) {
                temp_a0_6 = M2C_FIELD(arg0, s32 *, 0x20);
                temp_v0_6 = temp_a0_6 & 0xFF;
                if (temp_v0_6 == 0) {
                    goto block_61;
                }
                if (temp_v0_6 == 1) {
                    var_a1_2 = D_8032AAD4;
                } else {
block_61:
                    var_a1_2 = D_8032AAA0;
                }
                if ((func_80223F70(temp_a0_6, var_a1_2) == 0) && (M2C_FIELD(arg0, s32 *, 0x64C) == 1)) {
                    M2C_FIELD(arg0, s32 *, 0x64C) = 2;
                } else {
                    goto block_65;
                }
            } else {
block_65:
                temp_a0_7 = M2C_FIELD(arg0, s32 *, 0x20);
                temp_v1_6 = temp_a0_7 & 0xFF;
                if (temp_v1_6 == 0) {
                    goto block_69;
                }
                if (temp_v1_6 == 1) {
                    var_s0_5 = D_8032AAD0;
                } else {
block_69:
                    var_s0_5 = D_8032AA9C;
                }
                if ((func_80223F70(temp_a0_7, var_s0_5) != 0) && (M2C_FIELD(arg0, s32 *, 0x64C) == 2)) {
                    temp_v0_7 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
                    M2C_FIELD(arg0, s32 *, 0x64C) = 0;
                    M2C_FIELD(arg0, u8 *, 0x648) = 1U;
                    M2C_FIELD(arg0, s32 *, 0x650) = 2;
                    temp_s0_3 = M2C_FIELD(temp_v0_7, M2C_UNK **, 0xD8);
                    temp_ft3 = M2C_FIELD(temp_s0_3, f32 (**)(void *), 0x44)(M2C_FIELD(temp_s0_3, s16 *, 0x40) + temp_v0_7) + D_80343DF0;
                    M2C_FIELD(arg0, f32 *, 0x654) = 0.0f;
                    M2C_FIELD(arg0, f32 *, 0x65C) = temp_ft3;
                } else {
                    temp_a0_8 = M2C_FIELD(arg0, s32 *, 0x20);
                    temp_v1_7 = temp_a0_8 & 0xFF;
                    if (temp_v1_7 == 0) {
                        goto block_77;
                    }
                    if (temp_v1_7 == 1) {
                        var_s0_6 = D_8032AAD4;
                    } else {
block_77:
                        var_s0_6 = D_8032AAA0;
                    }
                    if ((func_80223F70(temp_a0_8, var_s0_6) != 0) && (M2C_FIELD(arg0, s32 *, 0x64C) == 2)) {
                        temp_v0_8 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
                        M2C_FIELD(arg0, s32 *, 0x64C) = 0;
                        M2C_FIELD(arg0, u8 *, 0x648) = 1U;
                        M2C_FIELD(arg0, s32 *, 0x650) = 3;
                        temp_s0_4 = M2C_FIELD(temp_v0_8, M2C_UNK **, 0xD8);
                        temp_ft2 = M2C_FIELD(temp_s0_4, f32 (**)(void *), 0x44)(M2C_FIELD(temp_s0_4, s16 *, 0x40) + temp_v0_8) + D_80343DF4;
                        M2C_FIELD(arg0, f32 *, 0x654) = 0.0f;
                        M2C_FIELD(arg0, f32 *, 0x65C) = temp_ft2;
                    }
                }
            }
        } else {
block_81:
            M2C_FIELD(arg0, s32 *, 0x64C) = 0;
        }
    }
    temp_a0_9 = M2C_FIELD(arg0, s32 *, 0x20);
    temp_v1_8 = temp_a0_9 & 0xFF;
    if (temp_v1_8 == 0) {
        goto block_86;
    }
    if (temp_v1_8 == 1) {
        var_s0_7 = D_8032AAC8;
    } else {
block_86:
        var_s0_7 = D_8032AA94;
    }
    if (func_80223F70(temp_a0_9, var_s0_7) != 0) {
        temp_a0_10 = arg0 + 0x1A4;
        sp30 = temp_a0_10;
        sp148 = sp144;
        func_802D644C(temp_a0_10, 1);
        M2C_FIELD(arg0, s16 *, 0x60) = 1;
        M2C_FIELD(arg0, f32 *, 0x58) = (f32) (M2C_FIELD(arg0, f32 *, 0x58) - (arg2 * 2.0f));
    } else {
        temp_a0_11 = M2C_FIELD(arg0, s32 *, 0x20);
        temp_v1_9 = temp_a0_11 & 0xFF;
        if (temp_v1_9 == 0) {
            goto block_93;
        }
        if (temp_v1_9 == 1) {
            var_s0_8 = D_8032AACC;
        } else {
block_93:
            var_s0_8 = D_8032AA98;
        }
        if (func_80223F70(temp_a0_11, var_s0_8) != 0) {
            temp_a0_12 = arg0 + 0x1A4;
            sp148 = sp140;
            sp30 = temp_a0_12;
            func_802D644C(temp_a0_12, 1);
            M2C_FIELD(arg0, s16 *, 0x60) = 3;
            M2C_FIELD(arg0, f32 *, 0x58) = (f32) (M2C_FIELD(arg0, f32 *, 0x58) + arg2);
        } else {
            temp_v0_9 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
            temp_s0_5 = M2C_FIELD(temp_v0_9, M2C_UNK **, 0xD8);
            temp_fv0_2 = M2C_FIELD(temp_s0_5, f32 (**)(void *), 0x5C)(M2C_FIELD(temp_s0_5, s16 *, 0x58) + temp_v0_9);
            sp148 = temp_fv0_2;
            temp_fv1_2 = D_80343DF8 * (sp144 - sp140);
            temp_fa0 = sp144 - temp_fv1_2;
            if (temp_fa0 < temp_fv0_2) {
                sp148 = temp_fa0;
            }
            temp_fv0_3 = sp140 + temp_fv1_2;
            if (sp148 < temp_fv0_3) {
                sp148 = temp_fv0_3;
            }
            M2C_FIELD(arg0, s16 *, 0x60) = 0;
            M2C_FIELD(arg0, f32 *, 0x58) = (f32) (M2C_FIELD(arg0, f32 *, 0x58) - (arg2 * 2.0f));
            sp30 = arg0 + 0x1A4;
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
        M2C_FIELD(arg0, u8 *, 0x648) = 0U;
        M2C_FIELD(arg0, u8 *, 0x649) = 0U;
        M2C_FIELD(arg0, s32 *, 0x64C) = 0;
        M2C_FIELD(arg0, s32 *, 0x650) = 0;
        M2C_FIELD(arg0, f32 *, 0x658) = 0.0f;
    }
    if (M2C_FIELD(arg0, u8 *, 0x648) == 0) {
        sp154 = func_80223F4C(M2C_FIELD(arg0, s32 *, 0x20), 0);
        sp150 = func_80223F4C(M2C_FIELD(arg0, s32 *, 0x20), 1);
        if (func_802D6454(sp30) == 2) {
            sp148 = sp140;
            if ((D_80343DFC * sp140) < sp130) {
                func_802D644C(sp30, 1);
            }
        }
    } else {
        temp_s0_6 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
        sp148 = sp140;
        M2C_FIELD(temp_s0_6, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_s0_6, s16 *, 0x60) + arg0, &spD8);
        sp154 = 0.0f;
        sp150 = 0.0f;
        temp_v0_10 = M2C_FIELD(arg0, s32 *, 0x650);
        if ((temp_v0_10 == 0) || (temp_v0_10 == 1)) {
            if ((M2C_FIELD(arg0, s32 *, 0x18) == 2) && (D_8032AA80 == 0xE) && (M2C_FIELD(arg0, u8 *, 0x941) == 0) && ((temp_s0_7 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0), M2C_FIELD(temp_s0_7, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_s0_7, s16 *, 0x60) + arg0, &sp84), sp78 = spBC, sp80 = spB4, sp7C = spB8, sp50 = func_802D054C(spB4 - D_80343E00, spB8 - D_80343E04, spBC - 177.0f), temp_fv1_3 = sp78 - 177.0f, sp38 = temp_fv1_3, sp4C = func_802D054C(sp80 - D_80343E08, sp7C - D_80343E0C, temp_fv1_3), temp_fv0_4 = func_802D054C(sp80 - D_80343E10, sp7C - D_80343E14, sp38), (sp50 < 35.0f)) || (sp4C < 35.0f) || (temp_fv0_4 < 35.0f))) {
                sp44 = 0xFF;
                func_803021B8(D_8032B734 + 0x8F4, &sp40, 0x69, func_80305E10(0x1F40, 0), 0x30);
                func_803025AC(D_8032B734 + 0x8F4, &sp40, 0x3F800000);
                func_803025E4(D_8032B734 + 0x8F4, &sp40, 0x3F800000);
                M2C_FIELD(arg0, u8 *, 0x941) = 1U;
            }
            func_802D644C(sp30, 2);
            temp_v0_11 = M2C_FIELD(arg0, s32 *, 0x650);
            if (temp_v0_11 == 0) {
                var_fv1 = M2C_FIELD(arg0, f32 *, 0x658);
                if (var_fv1 > 1.0f) {
                    var_fv1 -= 2.0f * (var_fv1 - 1.0f);
                }
                var_fv1_2 = var_fv1 * (arg2 * 16.0f);
                goto block_126;
            }
            if (temp_v0_11 == 1) {
                if (M2C_FIELD(arg0, u8 *, 0x649) != 0) {
                    var_fv1_3 = M2C_FIELD(arg0, f32 *, 0x658) * 2.0f;
                    if (var_fv1_3 > 1.0f) {
                        var_fv1_3 -= 2.0f * (var_fv1_3 - 1.0f);
                    }
                    var_fv1_2 = var_fv1_3 * (arg2 * 16.0f);
                } else {
                    var_fv1_2 = -func_803003A4(M2C_FIELD(arg0, f32 *, 0x658)) * (arg2 * 100.0f);
                }
block_126:
                spD4 = var_fv1_2;
            }
            sp110 += spD4;
            temp_v0_12 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
            temp_s0_8 = M2C_FIELD(temp_v0_12, M2C_UNK **, 0xD8);
            temp_fv0_5 = M2C_FIELD(temp_s0_8, f32 (**)(void *), 0x6C)(M2C_FIELD(temp_s0_8, s16 *, 0x68) + temp_v0_12);
            M2C_FIELD(arg0, f32 *, 0xB4) = (f32) ((f64) M2C_FIELD(arg0, f32 *, 0xB4) - (D_80343E18 * (f64) arg2));
            func_802CF1FC(sp108, sp10C, sp110, M2C_FIELD(arg0, s32 *, 0xB0), M2C_FIELD(arg0, f32 *, 0xB4), temp_fv0_5, &spD8);
            temp_v0_13 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
            temp_s0_9 = M2C_FIELD(temp_v0_13, M2C_UNK **, 0xD8);
            M2C_FIELD(temp_s0_9, M2C_UNK (**)(void *, M2C_UNK *), 0xAC)(M2C_FIELD(temp_s0_9, s16 *, 0xA8) + temp_v0_13, &spD8);
        } else if (temp_v0_10 == 2) {
            temp_fv0_6 = M2C_FIELD(arg0, f32 *, 0x7C0);
            M2C_FIELD(arg0, f32 *, 0x7C0) = (f32) (temp_fv0_6 + ((7.0f - temp_fv0_6) * 2.0f * arg2));
        } else if (temp_v0_10 == 3) {
            temp_fv0_7 = M2C_FIELD(arg0, f32 *, 0x7C0);
            M2C_FIELD(arg0, f32 *, 0x7C0) = (f32) (temp_fv0_7 + ((-7.0f - temp_fv0_7) * 2.0f * arg2));
        }
    }
    temp_fv0_8 = M2C_FIELD(arg0, f32 *, 0x7C0);
    temp_a0_13 = M2C_FIELD(arg0, s32 *, 0x20);
    temp_v1_10 = temp_a0_13 & 0xFF;
    M2C_FIELD(arg0, f32 *, 0x7C0) = (f32) (temp_fv0_8 - (temp_fv0_8 * 2.0f * arg2));
    if (temp_v1_10 == 0) {
        goto block_136;
    }
    if (temp_v1_10 == 1) {
        var_s0_9 = D_8032AAD0;
    } else {
block_136:
        var_s0_9 = D_8032AA9C;
    }
    if ((func_80223F70(temp_a0_13, var_s0_9) != 0) && (M2C_FIELD(arg0, u8 *, 0x648) == 0)) {
        temp_fv0_9 = M2C_FIELD(arg0, f32 *, 0x7BC);
        var_ft0 = temp_fv0_9 + ((1.0f - temp_fv0_9) * arg2);
    } else {
        temp_a0_14 = M2C_FIELD(arg0, s32 *, 0x20);
        temp_v1_11 = temp_a0_14 & 0xFF;
        if (temp_v1_11 == 0) {
            goto block_144;
        }
        if (temp_v1_11 == 1) {
            var_s0_10 = D_8032AAD4;
        } else {
block_144:
            var_s0_10 = D_8032AAA0;
        }
        if ((func_80223F70(temp_a0_14, var_s0_10) != 0) && (M2C_FIELD(arg0, u8 *, 0x648) == 0)) {
            temp_fv0_10 = M2C_FIELD(arg0, f32 *, 0x7BC);
            var_ft0 = temp_fv0_10 + ((-1.0f - temp_fv0_10) * arg2);
        } else {
            temp_fv0_11 = M2C_FIELD(arg0, f32 *, 0x7BC);
            var_ft0 = temp_fv0_11 - (temp_fv0_11 * 2.0f * arg2);
        }
    }
    M2C_FIELD(arg0, f32 *, 0x7BC) = var_ft0;
    var_s0_11 = -1;
    if (sp154 >= 0.0f) {
        var_s0_11 = 1;
    }
    var_s0_12 = -1;
    sp154 = sp154 * sp154 * (f32) var_s0_11;
    if (sp150 >= 0.0f) {
        var_s0_12 = 1;
    }
    temp_ft0 = sp150 * sp150 * (f32) var_s0_12;
    sp150 = temp_ft0;
    func_802D273C(M2C_FIELD(arg0, M2C_UNK **, 0xC), sp154, temp_ft0, 0);
    func_802D6440(sp30, M2C_FIELD(arg0, f32 *, 0x7BC) + M2C_FIELD(arg0, f32 *, 0x7C0));
    func_802D2910(M2C_FIELD(arg0, M2C_UNK **, 0xC), sp148);
}

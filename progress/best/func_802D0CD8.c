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

void copy_matrix(void *, void *); /* matched callee */
void func_802297A8(void *, void *, void *); /* matched callee */
void func_8022A0D0(void *, f32, f32, f32); /* matched callee */
void func_8022A210(void *, f32, f32, f32); /* matched callee */
void func_80287DF8(void *, f32); /* matched callee */
s32 func_802AA268(u8 *, s32, s32, f32); /* matched callee */
void * func_802AAA80(s32, s32); /* matched callee */
void func_802CF8D4(void *, void *); /* matched callee */
void func_802D0600(s32, s32); /* matched callee */
f32 func_802D2618(void *); /* matched callee */
f32 func_802D2620(void *); /* matched callee */
void func_802D2768(void *, unsigned short); /* matched callee */
void func_802D2890(void *, f32); /* matched callee */
void func_802D2910(void *, f32); /* matched callee */
void func_802D4018(void *, s32); /* matched callee */
void func_802D4034(void *, s32); /* matched callee */
void func_802D4050(void *, char); /* matched callee */
M2C_UNK func_8021B4B0(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_802AA8A4(u8 *, M2C_UNK *);             /* extern */
s32 func_802AAB50(u8 *, M2C_UNK *);                 /* extern */
s32 func_802AEDD4(u8 *, M2C_UNK);                   /* extern */
s32 func_802AF29C(u8 *, M2C_UNK *, M2C_UNK *, f32, f32, s32, s32); /* extern */
s32 func_802AF580(u8 *, M2C_UNK *, f32, f32, f32, s32, s32); /* extern */
M2C_UNK func_802D0154(M2C_UNK *, f32, M2C_UNK);     /* extern */
M2C_UNK func_802D405C(u8 *, void *, s32, f32);            /* extern */
s32 func_803021B8(u8 *, void *, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_80302558(u8 *, void *, M2C_UNK *);     /* extern */
M2C_UNK func_803025AC(u8 *, void *, f32);       /* extern */
M2C_UNK func_803026EC(u8 *, void *, M2C_UNK);       /* extern */
s32 func_80305E10(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
s32 func_80309D2C();                             /* extern */
s32 func_8030A9B0(u8 **, M2C_UNK *);                /* extern */
s32 func_80318350(s32);                             /* extern */
M2C_UNK func_80318418(s32, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_80318C84(s32, void *);                 /* extern */
s32 func_80319210(s32);                             /* extern */
M2C_UNK func_8031F780(void *, M2C_UNK);             /* extern */
M2C_UNK func_803205B4(s32, f32, f32, f32); /* extern */
M2C_UNK func_803207A4(void *, M2C_UNK);             /* extern */
M2C_UNK func_803208E4(void *, s32, M2C_UNK *);      /* extern */
M2C_UNK math_mtx4Identity();      /* extern */
extern u8 D_80327864;
extern u8 D_8032AA80;
extern u8 *D_8033E63C;
extern f32 D_80342AC8;
extern f32 D_80342ACC;

typedef struct {
    char pad0[0x4];
    s32 m4;
    void *m8;
    char padC[0x40];
    s32 m4C;
    f32 m50;
    f32 m54;
    f32 m58;
    f32 m5C;
    s32 m60;
    char pad64[0xF4];
    void *m158;
    char pad15C[0x40];
    s32 m19C;
    s32 m1A0;
    s32 m1A4;
    s16 m1A8;
    char pad1AA[0x2];
    f32 m1AC;
    u8 m1B0;
    u8 m1B1;
    char pad1B2[0x2];
    s32 m1B4;
    s32 m1B8;
    s32 m1BC;
} Rec_func_802D0CD8_arg0;
typedef struct {
    char pad0[0x10];
    s16 m10;
} Rec_func_802D0CD8_temp_v1;
typedef struct {
    char pad0[0x10];
    s16 m10;
} Rec_func_802D0CD8_temp_v1_2;
typedef struct {
    char pad0[0xAC];
    s8 mAC;
} Rec_func_802D0CD8_temp_v0;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_802D0CD8_temp_v0_2;
typedef struct {
    char pad0[0x50];
    s16 m50;
} Rec_func_802D0CD8_temp_v1_3;

u8 func_802D0CD8(u8 *arg0, s32 arg1, f32 arg2) {
    void *sp30;
    void *sp34;
    void *sp38;
    f32 unset_f0;
    M2C_UNK sp40;
    M2C_UNK sp84;
    f32 spB4;
    f32 spB8;
    f32 spBC;
    M2C_UNK spC8;
    f32 spF8;
    f32 spFC;
    f32 sp100;
    M2C_UNK sp110;
    f32 sp140;
    f32 sp144;
    f32 sp148;
    M2C_UNK sp158;
    M2C_UNK sp188;
    M2C_UNK sp18C;
    M2C_UNK sp190;
    M2C_UNK sp198;
    M2C_UNK sp1C8;
    M2C_UNK sp1CC;
    M2C_UNK sp1D0;
    f32 sp1E0;
    f32 sp1E4;
    f32 sp1E8;
    M2C_UNK sp1EC;
    f32 sp21C;
    f32 sp220;
    f32 sp224;
    M2C_UNK sp22C;
    M2C_UNK sp270;
    M2C_UNK sp2B0;
    s32 sp2E0;
    s32 sp2E4;
    s32 sp2E8;
    M2C_UNK sp2F0;
    s32 sp320;
    f32 sp70;
    f32 sp74;
    f32 sp78;
    s32 sp324;
    s32 sp328;
    s32 sp330;
    u8 sp337;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv1;
    f32 var_fv1_2;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_a1_3;
    s32 temp_a3;
    s32 temp_t3;
    s32 temp_t6;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 var_v0;
    s32 var_v1;
    void *temp_a0;
    void *temp_a1;
    void *temp_v0;
    u8 *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;

    sp337 = 1;
    temp_v1 = (((Rec_func_802D0CD8_arg0 *) arg0)->m158);
    M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK *), 0x14)((((Rec_func_802D0CD8_temp_v1 *) temp_v1)->m10) + arg0 + 0x80, &sp2B0);
    temp_a0 = arg0 + 0x80;
    sp38 = temp_a0;
    func_802D405C(arg0, temp_a0, arg1, arg2);
    temp_v1_2 = (((Rec_func_802D0CD8_arg0 *) arg0)->m158);
    M2C_FIELD(temp_v1_2, M2C_UNK (**)(void *, M2C_UNK *), 0x14)((((Rec_func_802D0CD8_temp_v1_2 *) temp_v1_2)->m10) + arg0 + 0x80, &sp2F0);
    if ((((Rec_func_802D0CD8_arg0 *) arg0)->m1B0) != 0) {
        sp1E8 = sp320;
        sp1E4 = sp324;
        sp1E0 = sp328;
        math_mtx4Identity(&sp22C);
        func_802D0154(&sp22C, D_80342AC8 * (f32) (((Rec_func_802D0CD8_arg0 *) arg0)->m1B8), 0x79);
        (((Rec_func_802D0CD8_arg0 *) arg0)->m1B8) = (s32) (((s32) (((Rec_func_802D0CD8_arg0 *) arg0)->m1B8) % 360) + (((Rec_func_802D0CD8_arg0 *) arg0)->m1BC));
        func_802D0154(&sp22C, 0.26179948f, 0x78);
        func_802D0154(&sp22C, D_80342ACC * (f32) (((Rec_func_802D0CD8_arg0 *) arg0)->m1B4), 0x7A);
        (((Rec_func_802D0CD8_arg0 *) arg0)->m1B4) = (s32) (((s32) (((Rec_func_802D0CD8_arg0 *) arg0)->m1B4) % 360) + 0x1E);
        func_802297A8(&sp1EC, &sp2F0, &sp22C);
        sp21C = sp1E8;
        sp220 = sp1E4;
        sp224 = sp1E0;
        func_8021B4B0((((Rec_func_802D0CD8_arg0 *) arg0)->m4), 0, &sp1EC);
    }
    func_80302558(D_8033E63C + 0x8F4, arg0 + 0x64, &sp2F0);
    copy_matrix(&sp270, &sp2F0);
    func_8022A0D0(&sp270, 0.0f, -5.0f, 0.0f);
    copy_matrix(arg0 + 0x1C4, &sp270);
    temp_v0 = arg0 + 0x1C0;
    (((Rec_func_802D0CD8_temp_v0 *) temp_v0)->mAC) = 1;
    sp34 = temp_v0;
    if (func_802AEDD4(D_8033E63C, 1) == (((Rec_func_802D0CD8_arg0 *) arg0)->m19C)) {
        temp_t3 = (((Rec_func_802D0CD8_arg0 *) arg0)->m1A0) - 1;
        (((Rec_func_802D0CD8_arg0 *) arg0)->m1A0) = temp_t3;
        if (temp_t3 == 0) {
            if (D_80327864 == 0) {
                temp_t6 = (((Rec_func_802D0CD8_arg0 *) arg0)->m60);
                temp_a3 = func_80305E10(0x1388, 0x1F4, 0);
                switch (temp_t6 - 30) {
                case 0:
                case 1:
                case 2:
                case 3:
                    temp_a1 = arg0 + 0x3A0;
                    sp30 = temp_a1;
                    if (func_803021B8(D_8033E63C + 0x8F4, temp_a1, 0x32, temp_a3, 0x30) != 0) {
                        func_803026EC(D_8033E63C + 0x8F4, sp30, 0);
                        func_803025AC(D_8033E63C + 0x8F4, sp30, 0.5f);
                    }
                    break;
                default:
                    temp_a1 = arg0 + 0x3A8;
                    sp30 = temp_a1;
                    if (func_803021B8(D_8033E63C + 0x8F4, temp_a1, 0x2C, temp_a3, 0x30) != 0) {
                        func_803026EC(D_8033E63C + 0x8F4, sp30, 0);
                        func_803025AC(D_8033E63C + 0x8F4, sp30, 0.5f);
                    }
                    break;
                }
                D_80327864 = 1;
            }
        } else {
            math_mtx4Identity(&sp198, 0x1F4);
            temp_v0_2 = (((Rec_func_802D0CD8_arg0 *) arg0)->m8);
            temp_v1_3 = (((Rec_func_802D0CD8_temp_v0_2 *) temp_v0_2)->mD8);
            M2C_FIELD(temp_v1_3, M2C_UNK (**)(void *, M2C_UNK *, M2C_UNK *, M2C_UNK *), 0x54)((((Rec_func_802D0CD8_temp_v1_3 *) temp_v1_3)->m50) + temp_v0_2, &sp1C8, &sp1CC, &sp1D0);
            func_80318418(func_802AEDD4(D_8033E63C, 1), &sp188, &sp18C, &sp190);
            func_802CF8D4(&sp158, &sp198);
            (((Rec_func_802D0CD8_arg0 *) arg0)->m1A0) = (s32) (unset_f0 * 0.5f);
        }
    } else {
        D_80327864 = 0;
    }
    temp_a0_2 = (((Rec_func_802D0CD8_arg0 *) arg0)->m19C);
    if ((temp_a0_2 != 0) && (func_80319210(temp_a0_2) != 0)) {
        func_80318C84((((Rec_func_802D0CD8_arg0 *) arg0)->m19C), NULL);
        (((Rec_func_802D0CD8_arg0 *) arg0)->m19C) = 0;
        (((Rec_func_802D0CD8_arg0 *) arg0)->m1A0) = 1;
        func_802D4050(sp38, 1);
    }
    if ((((((Rec_func_802D0CD8_arg0 *) arg0)->m5C) >= 0.5f) && ((((Rec_func_802D0CD8_arg0 *) arg0)->m1A8) == 1)) || ((((Rec_func_802D0CD8_arg0 *) arg0)->m1B1) != 0)) {
        if ((((Rec_func_802D0CD8_arg0 *) arg0)->m1A8) == 1) {
            (((Rec_func_802D0CD8_arg0 *) arg0)->m1A8) = 2;
            func_802D2890(sp38, (((Rec_func_802D0CD8_arg0 *) arg0)->m1AC));
            func_802D2910(sp38, (((Rec_func_802D0CD8_arg0 *) arg0)->m1AC));
            func_802D2768(sp38, 0U);
        }
        temp_a0_3 = (((Rec_func_802D0CD8_arg0 *) arg0)->m19C);
        if (temp_a0_3 != 0) {
            func_80318C84(temp_a0_3, arg0);
            func_802D4034(sp38, func_80318350((((Rec_func_802D0CD8_arg0 *) arg0)->m19C)));
        } else {
            temp_a1_3 = (((Rec_func_802D0CD8_arg0 *) arg0)->m1A4);
            if (temp_a1_3 != 0) {
                func_802D4018(sp38, temp_a1_3);
            }
        }
        (((Rec_func_802D0CD8_arg0 *) arg0)->m1B1) = 0U;
    }
    if ((((Rec_func_802D0CD8_arg0 *) arg0)->m1A8) == 2) {
        if ((((Rec_func_802D0CD8_arg0 *) arg0)->m60) == 8) {
            var_fv0 = 20.0f;
        } else if ((((Rec_func_802D0CD8_arg0 *) arg0)->m5C) < 1.0f) {
            var_fv0 = 0.0f;
        } else {
            var_fv0 = 10.0f;
        }
        if (var_fv0 == 0.0f) {
            var_v0 = func_802AF29C(D_8033E63C, &sp2B0, &sp2F0, (((Rec_func_802D0CD8_arg0 *) arg0)->m50), (((Rec_func_802D0CD8_arg0 *) arg0)->m54), (((Rec_func_802D0CD8_arg0 *) arg0)->m4C), 1);
        } else {
            var_v0 = func_802AF580(D_8033E63C, &sp2F0, var_fv0, (((Rec_func_802D0CD8_arg0 *) arg0)->m50), (((Rec_func_802D0CD8_arg0 *) arg0)->m54), (((Rec_func_802D0CD8_arg0 *) arg0)->m4C), 1);
        }
        sp330 = var_v0;
        if (var_v0 != 0) {
            var_v1 = var_v0 == 5;
            if (var_v1 != 0) {
                var_v1 = func_80309D2C(var_v0 ^ 5) != 0;
                if (var_v1 != 0) {
                    var_v1 = D_8032AA80 != 7;
                }
            }
            if (var_v1 == 0) {
                func_8031F780(sp34, 0);
                func_803207A4(arg0, 0);
                func_803208E4(arg0, sp330, &sp2F0);
                sp337 = 0;
                if ((((Rec_func_802D0CD8_arg0 *) arg0)->m60) == 8) {
                    func_802D0600((s32) arg0, (s32) &sp2B0);
                } else {
                    math_mtx4Identity(&sp110);
                    sp140 = sp2E0;
                    sp144 = sp2E4;
                    sp148 = sp2E8;
                    temp_v0_3 = func_802AA268(D_8033E63C, (s32) &sp110, 0, 0.9f);
                    if (temp_v0_3 != 0) {
                        var_fv1 = 12.5f;
                        var_fv0_2 = ((((Rec_func_802D0CD8_arg0 *) arg0)->m50) / 1600.0f) * 30.0f;
                        if (var_fv0_2 < 12.5f) {
                            var_fv0_2 = var_fv1;
                        } else {
                            var_fv1 = 35.0f;
                            if (var_fv0_2 > 35.0f) {
                                var_fv0_2 = var_fv1;
                            }
                        }
                        func_80287DF8((void *) temp_v0_3, var_fv0_2);
                    }
                }
                temp_a0_4 = (((Rec_func_802D0CD8_arg0 *) arg0)->m19C);
                if (temp_a0_4 != 0) {
                    func_80318C84(temp_a0_4, NULL);
                }
                func_802D4050(sp38, 0);
            } else {
                goto block_52;
            }
        } else {
block_52:
            if (D_8032AA80 == 6) {
                if (func_802D2618(sp38) <= 0.0f) {
                    func_8031F780(sp34, 0);
                    func_803207A4(arg0, 0);
                    func_803208E4(arg0, sp330, &sp2F0);
                    sp337 = 0;
                    math_mtx4Identity(&spC8);
                    spF8 = sp2E0;
                    spFC = sp2E4;
                    sp100 = sp2E8;
                    temp_v0_4 = func_802AA268(D_8033E63C, (s32) &spC8, 0, 0.9f);
                    if (temp_v0_4 != 0) {
                        var_fv1_2 = 12.5f;
                        var_fv0_3 = ((((Rec_func_802D0CD8_arg0 *) arg0)->m50) / 1600.0f) * 30.0f;
                        if (var_fv0_3 < 12.5f) {
                            var_fv0_3 = var_fv1_2;
                        } else {
                            var_fv1_2 = 35.0f;
                            if (var_fv0_3 > 35.0f) {
                                var_fv0_3 = var_fv1_2;
                            }
                        }
                        func_80287DF8((void *) temp_v0_4, var_fv0_3);
                    }
                }
                if (sp328 <= 0.0f) {
                    sp337 = 0;
                    func_8031F780(sp34, 0);
                    func_803207A4(arg0, 0);
                    func_803208E4(arg0, sp330, &sp2F0);
                    math_mtx4Identity(&sp84);
                    spB4 = sp320;
                    spB8 = sp324;
                    spBC = 0.0f;
                    func_8022A210(&sp84, 30.0f, 30.0f, 30.0f);
                    temp_v0_5 = func_802AAB50(D_8033E63C, &sp84);
                    if (temp_v0_5 != 0) {
                        func_803205B4(temp_v0_5, 30.0f, 30.0f, 30.0f);
                    }
                }
            } else if ((func_802D2618(sp38) <= 0.0f) && (func_80309D2C() == 0) && (D_8032AA80 != 7)) {
                func_8031F780(sp34, 0);
                if ((((Rec_func_802D0CD8_arg0 *) arg0)->m60) == 8) {
                    func_802D0600((s32) arg0, (s32) &sp2B0);
                } else {
                    math_mtx4Identity(&sp40);
                    sp70 = sp320;
                    sp74 = sp324;
                    sp78 = func_802D2620(sp38);
                    func_8022A210(&sp40, 30.0f, 30.0f, 30.0f);
                    if (D_8032AA80 == 3) {
                        func_802AAA80((s32) D_8033E63C, (s32) &sp40);
                    } else if ((func_8030A9B0(&D_8033E63C, &sp40) != 0) || (D_8032AA80 == 1)) {
                        if (sp78 > 24.0f) {
                            func_802AA8A4(D_8033E63C, &sp40);
                        } else {
                            temp_v0_6 = func_802AAB50(D_8033E63C, &sp40);
                            if (temp_v0_6 != 0) {
                                func_803205B4(temp_v0_6, 30.0f, 30.0f, 30.0f);
                            }
                        }
                    } else {
                        func_802AA8A4(D_8033E63C, &sp40);
                    }
                    temp_a0_5 = (((Rec_func_802D0CD8_arg0 *) arg0)->m19C);
                    if (temp_a0_5 != 0) {
                        func_80318C84(temp_a0_5, NULL);
                    }
                    func_802D4050(sp38, 0);
                    if (sp330 == 0) {
                        func_803207A4(arg0, 0);
                        func_803208E4(arg0, 5, &sp40);
                    }
                }
                sp337 = 0;
            }
        }
    }
    (((Rec_func_802D0CD8_arg0 *) arg0)->m5C) = (f32) ((((Rec_func_802D0CD8_arg0 *) arg0)->m5C) + arg2);
    if ((((Rec_func_802D0CD8_arg0 *) arg0)->m58) < (((Rec_func_802D0CD8_arg0 *) arg0)->m5C)) {
        sp337 = 0;
        if ((sp337 ^ 1) == 0) {
            func_803207A4(arg0, 0);
            func_803208E4(arg0, 0, &sp2F0);
        }
        temp_a0_6 = (((Rec_func_802D0CD8_arg0 *) arg0)->m19C);
        if (temp_a0_6 != 0) {
            func_80318C84(temp_a0_6, NULL);
        }
        func_802D4050(sp38, 0);
        func_8031F780(sp34, 0);
        if ((((Rec_func_802D0CD8_arg0 *) arg0)->m60) == 8) {
            func_802D0600((s32) arg0, (s32) &sp2B0);
        }
    }
    return sp337;
}

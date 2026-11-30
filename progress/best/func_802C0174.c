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

M2C_UNK func_8021B240(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80228DE0(void *, M2C_UNK *);           /* extern */
M2C_UNK func_8022A0D0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
f32 func_8023499C();                                /* extern */
M2C_UNK func_80287DF8(s32, f32);                    /* extern */
s32 func_802AA268(s32, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
s32 func_802AAD18(s32, M2C_UNK *);                  /* extern */
void *func_802AED6C(s32, M2C_UNK);                  /* extern */
s32 func_802AEDD4(s32, M2C_UNK);                    /* extern */
M2C_UNK func_802BCEA0(void *);                      /* extern */
M2C_UNK func_803021B8(s32, void *, M2C_UNK, s32, s32); /* extern */
s32 func_80305E10(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
f32 func_80316B10(M2C_UNK, f32, void *, s32, M2C_UNK, f32); /* extern */
void *func_80318350(s32);                           /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern u8 D_803268D0;
extern s32 D_8032AA74;

s32 func_802C0174(u8 *arg0, f32 arg1, M2C_UNK arg2, s32 arg3) {
    f32 sp21C;
    s32 sp218;
    f32 sp204;
    f32 sp200;
    f32 sp1FC;
    M2C_UNK sp1CC;
    f32 sp1C8;
    f32 sp1C4;
    f32 sp1C0;
    f32 sp1BC;
    f32 sp1B0;
    f32 sp1AC;
    f32 sp1A8;
    M2C_UNK sp178;
    f32 sp174;
    f32 sp170;
    f32 sp16C;
    f32 sp168;
    f32 sp15C;
    f32 sp158;
    f32 sp154;
    M2C_UNK sp124;
    f32 sp120;
    f32 sp11C;
    f32 sp118;
    f32 sp114;
    f32 sp108;
    f32 sp104;
    f32 sp100;
    M2C_UNK spD0;
    f32 spCC;
    f32 spC8;
    f32 spC4;
    f32 spC0;
    s32 spBC;
    M2C_UNK sp7C;
    M2C_UNK sp30;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 var_fv0;
    s32 temp_v0;
    s32 temp_v0_11;
    s32 temp_v0_13;
    s32 temp_v0_15;
    s32 temp_v0_17;
    s32 temp_v0_19;
    s32 temp_v0_21;
    s32 temp_v0_23;
    s32 temp_v0_25;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v0_7;
    s32 temp_v0_9;
    void *temp_v0_10;
    void *temp_v0_12;
    void *temp_v0_14;
    void *temp_v0_16;
    void *temp_v0_18;
    void *temp_v0_20;
    void *temp_v0_22;
    void *temp_v0_24;
    void *temp_v0_26;
    void *temp_v0_27;
    void *temp_v0_28;
    u8 *temp_v0_29;
    void *temp_v0_2;
    void *temp_v0_4;
    void *temp_v0_6;
    void *temp_v0_8;
    void *temp_v1;

    sp218 = 0;
    sp21C = 0.0f;
    temp_v0 = M2C_FIELD(arg0, s32 *, 0xE08);
    if ((M2C_FIELD(arg0, s32 *, 0xE0C) == temp_v0) || (M2C_FIELD(arg0, s32 *, 0xE10) == temp_v0)) {
        var_fv0 = func_80316B10(arg2, arg1, arg0, M2C_FIELD(arg0, s32 *, 0xE20), arg2, arg1);
        goto block_43;
    }
    if (M2C_FIELD(arg0, s32 *, 4) == temp_v0) {
        sp21C = func_80316B10(arg2, arg1, arg0, M2C_FIELD(arg0, s32 *, 0x44), arg2, arg1);
        if (arg1 != 0.0f) {
            M2C_FIELD(arg0, s8 *, 0x28D) = 3;
            M2C_FIELD(arg0, s8 *, 0x291) = 0;
            M2C_FIELD(arg0, s8 *, 0x292) = 1;
            M2C_FIELD(arg0, s8 *, 0x293) = 0;
        }
    } else if (M2C_FIELD(arg0, s32 *, 0xE14) == temp_v0) {
        switch (arg3) {                             /* switch 1 */
            temp_fv0 = func_80316B10(arg2, arg1, arg0, M2C_FIELD(arg0, s32 *, 0x44), arg2, arg1);
            sp21C = temp_fv0;
            M2C_FIELD(arg0, f32 *, 0x2C0) = (f32) (M2C_FIELD(arg0, f32 *, 0x2C0) - temp_fv0);
            if (M2C_FIELD(arg0, f32 *, 0x2C0) <= 0.0f) {
                func_8021B240(M2C_FIELD(arg0, s32 *, 0xE14), 3, 1, 0);
                func_8021B240(M2C_FIELD(arg0, s32 *, 0xE14), 3, 3, 0);
                func_8021B240(M2C_FIELD(arg0, s32 *, 0xE14), 3, 4, 0);
                func_8021B240(M2C_FIELD(arg0, s32 *, 0xE14), 3, 2, 0);
                sp1BC = (func_8023499C() * 50.0f) + 100.0f;
                temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_2, s16 *, 0x60) + arg0, &sp1CC);
                func_8022A0D0(&sp1CC, 0xC2C80000, 0xC1A00000, 0xC1A00000);
                sp1C8 = sp1FC;
                sp1C4 = sp200;
                sp1C0 = sp204;
                math_mtx4Identity(&sp1CC);
                sp1FC = sp1C8;
                sp200 = sp1C4;
                sp204 = sp1C0;
                temp_v0_3 = func_802AA268(M2C_FIELD(arg0, s32 *, 0x2E8), &sp1CC, 0, 0x3F800000);
                if (temp_v0_3 != 0) {
                    func_80287DF8(temp_v0_3, sp1BC);
                }
                sp1BC = (func_8023499C() * 50.0f) + 100.0f;
                temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_4, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_4, s16 *, 0x60) + arg0, &sp1CC);
                func_8022A0D0(&sp1CC, 0xC3480000, 0x41A00000, 0);
                sp1C8 = sp1FC;
                sp1C4 = sp200;
                sp1C0 = sp204;
                math_mtx4Identity(&sp1CC);
                sp1FC = sp1C8;
                sp200 = sp1C4;
                sp204 = sp1C0;
                temp_v0_5 = func_802AA268(M2C_FIELD(arg0, s32 *, 0x2E8), &sp1CC, 0, 0x3F800000);
                if (temp_v0_5 != 0) {
                    func_80287DF8(temp_v0_5, sp1BC);
                }
                sp1BC = (func_8023499C() * 50.0f) + 100.0f;
                temp_v0_6 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_6, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_6, s16 *, 0x60) + arg0, &sp1CC);
                func_8022A0D0(&sp1CC, 0xC3960000, 0xC1200000, 0x41200000);
                sp1C8 = sp1FC;
                sp1C4 = sp200;
                sp1C0 = sp204;
                math_mtx4Identity(&sp1CC);
                sp1FC = sp1C8;
                sp200 = sp1C4;
                sp204 = sp1C0;
                temp_v0_7 = func_802AA268(M2C_FIELD(arg0, s32 *, 0x2E8), &sp1CC, 0, 0x3F800000);
                if (temp_v0_7 != 0) {
                    func_80287DF8(temp_v0_7, sp1BC);
                }
            }
            break;
            temp_fv0_2 = func_80316B10(arg2, arg1, arg0, M2C_FIELD(arg0, s32 *, 0x44), arg2, arg1);
            sp21C = temp_fv0_2;
            M2C_FIELD(arg0, f32 *, 0x2C4) = (f32) (M2C_FIELD(arg0, f32 *, 0x2C4) - temp_fv0_2);
            if (M2C_FIELD(arg0, f32 *, 0x2C4) <= 0.0f) {
                func_8021B240(M2C_FIELD(arg0, s32 *, 0xE14), 3, 5, 0);
                func_8021B240(M2C_FIELD(arg0, s32 *, 0xE14), 3, 7, 0);
                func_8021B240(M2C_FIELD(arg0, s32 *, 0xE14), 3, 8, 0);
                func_8021B240(M2C_FIELD(arg0, s32 *, 0xE14), 3, 6, 0);
                sp168 = (func_8023499C() * 50.0f) + 100.0f;
                temp_v0_8 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_8, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_8, s16 *, 0x60) + arg0, &sp178);
                func_8022A0D0(&sp178, 0x42C80000, 0xC1A00000, 0xC1A00000);
                sp174 = sp1A8;
                sp170 = sp1AC;
                sp16C = sp1B0;
                math_mtx4Identity(&sp178);
                sp1A8 = sp174;
                sp1AC = sp170;
                sp1B0 = sp16C;
                temp_v0_9 = func_802AA268(M2C_FIELD(arg0, s32 *, 0x2E8), &sp178, 0, 0x3F800000);
                if (temp_v0_9 != 0) {
                    func_80287DF8(temp_v0_9, sp168);
                }
                sp168 = (func_8023499C() * 50.0f) + 100.0f;
                temp_v0_10 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_10, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_10, s16 *, 0x60) + arg0, &sp178);
                func_8022A0D0(&sp178, 0x43160000, 0x41A00000, 0);
                sp174 = sp1A8;
                sp170 = sp1AC;
                sp16C = sp1B0;
                math_mtx4Identity(&sp178);
                sp1A8 = sp174;
                sp1AC = sp170;
                sp1B0 = sp16C;
                temp_v0_11 = func_802AA268(M2C_FIELD(arg0, s32 *, 0x2E8), &sp178, 0, 0x3F800000);
                if (temp_v0_11 != 0) {
                    func_80287DF8(temp_v0_11, sp168);
                }
                sp168 = (func_8023499C() * 50.0f) + 100.0f;
                temp_v0_12 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_12, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_12, s16 *, 0x60) + arg0, &sp178);
                func_8022A0D0(&sp178, 0x43480000, 0xC1200000, 0x41200000);
                sp174 = sp1A8;
                sp170 = sp1AC;
                sp16C = sp1B0;
                math_mtx4Identity(&sp178);
                sp1A8 = sp174;
                sp1AC = sp170;
                sp1B0 = sp16C;
                temp_v0_13 = func_802AA268(M2C_FIELD(arg0, s32 *, 0x2E8), &sp178, 0, 0x3F800000);
                if (temp_v0_13 != 0) {
                    func_80287DF8(temp_v0_13, sp168);
                }
            }
            break;
        }
    } else if (M2C_FIELD(arg0, s32 *, 0xE18) == temp_v0) {
        switch (arg3) {                             /* switch 2; irregular */
            temp_fv0_3 = func_80316B10(arg2, arg1, arg0, M2C_FIELD(arg0, s32 *, 0x44), arg2, arg1);
            sp21C = temp_fv0_3;
            M2C_FIELD(arg0, f32 *, 0x2C8) = (f32) (M2C_FIELD(arg0, f32 *, 0x2C8) - temp_fv0_3);
            if (M2C_FIELD(arg0, f32 *, 0x2C8) <= 0.0f) {
                func_8021B240(M2C_FIELD(arg0, s32 *, 0xE18), 3, 1, 0);
                sp114 = (func_8023499C() * 50.0f) + 100.0f;
                temp_v0_14 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_14, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_14, s16 *, 0x60) + arg0, &sp124);
                func_8022A0D0(&sp124, 0xC2C80000, 0, 0);
                sp120 = sp154;
                sp11C = sp158;
                sp118 = sp15C;
                math_mtx4Identity(&sp124);
                sp154 = sp120;
                sp158 = sp11C;
                sp15C = sp118;
                temp_v0_15 = func_802AA268(M2C_FIELD(arg0, s32 *, 0x2E8), &sp124, 0, 0x3F800000);
                if (temp_v0_15 != 0) {
                    func_80287DF8(temp_v0_15, sp114);
                }
                sp114 = (func_8023499C() * 50.0f) + 100.0f;
                temp_v0_16 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_16, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_16, s16 *, 0x60) + arg0, &sp124);
                func_8022A0D0(&sp124, 0xC3480000, 0, 0xC2C80000);
                sp120 = sp154;
                sp11C = sp158;
                sp118 = sp15C;
                math_mtx4Identity(&sp124);
                sp154 = sp120;
                sp158 = sp11C;
                sp15C = sp118;
                temp_v0_17 = func_802AA268(M2C_FIELD(arg0, s32 *, 0x2E8), &sp124, 0, 0x3F800000);
                if (temp_v0_17 != 0) {
                    func_80287DF8(temp_v0_17, sp114);
                }
                sp114 = (func_8023499C() * 50.0f) + 100.0f;
                temp_v0_18 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_18, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_18, s16 *, 0x60) + arg0, &sp124);
                func_8022A0D0(&sp124, 0xC3480000, 0, 0x42C80000);
                sp120 = sp154;
                sp11C = sp158;
                sp118 = sp15C;
                math_mtx4Identity(&sp124);
                sp154 = sp120;
                sp158 = sp11C;
                sp15C = sp118;
                temp_v0_19 = func_802AA268(M2C_FIELD(arg0, s32 *, 0x2E8), &sp124, 0, 0x3F800000);
                if (temp_v0_19 != 0) {
                    func_80287DF8(temp_v0_19, sp114);
                }
            }
            break;
            temp_fv0_4 = func_80316B10(arg2, arg1, arg0, M2C_FIELD(arg0, s32 *, 0x44), arg2, arg1);
            sp21C = temp_fv0_4;
            M2C_FIELD(arg0, f32 *, 0x2CC) = (f32) (M2C_FIELD(arg0, f32 *, 0x2CC) - temp_fv0_4);
            if (M2C_FIELD(arg0, f32 *, 0x2CC) <= 0.0f) {
                func_8021B240(M2C_FIELD(arg0, s32 *, 0xE18), 3, 2, 0);
                spC0 = (func_8023499C() * 50.0f) + 100.0f;
                temp_v0_20 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_20, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_20, s16 *, 0x60) + arg0, &spD0);
                func_8022A0D0(&spD0, 0x42C80000, 0, 0);
                spCC = sp100;
                spC8 = sp104;
                spC4 = sp108;
                math_mtx4Identity(&spD0);
                sp100 = spCC;
                sp104 = spC8;
                sp108 = spC4;
                temp_v0_21 = func_802AA268(M2C_FIELD(arg0, s32 *, 0x2E8), &spD0, 0, 0x3F800000);
                if (temp_v0_21 != 0) {
                    func_80287DF8(temp_v0_21, spC0);
                }
                spC0 = (func_8023499C() * 50.0f) + 100.0f;
                temp_v0_22 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_22, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_22, s16 *, 0x60) + arg0, &spD0);
                func_8022A0D0(&spD0, 0x43480000, 0, 0xC2C80000);
                spCC = sp100;
                spC8 = sp104;
                spC4 = sp108;
                math_mtx4Identity(&spD0);
                sp100 = spCC;
                sp104 = spC8;
                sp108 = spC4;
                temp_v0_23 = func_802AA268(M2C_FIELD(arg0, s32 *, 0x2E8), &spD0, 0, 0x3F800000);
                if (temp_v0_23 != 0) {
                    func_80287DF8(temp_v0_23, spC0);
                }
                spC0 = (func_8023499C() * 50.0f) + 100.0f;
                temp_v0_24 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_24, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_24, s16 *, 0x60) + arg0, &spD0);
                func_8022A0D0(&spD0, 0x43480000, 0, 0x42C80000);
                spCC = sp100;
                spC8 = sp104;
                spC4 = sp108;
                math_mtx4Identity(&spD0);
                sp100 = spCC;
                sp104 = spC8;
                sp108 = spC4;
                temp_v0_25 = func_802AA268(M2C_FIELD(arg0, s32 *, 0x2E8), &spD0, 0, 0x3F800000);
                if (temp_v0_25 != 0) {
                    func_80287DF8(temp_v0_25, spC0);
                }
            }
            break;
        }
    } else if (M2C_FIELD(arg0, s32 *, 0xE1C) == temp_v0) {
        var_fv0 = func_80316B10(arg2, arg1, arg0, M2C_FIELD(arg0, s32 *, 0x44), arg2, arg1);
block_43:
        sp21C = var_fv0;
    }
    M2C_FIELD(arg0, f32 *, 0x4C) = (f32) (M2C_FIELD(arg0, f32 *, 0x4C) - sp21C);
    if (M2C_FIELD(arg0, f32 *, 0x4C) <= 0.0f) {
        spBC = D_8032AA74;
        temp_v0_26 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v0_26, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_26, s16 *, 0x60) + arg0, &sp7C);
        temp_v0_27 = func_802AED6C(spBC, 1);
        M2C_FIELD(temp_v0_27, s32 *, 0x78) = 0;
        func_802BCEA0(temp_v0_27);
        M2C_FIELD(arg0, s32 *, 0xF18) = func_802AAD18(spBC, &sp7C);
        func_80287DF8(func_802AA268(spBC, &sp7C, 2, 0x40400000), 600.0f);
        temp_v0_28 = M2C_FIELD(arg0, M2C_UNK **, 0xED8);
        M2C_FIELD(temp_v0_28, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_v0_28, s16 *, 0x18) + arg0 + 0xE28, 0);
        func_80228DE0(arg0 + 0xE2C, &sp7C);
        M2C_FIELD(arg0, s8 *, 0xED4) = 1;
        M2C_FIELD(arg0, s8 *, 0xF1C) = 1;
        M2C_FIELD(arg0, f32 *, 0x4C) = 2.0f;
        sp218 = M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0) = 0;
        if (D_803268D0 == 0) {
            temp_v0_29 = func_80318350(func_802AEDD4(spBC, 1));
            temp_v1 = M2C_FIELD(temp_v0_29, M2C_UNK **, 0xD8);
            M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK *), 0x14)(M2C_FIELD(temp_v1, s16 *, 0x10) + temp_v0_29, &sp30);
            func_803021B8(spBC + 0x8F4, arg0 + 0x2E0, 0x31, func_80305E10(0x1F4, 0xFA, 0), 0x38);
            D_803268D0 = 1;
        }
    }
    return sp218;
}

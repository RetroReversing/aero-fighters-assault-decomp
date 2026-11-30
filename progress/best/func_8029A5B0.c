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

M2C_UNK func_80200B20(s32, M2C_UNK, f32);           /* extern */
M2C_UNK func_8021B240(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8021B4B0(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_8028B1F8(void *, s32, s32, s32, f32);  /* extern */
M2C_UNK func_8029BE5C(void *, M2C_UNK);             /* extern */
M2C_UNK func_8029BFA4(void *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_8029C248(void *);                      /* extern */
s32 func_802AAB50(s32, M2C_UNK *);                  /* extern */
f32 func_802AED10(s32);                             /* extern */
f32 func_802AED5C(s32);                             /* extern */
s32 func_802D2544(void *);                          /* extern */
f32 func_803003A4(f32);                             /* extern */
s32 func_803021B8(s32, void *, M2C_UNK, s32, s32);  /* extern */
M2C_UNK func_803025E4(s32, void *, M2C_UNK);        /* extern */
s32 func_80305E10(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_80317114(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_80320520(s32, M2C_UNK);                /* extern */
M2C_UNK func_803205B4(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK math_mtx4Identity();    /* extern */
extern s32 D_8032AA74;
extern s32 D_8032B734;
extern f32 D_80340510;
extern f32 D_80340514;
extern f32 D_80340518;
extern f32 D_8034051C;
extern f32 D_80340520;
extern f32 D_80340524;
extern f32 D_80340528;

void func_8029A5B0(u8 *arg0, s32 arg1, s32 arg2, s32 arg3, f32 arg4) {
int *__repair_home1 = &arg1;

    f32 spD8;
    f32 spD4;
    f32 spD0;
    M2C_UNK spA0;
    M2C_UNK sp60;
    f32 sp4C;
    f32 sp44;
    void *sp28;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    s32 temp_v0;
    s32 temp_v0_10;
    s32 temp_v0_15;
    s32 temp_v0_16;
    s32 temp_v0_2;
    s32 temp_v0_4;
    void *temp_a1;
    u8 *temp_v0_11;
    u8 *temp_v0_12;
    u8 *temp_v0_13;
    u8 *temp_v0_14;
    void *temp_v0_3;
    u8 *temp_v0_5;
    u8 *temp_v0_6;
    u8 *temp_v0_7;
    u8 *temp_v0_8;
    u8 *temp_v0_9;
    void *temp_v1;
    void *temp_v1_10;
    void *temp_v1_11;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    void *temp_v1_9;

    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x1518), 0, (*__repair_home1));
    func_8028B1F8(arg0, (*__repair_home1), arg2, arg3, arg4);
    temp_v0 = M2C_FIELD(arg0, s32 *, 0x18);
    if (temp_v0 == 0x28) {
        math_mtx4Identity(&sp60);
        temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v1, s16 *, 0x60) + arg0, &spA0);
        func_8029BFA4(arg0, &spA0, &sp60);
        if ((func_802D2544(M2C_FIELD(arg0, M2C_UNK **, 0xC)) == 4) && (M2C_FIELD(arg0, u8 *, 0x151E) == 0)) {
            temp_v0_2 = func_80305E10(0x1F4, 0xFA, 0);
            temp_a1 = arg0 + 0x1510;
            sp28 = temp_a1;
            if (func_803021B8(D_8032B734 + 0x8F4, temp_a1, 0x20, temp_v0_2, 0x38) != 0) {
                func_803025E4(D_8032B734 + 0x8F4, temp_a1, 0x3F63D70A);
            }
            M2C_FIELD(arg0, u8 *, 0x151E) = 1U;
        }
        if (func_802D2544(M2C_FIELD(arg0, M2C_UNK **, 0xC)) == 0) {
            func_80317114(arg0, 0x20, 0x3F4B020C, 0xFF, 0xFF);
        } else {
            func_80317114(arg0, 0xFF, 0x3F800000, 0xFF, 0xFF);
        }
        temp_fv0 = func_802AED10(D_8032AA74);
        if ((M2C_FIELD(arg0, f32 *, 0x4C) <= 0.0f) && (M2C_FIELD(arg0, f32 *, 0x14CC) < temp_fv0) && (M2C_FIELD(arg0, u8 *, 0x151D) == 0)) {
            func_8029C248(M2C_FIELD(arg0, M2C_UNK **, 0x14C8));
            M2C_FIELD(arg0, u8 *, 0x151D) = 1U;
        }
    } else if (temp_v0 == 0x29) {
        temp_fv0_2 = func_802AED5C(D_8032AA74);
        temp_fv1 = M2C_FIELD(arg0, f32 *, 0x4C);
        if (temp_fv1 == 2.0f) {
            M2C_FIELD(arg0, f32 *, 0x1524) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x4C) = (f32) D_80340510;
        } else if (temp_fv1 < 2.0f) {
            M2C_FIELD(arg0, f32 *, 0x1524) = (f32) (M2C_FIELD(arg0, f32 *, 0x1524) + temp_fv0_2);
            if (M2C_FIELD(arg0, f32 *, 0x1524) > 7.0f) {
                M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
            }
        }
        math_mtx4Identity((M2C_UNK *)0x40000000, &sp60);
        temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v1_2, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v1_2, s16 *, 0x60) + arg0, &spA0);
        func_8029BFA4(arg0, &spA0, &sp60);
        temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x14C8);
        if (temp_v0_3 != NULL) {
            if (func_802D2544(M2C_FIELD(temp_v0_3, M2C_UNK **, 0xC)) == 0) {
                func_80317114(M2C_FIELD(arg0, M2C_UNK **, 0x14C8), 0x20, 0x3F4B020C, 0xFF, 0xFF);
            } else {
                func_80317114(M2C_FIELD(arg0, M2C_UNK **, 0x14C8), 0xFF, 0x3F800000, 0xFF, 0xFF);
            }
        }
    }
    if ((func_802D2544(M2C_FIELD(arg0, M2C_UNK **, 0xC)) == 0) && (M2C_FIELD(arg0, u8 *, 0x14B8) == 0) && (M2C_FIELD(arg0, u8 *, 0x14B9) == 0)) {
        M2C_FIELD(arg0, u8 *, 0x14B8) = 1U;
        temp_v0_4 = M2C_FIELD(arg0, s32 *, 0x18);
        M2C_FIELD(arg0, f32 *, 0x14B4) = func_802AED10(D_8032AA74);
        if (temp_v0_4 == 0x28) {
            func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 9, 0);
            func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 0xA, 0);
            func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 0xB, 0);
            func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 0xC, 0);
            func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 0xD, 0);
            func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 0xE, 0);
            func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 0xF, 0);
            func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 0x10, 0);
        } else if (temp_v0_4 == 0x29) {
            func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 9, 0);
            func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 0xA, 0);
            func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 0xB, 0);
            func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 0xC, 0);
            func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 0xD, 0);
            func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 0xE, 0);
            func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 0xF, 0);
            func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 0x10, 0);
        }
    }
    if (func_802D2544(M2C_FIELD(arg0, M2C_UNK **, 0xC)) == 4) {
        temp_v0_5 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
        temp_v1_3 = M2C_FIELD(temp_v0_5, M2C_UNK **, 0xD8);
        temp_fv1_2 = (func_803003A4(M2C_FIELD(temp_v1_3, f32 (**)(void *), 0x4C)(M2C_FIELD(temp_v1_3, s16 *, 0x48) + temp_v0_5)) * 200.0f) + spD8;
        sp4C = temp_fv1_2;
        if ((M2C_FIELD(arg0, s32 *, 0x2F8) == 0) && (temp_fv1_2 > 0.0f)) {
            temp_v0_6 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
            temp_v1_4 = M2C_FIELD(temp_v0_6, M2C_UNK **, 0xD8);
            sp44 = func_803003A4(M2C_FIELD(temp_v1_4, f32 (**)(void *), 0x4C)(M2C_FIELD(temp_v1_4, s16 *, 0x48) + temp_v0_6) + D_80340514);
            temp_v0_7 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
            temp_v1_5 = M2C_FIELD(temp_v0_7, M2C_UNK **, 0xD8);
            spD0 += 200.0f * sp44 * -func_803003A4(M2C_FIELD(temp_v1_5, f32 (**)(void *), 0x44)(M2C_FIELD(temp_v1_5, s16 *, 0x40) + temp_v0_7));
            temp_v0_8 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
            temp_v1_6 = M2C_FIELD(temp_v0_8, M2C_UNK **, 0xD8);
            sp44 = func_803003A4(M2C_FIELD(temp_v1_6, f32 (**)(void *), 0x4C)(M2C_FIELD(temp_v1_6, s16 *, 0x48) + temp_v0_8) + D_80340518);
            temp_v0_9 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
            temp_v1_7 = M2C_FIELD(temp_v0_9, M2C_UNK **, 0xD8);
            spD4 += 200.0f * sp44 * func_803003A4(M2C_FIELD(temp_v1_7, f32 (**)(void *), 0x44)(M2C_FIELD(temp_v1_7, s16 *, 0x40) + temp_v0_9) + D_8034051C);
            temp_v0_10 = func_802AAB50(D_8032B734, &spA0);
            M2C_FIELD(arg0, s32 *, 0x2F8) = temp_v0_10;
            func_803205B4(temp_v0_10, 0x42C80000, 0x43160000, 0x43160000);
            func_80320520(M2C_FIELD(arg0, s32 *, 0x2F8), 0x3E99999A);
        }
        if ((M2C_FIELD(arg0, s32 *, 0x2FC) == 0) && (spD8 > 0.0f) && (sp4C < 0.0f)) {
            temp_v0_11 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
            temp_v1_8 = M2C_FIELD(temp_v0_11, M2C_UNK **, 0xD8);
            sp44 = func_803003A4(M2C_FIELD(temp_v1_8, f32 (**)(void *), 0x4C)(M2C_FIELD(temp_v1_8, s16 *, 0x48) + temp_v0_11) + D_80340520);
            temp_v0_12 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
            temp_v1_9 = M2C_FIELD(temp_v0_12, M2C_UNK **, 0xD8);
            spD0 += 200.0f * sp44 * -func_803003A4(M2C_FIELD(temp_v1_9, f32 (**)(void *), 0x44)(M2C_FIELD(temp_v1_9, s16 *, 0x40) + temp_v0_12));
            temp_v0_13 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
            temp_v1_10 = M2C_FIELD(temp_v0_13, M2C_UNK **, 0xD8);
            sp44 = func_803003A4(M2C_FIELD(temp_v1_10, f32 (**)(void *), 0x4C)(M2C_FIELD(temp_v1_10, s16 *, 0x48) + temp_v0_13) + D_80340524);
            temp_v0_14 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
            temp_v1_11 = M2C_FIELD(temp_v0_14, M2C_UNK **, 0xD8);
            temp_ft0 = 200.0f * sp44 * func_803003A4(M2C_FIELD(temp_v1_11, f32 (**)(void *), 0x44)(M2C_FIELD(temp_v1_11, s16 *, 0x40) + temp_v0_14) + D_80340528);
            spD8 -= 50.0f;
            spD4 += temp_ft0;
            temp_v0_15 = func_802AAB50(D_8032B734, &spA0);
            M2C_FIELD(arg0, s32 *, 0x2FC) = temp_v0_15;
            func_803205B4(temp_v0_15, 0x42C80000, 0x43480000, 0x42480000);
            func_80320520(M2C_FIELD(arg0, s32 *, 0x2FC), 0x3F000000);
        }
    }
    if ((M2C_FIELD(arg0, u8 *, 0x14B8) != 0) && (M2C_FIELD(arg0, u8 *, 0x14B9) == 0)) {
        temp_fv1_3 = (func_802AED10(D_8032AA74) - M2C_FIELD(arg0, f32 *, 0x14B4)) / 6.0f;
        M2C_FIELD(arg0, f32 *, 0x14BC) = temp_fv1_3;
        if (temp_fv1_3 >= 1.0f) {
            M2C_FIELD(arg0, u8 *, 0x14B9) = 1U;
            M2C_FIELD(arg0, f32 *, 0x14BC) = 1.0f;
            func_8029BE5C(arg0, 1);
        }
        temp_v0_16 = M2C_FIELD(arg0, s32 *, 0x18);
        if (temp_v0_16 == 0x28) {
            func_80200B20(M2C_FIELD(arg0, s32 *, 0x1518), 0x43, M2C_FIELD(arg0, f32 *, 0x14BC));
        } else if (temp_v0_16 == 0x29) {
            func_80200B20(M2C_FIELD(arg0, s32 *, 0x1518), 0x45, M2C_FIELD(arg0, f32 *, 0x14BC));
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x14B9) & (M2C_FIELD(arg0, u8 *, 0x1520) == 0)) {
        func_8029BE5C(arg0, 0);
        if (M2C_FIELD(arg0, u8 *, 0x1520) == 0) {
            M2C_FIELD(arg0, u8 *, 0x1520) = 1U;
        }
    }
}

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
M2C_UNK func_8021B4B0(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_8021B6D4(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_8022A0D0(M2C_UNK *, M2C_UNK32, f32, M2C_UNK32); /* extern */
M2C_UNK func_8022A210(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
f32 func_8023499C();                                /* extern */
M2C_UNK func_802AA8A4(s32, M2C_UNK *);              /* extern */
f32 func_802AED5C(s32);                             /* extern */
M2C_UNK func_802D0154(M2C_UNK *, f32, M2C_UNK);     /* extern */
M2C_UNK func_803146E0(void *);                      /* extern */
M2C_UNK func_80315A84(void *, M2C_UNK, u8);         /* extern */
M2C_UNK func_80315B5C(void *, M2C_UNK);             /* extern */
M2C_UNK func_80315C0C(void *, M2C_UNK *);           /* extern */
M2C_UNK func_80317114(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern s32 D_8032B734;
extern f32 D_803472F0;

void func_803147B0(u8 *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    s32 sp290;
    s32 sp294;
    s32 sp298;
    s32 sp17C;
    s32 sp180;
    s32 sp184;
    s32 spB4;
    s32 spBC;
    s32 spB8;
    M2C_UNK sp260;
    f32 sp25C;
    M2C_UNK32 sp258;
    f32 sp254;
    M2C_UNK32 sp250;
    M2C_UNK sp20C;
    M2C_UNK sp1CC;
    f32 sp1C4;
    f32 sp1C0;
    f32 sp1BC;
    M2C_UNK sp18C;
    M2C_UNK sp14C;
    f32 sp148;
    M2C_UNK sp104;
    f32 spFC;
    f32 spF8;
    f32 spF4;
    M2C_UNK spC4;
    M2C_UNK sp84;
    f32 sp80;
    f32 sp7C;
    f32 sp74;
    f32 sp70;
    f32 sp6C;
    M2C_UNK sp3C;
    f32 sp38;
    f32 sp34;
    f32 sp30;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    u8 temp_t8;
    u8 temp_v0_2;
    u8 temp_v0_5;
    u8 temp_v0_7;
    void *temp_v0;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_6;
    void *temp_v0_8;
    void *temp_v0_9;
    u8 *temp_v1;

    sp25C = func_802AED5C(D_8032B734);
    if (M2C_FIELD(arg0, u8 *, 0xDB8) == 1) {
        temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
        temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 0xD8);
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x14)(M2C_FIELD(temp_v0, s16 *, 0x10) + temp_v1, &sp260);
        sp258 = sp290;
        sp254 = sp294;
        sp250 = sp298;
        M2C_FIELD(arg0, f32 *, 0xDC8) = (f32) (M2C_FIELD(arg0, f32 *, 0xDC8) + (M2C_FIELD(arg0, f32 *, 0xDC4) * sp25C));
        math_mtx4Identity(&sp260);
        func_8022A0D0(&sp260, sp258, sp254, sp250);
        func_802D0154(&sp260, M2C_FIELD(arg0, f32 *, 0xDC8), 0x7A);
        temp_v0_2 = M2C_FIELD(arg0, u8 *, 0xDB9);
        if ((temp_v0_2 == 3) || (temp_v0_2 == 4)) {
            M2C_FIELD(arg0, f32 *, 0xDCC) = (f32) (M2C_FIELD(arg0, f32 *, 0xDCC) + (M2C_FIELD(arg0, f32 *, 0xDC4) * sp25C));
            func_802D0154(&sp260, M2C_FIELD(arg0, f32 *, 0xDCC), 0x78);
        }
        func_8021B4B0(M2C_FIELD(arg0, s32 *, 4), 0, &sp260);
        func_80317114(arg0, 0x3A, 0x3F800000, 0xFF, 0xFF);
    }
    if (M2C_FIELD(arg0, u8 *, 0xDB8) == 2) {
        temp_t8 = M2C_FIELD(arg0, u8 *, 0xDB9);
        switch (temp_t8) {
        case 0:
            temp_fv0 = M2C_FIELD(arg0, f32 *, 0xDBC) / M2C_FIELD(arg0, f32 *, 0xDC0);
            M2C_FIELD(arg0, f32 *, 0xDD0) = temp_fv0;
            func_80200B20(M2C_FIELD(arg0, s32 *, 4), 0x59, temp_fv0);
            func_80200B20(M2C_FIELD(arg0, s32 *, 4), 0x5A, M2C_FIELD(arg0, f32 *, 0xDD0));
            func_80317114(arg0, 0xFF, 0x3F800000, 0xFF, 0xFF);
            temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
            M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_3, s16 *, 0x60) + arg0, &sp20C);
            func_80315C0C(arg0, &sp20C);
            func_80315B5C(arg0, 1);
            func_80315A84(arg0, 1, M2C_FIELD(arg0, u8 *, 0xDD4));
            break;
        case 2:
            temp_fv0_2 = 1.0f - (M2C_FIELD(arg0, f32 *, 0xDBC) / M2C_FIELD(arg0, f32 *, 0xDC0));
            M2C_FIELD(arg0, f32 *, 0xDD0) = temp_fv0_2;
            func_80200B20(M2C_FIELD(arg0, s32 *, 4), 0x59, temp_fv0_2);
            func_80200B20(M2C_FIELD(arg0, s32 *, 4), 0x5A, M2C_FIELD(arg0, f32 *, 0xDD0));
            func_80317114(arg0, 0xFF, 0x3F800000, 0xFF, 0xFF);
            temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
            M2C_FIELD(temp_v0_4, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_4, s16 *, 0x60) + arg0, &sp1CC);
            func_80315C0C(arg0, &sp1CC);
            func_80315B5C(arg0, 1);
            func_80315A84(arg0, 1, M2C_FIELD(arg0, u8 *, 0xDD4));
            break;
        case 3:
        case 4:
        case 5:
        case 6:
            M2C_FIELD(arg0, f32 *, 0xDC8) = (f32) (M2C_FIELD(arg0, f32 *, 0xDC8) + (M2C_FIELD(arg0, f32 *, 0xDC4) * sp25C));
            func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 0, &sp260);
            func_802D0154(&sp260, M2C_FIELD(arg0, f32 *, 0xDC8), 0x79);
            func_8021B4B0(M2C_FIELD(arg0, s32 *, 4), 0, &sp260);
            func_80317114(arg0, 0x3A, 0x3F800000, 0xFF, 0xFF);
            func_80315A84(arg0, 0, M2C_FIELD(arg0, u8 *, 0xDD4));
            func_80315B5C(arg0, 0);
            break;
        }
        func_803146E0(arg0);
    }
    if (((M2C_FIELD(arg0, u8 *, 0xDB8) == 1) && (M2C_FIELD(arg0, u8 *, 0xDB9) == 5)) || ((M2C_FIELD(arg0, u8 *, 0xDB8) == 2) && (M2C_FIELD(arg0, u8 *, 0xDB9) == 8))) {
        temp_fv0_3 = M2C_FIELD(arg0, f32 *, 0xDD0);
        if ((temp_fv0_3 * D_803472F0) < M2C_FIELD(arg0, f32 *, 0xDBC)) {
            M2C_FIELD(arg0, f32 *, 0xDD0) = (f32) (temp_fv0_3 + 1.0f);
            sp148 = (func_8023499C() - 0.5f) * 2.0f;
            func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 0, &sp14C);
            math_mtx4Identity(&sp18C);
            sp1BC = sp17C + (50.0f * sp148);
            sp1C0 = sp180 + (100.0f * sp148);
            sp1C4 = sp184 + (40.0f * sp148);
            func_8022A210(&sp18C, 0x42200000, 0x42200000, 0x42200000);
            func_802AA8A4(D_8032B734, &sp18C);
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0xDB8) == 3) {
        func_80317114(arg0, 0x3A, 0x3F800000, 0xFF, 0xFF);
        M2C_FIELD(arg0, f32 *, 0xDD0) = (f32) (M2C_FIELD(arg0, f32 *, 0xDD0) + (0.5f * sp25C));
        if (M2C_FIELD(arg0, f32 *, 0xDD0) > 1.0f) {
            M2C_FIELD(arg0, f32 *, 0xDD0) = 0.0f;
        }
        func_80200B20(M2C_FIELD(arg0, s32 *, 4), 0x57, M2C_FIELD(arg0, f32 *, 0xDD0));
        temp_v0_5 = M2C_FIELD(arg0, u8 *, 0xDB9);
        if ((temp_v0_5 == 1) || (temp_v0_5 == 3)) {
            func_80200B20(M2C_FIELD(arg0, s32 *, 4), 0x56, M2C_FIELD(arg0, f32 *, 0xDBC) / M2C_FIELD(arg0, f32 *, 0xDC0));
            temp_v0_6 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
            M2C_FIELD(temp_v0_6, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_6, s16 *, 0x60) + arg0, &sp104);
            func_80315C0C(arg0, &sp104);
            func_80315A84(arg0, 1, M2C_FIELD(arg0, u8 *, 0xDD5));
        } else {
            func_80315A84(arg0, 0, M2C_FIELD(arg0, u8 *, 0xDD5));
        }
        func_803146E0(arg0);
    }
    if ((M2C_FIELD(arg0, u8 *, 0xDB8) == 4) && ((temp_v0_7 = M2C_FIELD(arg0, u8 *, 0xDB9), (temp_v0_7 == 1)) || (temp_v0_7 == 2))) {
        temp_fv0_4 = M2C_FIELD(arg0, f32 *, 0xDD0);
        if ((temp_fv0_4 * 0.75f) < M2C_FIELD(arg0, f32 *, 0xDBC)) {
            M2C_FIELD(arg0, f32 *, 0xDD0) = (f32) (temp_fv0_4 + 1.0f);
            sp80 = (func_8023499C() - 0.5f) * 2.0f;
            sp7C = (func_8023499C() - 0.5f) * 2.0f;
            func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 0, &sp84);
            math_mtx4Identity(&spC4);
            spF4 = spB4 + (125.0f * sp80);
            spFC = spBC;
            spF8 = spB8 + (125.0f * sp7C);
            func_8022A210(&spC4, 0x42200000, 0x42200000, 0x42200000);
            func_802AA8A4(D_8032B734, &spC4);
        }
    }
    if ((M2C_FIELD(arg0, u8 *, 0xDB8) == 5) && (M2C_FIELD(arg0, f32 *, 0xDBC) <= 15.0f)) {
        M2C_FIELD(arg0, f32 *, 0xDD0) = (f32) (M2C_FIELD(arg0, f32 *, 0xDD0) + (0.5f * sp25C));
        if (M2C_FIELD(arg0, f32 *, 0xDD0) > 1.0f) {
            M2C_FIELD(arg0, f32 *, 0xDD0) = 0.0f;
        }
        func_80200B20(M2C_FIELD(arg0, s32 *, 4), 0x57, M2C_FIELD(arg0, f32 *, 0xDD0));
        temp_v0_8 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
        M2C_FIELD(temp_v0_8, M2C_UNK (**)(void *, f32 *, f32 *, f32 *), 0x54)(M2C_FIELD(temp_v0_8, s16 *, 0x50) + arg0 + 0x1A4, &sp38, &sp34, &sp30);
        math_mtx4Identity(&sp3C);
        sp6C = sp38;
        sp70 = sp34;
        sp74 = sp30 + (M2C_FIELD(arg0, f32 *, 0xDBC) * sp25C);
        func_802D0154(&sp3C, 1.7935011f, 0x7A);
        func_8022A0D0(&sp3C, 0, M2C_FIELD(arg0, f32 *, 0xDBC) * 20.0f * sp25C, 0);
        temp_v0_9 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
        M2C_FIELD(temp_v0_9, M2C_UNK (**)(void *, M2C_UNK *), 0xAC)(M2C_FIELD(temp_v0_9, s16 *, 0xA8) + arg0 + 0x1A4, &sp3C);
        func_803146E0(arg0);
    }
}

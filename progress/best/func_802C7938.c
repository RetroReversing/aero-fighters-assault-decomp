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

M2C_UNK func_8021B4B0(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_80228DE0(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_8022A0D0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
void *func_802AED6C(void *, M2C_UNK);               /* extern */
s32 func_802AEDD4(void *, M2C_UNK);                 /* extern */
M2C_UNK func_802AFFF8(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C5364(M2C_UNK *, s32, f32, M2C_UNK *, f32); /* extern */
M2C_UNK func_802C53E8(M2C_UNK *, s32, f32);         /* extern */
M2C_UNK func_802C8444(void *);                      /* extern */
M2C_UNK func_802D0154(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_802FA298(void *, M2C_UNK *);           /* extern */
M2C_UNK func_803036F8(void *, M2C_UNK, M2C_UNK32);  /* extern */
M2C_UNK func_80304B04(M2C_UNK *, s32, f32);         /* extern */
void *func_80318350(s32);                           /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern M2C_UNK D_80326B40;
extern M2C_UNK D_80326B5C;
extern M2C_UNK D_80326B78;
extern void *D_8032AA74;
extern f32 D_80341EC0;
extern f32 D_80341EC4;
extern f32 D_80341EC8;
extern f32 D_80341ECC;
extern f32 D_80341ED0;
extern f32 D_80341ED4;
extern f32 D_80341ED8;
extern f32 D_80341EDC;
extern f32 D_80341EE0;
extern f32 D_80341EE4;
extern f32 D_80341EE8;
extern f32 D_80341EEC;
extern f32 D_80341EF0;
extern f32 D_80341EF4;
extern u8 D_80348B9F;

s32 func_802C7938(u8 *arg0, s32 arg1, f32 arg2) {
    s32 sp194;
    s32 spFC[16];
    s32 sp190;
    s32 spE0[16];
    s32 spC4[16];
    void *sp1A4;
    M2C_UNK sp160;
    f32 sp158;
    f32 sp154;
    f32 sp150;
    M2C_UNK sp120;
    M2C_UNK sp80;
    void *sp7C;
    M2C_UNK sp3C;
    M2C_UNK *sp38;
    M2C_UNK *sp34;
    M2C_UNK *sp30;
    M2C_UNK *temp_a0;
    M2C_UNK *temp_a0_2;
    M2C_UNK *temp_a0_3;
    M2C_UNK *temp_a0_5;
    f32 temp_fv0;
    s32 temp_v0_2;
    void *temp_a0_4;
    u8 *temp_v0;
    void *temp_v0_3;
    u8 *temp_v0_4;
    u8 *temp_v0_5;
    u8 *temp_v0_6;
    u8 *temp_v0_7;
    void *temp_v1;

    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) + arg2);
    if (M2C_FIELD(arg0, u8 *, 0xF8C) == 0) {
        if (M2C_FIELD(arg0, s32 *, 0x1120) != 6) {
            math_mtx4Identity(&sp120);
            func_802D0154(&sp120, 0x40490FDB, 0x7A);
            temp_a0 = arg0 + 0x1128;
            sp38 = temp_a0;
            sp150 = D_80341EC0;
            sp154 = D_80341EC4;
            sp158 = D_80341EC8;
            func_802C5364(temp_a0, arg1, arg2, &sp120, 0.0f);
            func_802C53E8(sp38, arg1, arg2);
            math_mtx4Identity(&sp120);
            func_802D0154(&sp120, 0x40490FDB, 0x7A);
            temp_a0_2 = arg0 + 0x12BC;
            sp38 = temp_a0_2;
            sp150 = D_80341ECC;
            sp154 = D_80341ED0;
            sp158 = D_80341ED4;
            func_802C5364(temp_a0_2, arg1, arg2, &sp120, 0.0f);
            func_802C53E8(sp38, arg1, arg2);
            math_mtx4Identity(&sp120);
            func_802D0154(&sp120, 0x40490FDB, 0x7A);
            temp_a0_3 = arg0 + 0x1450;
            sp38 = temp_a0_3;
            sp150 = D_80341ED8;
            sp154 = D_80341EDC;
            sp158 = D_80341EE0;
            func_802C5364(temp_a0_3, arg1, arg2, &sp120, 0.0f);
            func_802C53E8(sp38, arg1, arg2);
        }
        math_mtx4Identity(&sp160);
        temp_v0 = func_80318350(func_802AEDD4(M2C_FIELD(arg0, M2C_UNK **, 0x14), 1));
        temp_v1 = M2C_FIELD(temp_v0, M2C_UNK **, 0xD8);
        M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK *), 0x14)(M2C_FIELD(temp_v1, s16 *, 0x10) + temp_v0, &sp160);
        temp_v0_2 = M2C_FIELD(arg0, s32 *, 0x1124);
        if (temp_v0_2 == 1) {
            if (D_80341EE4 <= sp194) {
                M2C_FIELD(&spFC[0], M2C_UNK32 *, 0) = M2C_FIELD(&D_80326B40, M2C_UNK32 *, 0);
                M2C_FIELD(&spFC[0], s32 *, 4) = (s32) M2C_FIELD(&D_80326B40, s32 *, 4);
                M2C_FIELD(&spFC[0], s32 *, 8) = (s32) M2C_FIELD(&D_80326B40, s32 *, 8);
                M2C_FIELD(&spFC[0], s32 *, 0xC) = (s32) M2C_FIELD(&D_80326B40, s32 *, 0xC);
                M2C_FIELD(&spFC[0], s32 *, 0x10) = (s32) M2C_FIELD(&D_80326B40, s32 *, 0x10);
                M2C_FIELD(&spFC[0], s32 *, 0x14) = (s32) M2C_FIELD(&D_80326B40, s32 *, 0x14);
                M2C_FIELD(&spFC[0], s32 *, 0x18) = (s32) M2C_FIELD(&D_80326B40, s32 *, 0x18);
                func_803036F8(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x6B8, 0xC, (&spFC[0])[D_80348B9F]);
                M2C_FIELD(arg0, s32 *, 0x1124) = 2;
            }
        } else if (temp_v0_2 == 2) {
            if ((sp190 >= -19.5f) && (D_80341EE8 <= sp194)) {
                M2C_FIELD(&spE0[0], M2C_UNK32 *, 0) = M2C_FIELD(&D_80326B5C, M2C_UNK32 *, 0);
                M2C_FIELD(&spE0[0], s32 *, 4) = (s32) M2C_FIELD(&D_80326B5C, s32 *, 4);
                M2C_FIELD(&spE0[0], s32 *, 8) = (s32) M2C_FIELD(&D_80326B5C, s32 *, 8);
                M2C_FIELD(&spE0[0], s32 *, 0xC) = (s32) M2C_FIELD(&D_80326B5C, s32 *, 0xC);
                M2C_FIELD(&spE0[0], s32 *, 0x10) = (s32) M2C_FIELD(&D_80326B5C, s32 *, 0x10);
                M2C_FIELD(&spE0[0], s32 *, 0x14) = (s32) M2C_FIELD(&D_80326B5C, s32 *, 0x14);
                M2C_FIELD(&spE0[0], s32 *, 0x18) = (s32) M2C_FIELD(&D_80326B5C, s32 *, 0x18);
                func_803036F8(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x6B8, 0xD, (&spE0[0])[D_80348B9F]);
                M2C_FIELD(arg0, s32 *, 0x1124) = 3;
            }
        } else if ((temp_v0_2 != 3) && (temp_v0_2 != 2)) {
            M2C_FIELD(&spC4[0], M2C_UNK32 *, 0) = M2C_FIELD(&D_80326B78, M2C_UNK32 *, 0);
            M2C_FIELD(&spC4[0], s32 *, 4) = (s32) M2C_FIELD(&D_80326B78, s32 *, 4);
            M2C_FIELD(&spC4[0], s32 *, 8) = (s32) M2C_FIELD(&D_80326B78, s32 *, 8);
            M2C_FIELD(&spC4[0], s32 *, 0xC) = (s32) M2C_FIELD(&D_80326B78, s32 *, 0xC);
            M2C_FIELD(&spC4[0], s32 *, 0x10) = (s32) M2C_FIELD(&D_80326B78, s32 *, 0x10);
            M2C_FIELD(&spC4[0], s32 *, 0x14) = (s32) M2C_FIELD(&D_80326B78, s32 *, 0x14);
            M2C_FIELD(&spC4[0], s32 *, 0x18) = (s32) M2C_FIELD(&D_80326B78, s32 *, 0x18);
            func_803036F8(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x6B8, 0xB, (&spC4[0])[D_80348B9F]);
        }
        M2C_FIELD(arg0, s16 *, 0x95B6) = 2;
        if (M2C_FIELD(arg0, u8 *, 0x95B5) == 0) {
            temp_a0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
            if (D_80341EEC <= M2C_FIELD(temp_a0_4, f32 *, 0x32A8)) {
                M2C_FIELD(arg0, u8 *, 0x95B5) = 1U;
                func_802AFFF8(temp_a0_4, 0x45610000);
                temp_v0_3 = func_802AED6C(M2C_FIELD(arg0, M2C_UNK **, 0x14), 1);
                M2C_FIELD(temp_v0_3, s32 *, 0x78) = (s32) (M2C_FIELD(temp_v0_3, s32 *, 0x78) & ~4);
                M2C_FIELD(temp_v0_3, s32 *, 0x248) = (s32) (M2C_FIELD(temp_v0_3, s32 *, 0x248) & ~4);
            }
        }
    } else {
        func_802C8444(arg0);
        if (M2C_FIELD(arg0, s16 *, 0x95B6) == 3) {
            sp7C = D_8032AA74;
            func_80228DE0(&sp80, arg0 + 0x94D4);
            func_8022A0D0(&sp80, 0, 0, 0xC1200000);
            func_8022A0D0(arg0 + 0x952C, 0, 0, 0xC1200000);
            temp_v0_4 = M2C_FIELD(sp7C, M2C_UNK **, 0x71C4);
            sp1A4 = temp_v0_4;
            func_80228DE0(temp_v0_4 + 4, &sp80);
            M2C_FIELD(sp1A4, s8 *, 0xAC) = 1;
            temp_v0_5 = M2C_FIELD(sp7C, M2C_UNK **, 0x71C8);
            sp1A4 = temp_v0_5;
            func_80228DE0(temp_v0_5 + 4, &sp80);
            M2C_FIELD(sp1A4, s8 *, 0xAC) = 1;
            func_8022A0D0(arg0 + 0x956C, 0, 0, 0xC1200000);
            temp_v0_6 = M2C_FIELD(sp7C, M2C_UNK **, 0x71CC);
            sp1A4 = temp_v0_6;
            func_80228DE0(temp_v0_6 + 4, &sp80);
            M2C_FIELD(sp1A4, s8 *, 0xAC) = 1;
            temp_v0_7 = M2C_FIELD(sp7C, M2C_UNK **, 0x71D0);
            sp1A4 = temp_v0_7;
            func_80228DE0(temp_v0_7 + 4, &sp80);
            M2C_FIELD(sp1A4, s8 *, 0xAC) = 1;
        }
        if (M2C_FIELD(arg0, u8 *, 0x9518) != 0) {
            func_80228DE0(&sp3C, arg0 + 0x94D4);
            func_8022A0D0(&sp3C, 0, 0x42480000, 0);
            func_802D0154(&sp3C, 0x40490FE0, 0x7A);
            func_802FA298(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x10, &sp3C);
        }
        temp_a0_5 = arg0 + 0x94D4;
        if (M2C_FIELD(arg0, u8 *, 0x9519) != 0) {
            sp30 = arg0 + 0x956C;
            if (M2C_FIELD(arg0, f32 *, 0x951C) >= 1.0f) {
                M2C_FIELD(arg0, f32 *, 0x951C) = 0.0f;
            }
            M2C_FIELD(arg0, f32 *, 0x951C) = (f32) (M2C_FIELD(arg0, f32 *, 0x951C) + M2C_FIELD(arg0, f32 *, 0x9520));
            M2C_FIELD(arg0, f32 *, 0x9520) = (f32) (M2C_FIELD(arg0, f32 *, 0x9520) + D_80341EF0);
            temp_fv0 = M2C_FIELD(arg0, f32 *, 0x9520);
            if (temp_fv0 < 0.0f) {
                M2C_FIELD(arg0, f32 *, 0x9520) = 0.0f;
            } else if (D_80341EF4 < temp_fv0) {
                M2C_FIELD(arg0, f32 *, 0x9520) = (f32) D_80341EF4;
            }
            sp38 = temp_a0_5;
            sp34 = arg0 + 0x952C;
            math_mtx4Identity(temp_a0_5);
            func_80304B04(sp34, M2C_FIELD(arg0, s32 *, 0x9524), (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x951C) - 8.0));
            func_80304B04(sp30, M2C_FIELD(arg0, s32 *, 0x9524), (f32) ((f64) M2C_FIELD(arg0, f32 *, 0x951C) - 20.0));
            func_80304B04(temp_a0_5, M2C_FIELD(arg0, s32 *, 0x9524), M2C_FIELD(arg0, f32 *, 0x951C));
            func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x94CC), 0, sp38);
        }
    }
    return 1;
}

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

M2C_UNK func_80200B20(s32, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_8021ACB0(s32, s16);                    /* extern */
M2C_UNK func_8021B4B0(s32, M2C_UNK, void *);        /* extern */
M2C_UNK func_8021B6D4(s32, M2C_UNK, void *);        /* extern */
M2C_UNK func_8021B838(s32, M2C_UNK);                /* extern */
s32 func_8021BA90();                                /* extern */
M2C_UNK func_80224CA8(M2C_UNK);                     /* extern */
M2C_UNK func_80231A24(M2C_UNK *);                   /* extern */
s16 func_802AED98(void *);                          /* extern */
M2C_UNK func_802F9668(void *, M2C_UNK);             /* extern */
M2C_UNK func_802FA148(void *, M2C_UNK);             /* extern */
M2C_UNK func_802FD400(void *, M2C_UNK);             /* extern */
M2C_UNK func_802FD40C(void *, M2C_UNK);             /* extern */
M2C_UNK func_802FD418(void *, M2C_UNK);             /* extern */
M2C_UNK func_802FD424(void *, M2C_UNK);             /* extern */
M2C_UNK func_802FD430(void *, M2C_UNK);             /* extern */
M2C_UNK func_80309B08(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_80309CC8(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK math_mtx4Identity(void *);                  /* extern */
extern M2C_UNK D_803236A4;
extern M2C_UNK D_803236B0;
extern M2C_UNK D_803236BC;
extern void *D_8032AA74;
extern f32 D_8033EFBC;
extern f32 D_8033EFC0;
extern f32 D_8033EFC4;
extern f32 D_8033EFC8;
extern f32 D_8033EFCC;
extern f32 D_8033EFD0;
extern f32 D_8033EFD4;
extern f32 D_8033EFD8;
extern f32 D_8033EFDC;
extern f32 D_8033EFE0;
extern f32 D_8033EFE4;
extern f32 D_8033EFE8;
extern f32 D_8033EFEC;
extern f32 D_8033EFF0;
extern f32 D_8033EFF4;
extern f32 D_8033EFF8;
extern f32 D_8033EFFC;
extern f32 D_8033F000;
extern f32 D_8033F004;
extern f32 D_8033F008;
extern f32 D_8033F00C;
extern f32 D_8033F010;
extern f32 D_8033F014;
extern f32 D_8033F018;
extern f32 D_8033F01C;
extern f32 D_8033F020;
extern f32 D_8033F024;
extern f32 D_8033F028;
extern f32 D_8033F02C;
extern f32 D_8033F030;

void func_8028E3B0(u8 *arg0) {
    u8 *sp24;
    s16 temp_t2;
    s32 temp_v0;
    s32 temp_v0_2;
    void *temp_s0;
    void *temp_s0_10;
    void *temp_s0_11;
    void *temp_s0_12;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s0_8;
    void *temp_s0_9;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_12;
    void *temp_v0_13;
    void *temp_v0_14;
    void *temp_v0_15;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;

    sp24 = D_8032AA74;
    M2C_FIELD(arg0, f32 *, 0xC) = 0.0f;
    func_80224CA8(0x33);
    func_80224CA8(8);
    temp_s0 = sp24 + 0x10;
    func_802F9668(temp_s0, 6);
    func_802FA148(temp_s0, 6);
    math_mtx4Identity(arg0 + 0x13C);
    M2C_FIELD(arg0, s16 *, 0x308) = -1;
    M2C_FIELD(sp24, s8 *, 0x716D) = 0x64;
    M2C_FIELD(arg0, s16 *, 0x2A) = 0;
    M2C_FIELD(arg0, s8 *, 0x1A0) = 0;
    M2C_FIELD(arg0, f32 *, 4) = 0.0f;
    temp_v0 = func_8021BA90();
    M2C_FIELD(arg0, s32 *, 0x414) = temp_v0;
    func_8021ACB0(temp_v0, 0x51);
    func_8021B838(M2C_FIELD(arg0, s32 *, 0x414), 0);
    temp_s0_2 = arg0 + 0x84;
    math_mtx4Identity(temp_s0_2);
    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x414), 0, temp_s0_2);
    func_8021B838(M2C_FIELD(arg0, s32 *, 0x414), 0);
    temp_v0_2 = func_8021BA90();
    M2C_FIELD(arg0, s32 *, 0x638) = temp_v0_2;
    func_8021B838(temp_v0_2, 2);
    M2C_FIELD(arg0, s32 *, 0x63C) = func_8021BA90();
    M2C_FIELD(arg0, s16 *, 0x1E) = func_802AED98(sp24);
    func_8021ACB0(M2C_FIELD(arg0, s32 *, 0x63C), M2C_FIELD(arg0, s16 *, 0x1E));
    func_8021B838(M2C_FIELD(arg0, s32 *, 0x63C), 0);
    temp_s0_3 = arg0 + 0x418;
    func_8021B6D4(M2C_FIELD(arg0, s32 *, 0x414), 1, temp_s0_3);
    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x63C), 0, temp_s0_3);
    M2C_FIELD(arg0, s8 *, 0x80) = 0;
    M2C_FIELD(arg0, s16 *, 0x34) = 0;
    M2C_FIELD(arg0, s16 *, 0x28) = 4;
    M2C_FIELD(arg0, s16 *, 0x2C) = 0;
    M2C_FIELD(arg0, s16 *, 0x1A) = 7;
    M2C_FIELD(arg0, f32 *, 0x38) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x30) = 0.0f;
    func_80200B20(M2C_FIELD(arg0, s32 *, 0x414), 0x10, 0);
    func_80200B20(M2C_FIELD(arg0, s32 *, 0x414), 0xF, 0);
    temp_t2 = M2C_FIELD(arg0, s16 *, 0x1E);
    switch (temp_t2) {
    case 0x72:
        M2C_FIELD(arg0, f32 *, 0x4AC) = (f32) D_8033EFBC;
        M2C_FIELD(arg0, f32 *, 0x4B0) = (f32) D_8033EFC0;
        M2C_FIELD(arg0, f32 *, 0x4A8) = (f32) D_8033EFC4;
        temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x508);
        M2C_FIELD(arg0, f32 *, 0x59C) = (f32) D_8033EFBC;
        M2C_FIELD(arg0, f32 *, 0x5A0) = (f32) D_8033EFC0;
        M2C_FIELD(arg0, f32 *, 0x598) = (f32) D_8033EFC8;
        M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_v0_3, s16 *, 0x18) + arg0 + 0x458, 0);
        temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x5F8);
        M2C_FIELD(temp_v0_4, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_v0_4, s16 *, 0x18) + arg0 + 0x548, 0);
        temp_s0_4 = arg0 + 0x364;
        func_802FD430(temp_s0_4, 3);
        func_802FD418(temp_s0_4, 0x40800000);
        func_802FD424(temp_s0_4, 0x40B00000);
        func_802FD400(temp_s0_4, 0x40F00000);
        func_802FD40C(temp_s0_4, 0x41180000);
        func_8021ACB0(M2C_FIELD(arg0, s32 *, 0x638), 0x93);
        break;
    case 0x6D:
        M2C_FIELD(arg0, f32 *, 0x4AC) = (f32) D_8033EFCC;
        M2C_FIELD(arg0, f32 *, 0x4B0) = (f32) D_8033EFD0;
        M2C_FIELD(arg0, f32 *, 0x4A8) = (f32) D_8033EFD4;
        temp_v0_5 = M2C_FIELD(arg0, M2C_UNK **, 0x508);
        M2C_FIELD(arg0, f32 *, 0x59C) = (f32) D_8033EFCC;
        M2C_FIELD(arg0, f32 *, 0x5A0) = (f32) D_8033EFD0;
        M2C_FIELD(arg0, f32 *, 0x598) = (f32) D_8033EFD8;
        M2C_FIELD(temp_v0_5, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_v0_5, s16 *, 0x18) + arg0 + 0x458, 0);
        temp_v0_6 = M2C_FIELD(arg0, M2C_UNK **, 0x5F8);
        M2C_FIELD(temp_v0_6, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_v0_6, s16 *, 0x18) + arg0 + 0x548, 0);
        temp_s0_5 = arg0 + 0x364;
        func_802FD430(temp_s0_5, 3);
        func_802FD418(temp_s0_5, 0x40800000);
        func_802FD424(temp_s0_5, 0x40B00000);
        func_802FD400(temp_s0_5, 0x40F00000);
        func_802FD40C(temp_s0_5, 0x41180000);
        func_8021ACB0(M2C_FIELD(arg0, s32 *, 0x638), 0x93);
        break;
    case 0x6F:
        temp_s0_6 = arg0 + 0x364;
        func_802FD430(temp_s0_6, 2);
        func_802FD418(temp_s0_6, 0x40800000);
        func_802FD424(temp_s0_6, 0x40C00000);
        func_802FD400(temp_s0_6, 0x41000000);
        func_802FD40C(temp_s0_6, 0x41200000);
        M2C_FIELD(arg0, f32 *, 0x4AC) = (f32) D_8033EFDC;
        M2C_FIELD(arg0, f32 *, 0x4B0) = (f32) D_8033EFE0;
        M2C_FIELD(arg0, f32 *, 0x4A8) = (f32) D_8033EFE4;
        temp_v0_7 = M2C_FIELD(arg0, M2C_UNK **, 0x508);
        M2C_FIELD(arg0, f32 *, 0x59C) = (f32) D_8033EFDC;
        M2C_FIELD(arg0, f32 *, 0x5A0) = (f32) D_8033EFE0;
        M2C_FIELD(arg0, f32 *, 0x598) = (f32) D_8033EFE8;
        M2C_FIELD(temp_v0_7, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_v0_7, s16 *, 0x18) + arg0 + 0x458, 0);
        temp_v0_8 = M2C_FIELD(arg0, M2C_UNK **, 0x5F8);
        M2C_FIELD(temp_v0_8, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_v0_8, s16 *, 0x18) + arg0 + 0x548, 0);
        func_8021ACB0(M2C_FIELD(arg0, s32 *, 0x638), 0x8E);
        break;
    case 0x71:
        temp_s0_7 = arg0 + 0x364;
        func_802FD430(temp_s0_7, 2);
        func_802FD418(temp_s0_7, 0x40800000);
        func_802FD424(temp_s0_7, 0x40C00000);
        func_802FD400(temp_s0_7, 0x41000000);
        func_802FD40C(temp_s0_7, 0x41200000);
        M2C_FIELD(arg0, f32 *, 0x4AC) = (f32) D_8033EFEC;
        M2C_FIELD(arg0, f32 *, 0x4B0) = (f32) D_8033EFF0;
        M2C_FIELD(arg0, f32 *, 0x4A8) = (f32) D_8033EFF4;
        temp_v0_9 = M2C_FIELD(arg0, M2C_UNK **, 0x508);
        M2C_FIELD(arg0, f32 *, 0x59C) = (f32) D_8033EFEC;
        M2C_FIELD(arg0, f32 *, 0x5A0) = (f32) D_8033EFF0;
        M2C_FIELD(arg0, f32 *, 0x598) = (f32) D_8033EFF8;
        M2C_FIELD(temp_v0_9, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_v0_9, s16 *, 0x18) + arg0 + 0x458, 0);
        temp_v0_10 = M2C_FIELD(arg0, M2C_UNK **, 0x5F8);
        M2C_FIELD(temp_v0_10, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_v0_10, s16 *, 0x18) + arg0 + 0x548, 0);
        func_8021ACB0(M2C_FIELD(arg0, s32 *, 0x638), 0x90);
        break;
    case 0x7C:
        M2C_FIELD(arg0, f32 *, 0x4AC) = (f32) D_8033EFFC;
        M2C_FIELD(arg0, f32 *, 0x4B0) = (f32) D_8033F000;
        M2C_FIELD(arg0, f32 *, 0x4A8) = (f32) D_8033F004;
        temp_v0_11 = M2C_FIELD(arg0, M2C_UNK **, 0x508);
        M2C_FIELD(arg0, f32 *, 0x59C) = (f32) D_8033EFFC;
        M2C_FIELD(arg0, f32 *, 0x5A0) = (f32) D_8033F000;
        M2C_FIELD(arg0, f32 *, 0x598) = (f32) D_8033F008;
        M2C_FIELD(temp_v0_11, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_v0_11, s16 *, 0x18) + arg0 + 0x458, 0);
        temp_v0_12 = M2C_FIELD(arg0, M2C_UNK **, 0x5F8);
        M2C_FIELD(temp_v0_12, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_v0_12, s16 *, 0x18) + arg0 + 0x548, 0);
        temp_s0_8 = arg0 + 0x364;
        func_802FD430(temp_s0_8, 0xA);
        func_802FD418(temp_s0_8, 0x40800000);
        func_802FD424(temp_s0_8, 0x40B00000);
        func_802FD400(temp_s0_8, 0x40F00000);
        func_802FD40C(temp_s0_8, 0x41180000);
        func_8021ACB0(M2C_FIELD(arg0, s32 *, 0x638), 0x91);
        break;
    case 0x75:
        func_80231A24(&D_803236A4);
        temp_v0_13 = M2C_FIELD(arg0, M2C_UNK **, 0x508);
        M2C_FIELD(arg0, f32 *, 0x4A8) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x4AC) = (f32) D_8033F00C;
        M2C_FIELD(arg0, f32 *, 0x4B0) = (f32) D_8033F010;
        M2C_FIELD(temp_v0_13, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_v0_13, s16 *, 0x18) + arg0 + 0x458, 0);
        temp_s0_9 = arg0 + 0x364;
        func_802FD430(temp_s0_9, 0xB);
        func_802FD418(temp_s0_9, 0x40800000);
        func_802FD424(temp_s0_9, 0x40B00000);
        func_802FD400(temp_s0_9, 0x40F00000);
        func_802FD40C(temp_s0_9, 0x41180000);
        func_8021ACB0(M2C_FIELD(arg0, s32 *, 0x638), 0x8D);
        break;
    case 0x6E:
        func_80231A24(&D_803236B0);
        temp_v0_14 = M2C_FIELD(arg0, M2C_UNK **, 0x508);
        M2C_FIELD(arg0, f32 *, 0x4A8) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x4B0) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x4AC) = (f32) D_8033F014;
        M2C_FIELD(temp_v0_14, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_v0_14, s16 *, 0x18) + arg0 + 0x458, 0);
        temp_s0_10 = arg0 + 0x364;
        func_802FD430(temp_s0_10, 1);
        func_802FD418(temp_s0_10, 0x40800000);
        func_802FD424(temp_s0_10, 0x40800000);
        func_802FD400(temp_s0_10, 0x40C00000);
        func_802FD40C(temp_s0_10, 0x41100000);
        func_8021ACB0(M2C_FIELD(arg0, s32 *, 0x638), 0x8F);
        break;
    case 0x74:
        func_80231A24(&D_803236BC);
        temp_v0_15 = M2C_FIELD(arg0, M2C_UNK **, 0x508);
        M2C_FIELD(arg0, f32 *, 0x4A8) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x4B0) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x4AC) = (f32) D_8033F018;
        M2C_FIELD(temp_v0_15, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_v0_15, s16 *, 0x18) + arg0 + 0x458, 0);
        temp_s0_11 = arg0 + 0x364;
        func_802FD430(temp_s0_11, 1);
        func_802FD418(temp_s0_11, 0x40800000);
        func_802FD424(temp_s0_11, 0x40800000);
        func_802FD400(temp_s0_11, 0x40C00000);
        func_802FD40C(temp_s0_11, 0x41100000);
        func_8021ACB0(M2C_FIELD(arg0, s32 *, 0x638), 0x92);
        break;
    case 0x70:
    case 0x73:
        temp_s0_12 = arg0 + 0x364;
        func_802FD430(temp_s0_12, 4);
        func_802FD418(temp_s0_12, 0x40800000);
        func_802FD424(temp_s0_12, 0x40E00000);
        func_802FD400(temp_s0_12, 0x41100000);
        func_802FD40C(temp_s0_12, 0x41000000);
        func_8021ACB0(M2C_FIELD(arg0, s32 *, 0x638), 0x94);
        break;
    }
    M2C_FIELD(arg0, s8 *, 0xC5) = 0;
    M2C_FIELD(arg0, f32 *, 0x10C) = (f32) D_8033F01C;
    M2C_FIELD(arg0, f32 *, 0x110) = (f32) D_8033F020;
    M2C_FIELD(arg0, f32 *, 0x114) = (f32) D_8033F024;
    M2C_FIELD(arg0, f32 *, 0x118) = (f32) D_8033F028;
    M2C_FIELD(arg0, f32 *, 0x11C) = (f32) D_8033F02C;
    M2C_FIELD(arg0, f32 *, 0x120) = (f32) D_8033F030;
    func_80309CC8(0, 0, 0);
    func_80309B08(0, 0, 0);
}

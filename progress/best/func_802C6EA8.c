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

M2C_UNK func_80292D74(void *);                      /* extern */
M2C_UNK func_802AA418(s32, M2C_UNK, void *);        /* extern */
M2C_UNK func_802AB22C(s32, void *);                 /* extern */
void *func_802AED6C(s32, M2C_UNK);                  /* extern */
M2C_UNK func_802B3EE4(void *, M2C_UNK);             /* extern */
M2C_UNK func_802B43FC(void *, M2C_UNK, M2C_UNK, M2C_UNK, f32); /* extern */
M2C_UNK func_802B4490(void *, M2C_UNK);             /* extern */
M2C_UNK func_802BCEA0(void *);                      /* extern */
M2C_UNK func_802BF998(void *);                      /* extern */
M2C_UNK func_802C49A0(void *, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_802C578C(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C5798(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C57A4(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C57B0(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C57CC(void *, M2C_UNK);             /* extern */
M2C_UNK func_80309964();                            /* extern */
M2C_UNK func_80309A98();                            /* extern */
M2C_UNK func_80318C1C(void *, M2C_UNK);             /* extern */
M2C_UNK func_80318D84(void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern s32 D_8032AA74;
extern s8 D_8032AA80;
extern f32 D_80341EA4;
extern f32 D_80341EA8;
extern f32 D_80341EAC;
extern f32 D_80341EB0;
extern f32 D_80341EB4;
extern f32 D_80341EB8;
extern f32 D_80341EBC;

s32 func_802C6EA8(u8 *arg0, M2C_UNK arg1, M2C_UNK arg2, u8 *arg3) {
    M2C_UNK sp64;
    void *sp50;
    void *sp4C;
    void *sp48;
    void *sp44;
    void *sp40;
    void *sp3C;
    void *sp38;
    void *sp34;
    s32 var_s0;
    s32 var_s0_2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_6;
    void *temp_a0_7;
    void *temp_a0_8;
    void *temp_s0;
    void *temp_s0_10;
    void *temp_s0_11;
    void *temp_s0_12;
    void *temp_s0_13;
    void *temp_s0_14;
    void *temp_s0_15;
    void *temp_s0_16;
    void *temp_s0_17;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s0_8;
    void *temp_s0_9;
    void *temp_s1;
    void *temp_s1_2;
    void *temp_v0;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_12;
    void *temp_v0_13;
    void *temp_v0_14;
    void *temp_v0_15;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;
    u8 *var_s1;
    u8 *var_s1_2;

    M2C_FIELD(arg0, s32 *, 0x24) = 0xE;
    temp_s1 = arg0 + 0x70;
    M2C_FIELD(arg0, s32 *, 0x14) = (s32) D_8032AA74;
    func_802BF998(temp_s1);
    func_802AA418(M2C_FIELD(arg0, s32 *, 0x14), 0, temp_s1);
    temp_v0 = M2C_FIELD(arg3, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0, s16 *, 0xB0) + arg3, 4);
    func_80318D84(arg3, 0xC4AF0000, 0xC528C000, 0x42200000);
    func_80318C1C(arg3, 0);
    temp_v0_2 = func_802AED6C(M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(temp_v0_2, s32 *, 0x78) = (s32) (M2C_FIELD(temp_v0_2, s32 *, 0x78) & ~0x2000);
    func_802BCEA0(temp_v0_2);
    D_8032AA80 = 7;
    func_80309A98();
    func_80309964();
    math_mtx4Identity(&sp64);
    temp_s0 = arg0 + 0x1128;
    func_802C49A0(temp_s0, 0x2E, &sp64, 1);
    func_802C57B0(temp_s0, 0x44FA0000);
    func_802C5798(temp_s0, 0x42700000);
    func_802C57A4(temp_s0, 0xC1C80000);
    func_802C578C(temp_s0, 0x43200000);
    func_802C57CC(temp_s0, 0x3E99999A);
    temp_s0_2 = arg0 + 0x12BC;
    func_802C49A0(temp_s0_2, 0x2E, &sp64, 1);
    func_802C57B0(temp_s0_2, 0x44FA0000);
    func_802C5798(temp_s0_2, 0x42700000);
    func_802C57A4(temp_s0_2, 0xC1C80000);
    func_802C578C(temp_s0_2, 0x43200000);
    func_802C57CC(temp_s0_2, 0x3ECCCCCD);
    temp_s0_3 = arg0 + 0x1450;
    func_802C49A0(temp_s0_3, 0x2E, &sp64, 1);
    func_802C57B0(temp_s0_3, 0x44FA0000);
    func_802C5798(temp_s0_3, 0x42700000);
    func_802C57A4(temp_s0_3, 0xC1C80000);
    func_802C578C(temp_s0_3, 0x43200000);
    func_802C57CC(temp_s0_3, 0x3F000000);
    var_s0 = 0;
    var_s1 = arg0 + 0x2634;
    do {
        func_80292D74(var_s1);
        func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), var_s1);
        var_s0 += 0x414;
        var_s1 += 0x414;
    } while (var_s0 < 0x1878);
    var_s0_2 = 0;
    var_s1_2 = arg0 + 0x15E4;
    do {
        func_80292D74(var_s1_2);
        func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), var_s1_2);
        var_s0_2 += 0x414;
        var_s1_2 += 0x414;
    } while (var_s0_2 != 0x1050);
    temp_s0_4 = arg0 + 0x2634;
    func_80318D84(temp_s0_4, 0xC536A5EC, 0x44F02EE1, 0xC396B3F8);
    temp_s1_2 = arg0 + 0x2A48;
    func_80318D84(temp_s1_2, 0xC4D3E0C5, 0x43F1CA7F, 0xC39FBCCD);
    temp_a0 = arg0 + 0x2E5C;
    sp50 = temp_a0;
    func_80318D84(temp_a0, 0xC4801579, 0xC440F873, 0xC302FEFA);
    temp_a0_2 = arg0 + 0x3270;
    sp4C = temp_a0_2;
    func_80318D84(temp_a0_2, 0xC40B6344, 0xC32C0F9E, 0xC3939F3B);
    temp_a0_3 = arg0 + 0x3684;
    sp48 = temp_a0_3;
    func_80318D84(temp_a0_3, 0xC41AD24E, 0x43C553F8, 0xC34F0000);
    temp_a0_4 = arg0 + 0x3A98;
    sp44 = temp_a0_4;
    func_80318D84(temp_a0_4, 0xC3EC6BA6, 0x4409071B, 0xC3290000);
    temp_a0_5 = arg0 + 0x15E4;
    sp40 = temp_a0_5;
    func_80318D84(temp_a0_5, 0xC5646964, 0x452B8727, 0x41B00000);
    temp_a0_6 = arg0 + 0x19F8;
    sp3C = temp_a0_6;
    func_80318D84(temp_a0_6, 0xC58CFB54, 0x445F4635, 0x43FDCAC1);
    temp_a0_7 = arg0 + 0x1E0C;
    sp38 = temp_a0_7;
    func_80318D84(temp_a0_7, 0xC545625A, 0x43104F9E, 0x43F10000);
    temp_a0_8 = arg0 + 0x2220;
    sp34 = temp_a0_8;
    func_80318D84(temp_a0_8, 0x44A69B64, 0xC4253F7D, 0x42486A7F);
    func_80318C1C(temp_s0_4, 0xC2C60000);
    func_80318C1C(temp_s1_2, 0x41E00000);
    func_80318C1C(temp_a0, 0x42980000);
    func_80318C1C(temp_a0_2, 0x431B0000);
    func_80318C1C(temp_a0_3, 0xC32E0000);
    func_80318C1C(temp_a0_4, 0x43280000);
    func_80318C1C(temp_a0_5, 0xC2BE0000);
    func_80318C1C(temp_a0_6, 0x41200000);
    func_80318C1C(temp_a0_7, 0x42920000);
    func_80318C1C(temp_a0_8, 0xC2680000);
    temp_s0_5 = arg0 + 0x3EAC;
    func_802B3EE4(temp_s0_5, 0x68);
    func_802B43FC(temp_s0_5, 0, 0xC4BAE000, 0x44C2C000, -245.0f);
    func_802B4490(temp_s0_5, 1);
    func_80318C1C(temp_s0_5, 0x433C0000);
    temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x404C);
    M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_3, s16 *, 0xB0) + arg0 + 0x3EAC, 5);
    func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), temp_s0_5);
    temp_s0_6 = arg0 + 0x454C;
    func_802B3EE4(temp_s0_6, 0x68);
    func_802B43FC(temp_s0_6, 0, 0xC4C4C000, 0x44BF8000, -215.0f);
    func_802B4490(temp_s0_6, 1);
    func_80318C1C(temp_s0_6, 0x43480000);
    temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x46EC);
    M2C_FIELD(temp_v0_4, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_4, s16 *, 0xB0) + arg0 + 0x454C, 5);
    func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), temp_s0_6);
    temp_s0_7 = arg0 + 0x4BEC;
    func_802B3EE4(temp_s0_7, 0x68);
    func_802B43FC(temp_s0_7, 0, 0xC5180000, 0x43AC8000, D_80341EA4);
    func_802B4490(temp_s0_7, 1);
    func_80318C1C(temp_s0_7, 0x42C20000);
    temp_v0_5 = M2C_FIELD(arg0, M2C_UNK **, 0x4D8C);
    M2C_FIELD(temp_v0_5, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_5, s16 *, 0xB0) + arg0 + 0x4BEC, 5);
    func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), temp_s0_7);
    temp_s0_8 = arg0 + 0x528C;
    func_802B3EE4(temp_s0_8, 0x68);
    func_802B43FC(temp_s0_8, 0, 0xC5130000, 0x43C08000, 440.0f);
    func_802B4490(temp_s0_8, 1);
    func_80318C1C(temp_s0_8, 0x42C80000);
    temp_v0_6 = M2C_FIELD(arg0, M2C_UNK **, 0x542C);
    M2C_FIELD(temp_v0_6, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_6, s16 *, 0xB0) + arg0 + 0x528C, 5);
    func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), temp_s0_8);
    temp_s0_9 = arg0 + 0x592C;
    func_802B3EE4(temp_s0_9, 0x68);
    func_802B43FC(temp_s0_9, 0, 0x43E58000, 0x447EC000, D_80341EA8);
    func_802B4490(temp_s0_9, 1);
    func_80318C1C(temp_s0_9, 0x42D00000);
    temp_v0_7 = M2C_FIELD(arg0, M2C_UNK **, 0x5ACC);
    M2C_FIELD(temp_v0_7, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_7, s16 *, 0xB0) + arg0 + 0x592C, 5);
    func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), temp_s0_9);
    temp_s0_10 = arg0 + 0x5FCC;
    func_802B3EE4(temp_s0_10, 0x68);
    func_802B43FC(temp_s0_10, 0, 0x44024000, 0x44866000, 456.0f);
    func_802B4490(temp_s0_10, 1);
    func_80318C1C(temp_s0_10, 0x42C80000);
    temp_v0_8 = M2C_FIELD(arg0, M2C_UNK **, 0x616C);
    M2C_FIELD(temp_v0_8, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_8, s16 *, 0xB0) + arg0 + 0x5FCC, 5);
    func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), temp_s0_10);
    temp_s0_11 = arg0 + 0x666C;
    func_802B3EE4(temp_s0_11, 0x68);
    func_802B43FC(temp_s0_11, 0, 0x4402C000, 0x44774000, D_80341EAC);
    func_802B4490(temp_s0_11, 1);
    func_80318C1C(temp_s0_11, 0x42D80000);
    temp_v0_9 = M2C_FIELD(arg0, M2C_UNK **, 0x680C);
    M2C_FIELD(temp_v0_9, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_9, s16 *, 0xB0) + arg0 + 0x666C, 5);
    func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), temp_s0_11);
    temp_s0_12 = arg0 + 0x6D0C;
    func_802B3EE4(temp_s0_12, 0x68);
    func_802B43FC(temp_s0_12, 0, 0xC50F8000, 0x448E0000, D_80341EB0);
    func_802B4490(temp_s0_12, 1);
    func_80318C1C(temp_s0_12, 0x42A60000);
    temp_v0_10 = M2C_FIELD(arg0, M2C_UNK **, 0x6EAC);
    M2C_FIELD(temp_v0_10, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_10, s16 *, 0xB0) + arg0 + 0x6D0C, 5);
    func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), temp_s0_12);
    temp_s0_13 = arg0 + 0x73AC;
    func_802B3EE4(temp_s0_13, 0x68);
    func_802B43FC(temp_s0_13, 0, 0xC503B000, 0x4489E000, -400.0f);
    func_802B4490(temp_s0_13, 1);
    func_80318C1C(temp_s0_13, 0x42A60000);
    temp_v0_11 = M2C_FIELD(arg0, M2C_UNK **, 0x754C);
    M2C_FIELD(temp_v0_11, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_11, s16 *, 0xB0) + arg0 + 0x73AC, 5);
    func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), temp_s0_13);
    temp_s0_14 = arg0 + 0x7A4C;
    func_802B3EE4(temp_s0_14, 0x68);
    func_802B43FC(temp_s0_14, 0, 0xC4E48000, 0xC3A88000, D_80341EB4);
    func_802B4490(temp_s0_14, 1);
    func_80318C1C(temp_s0_14, 0xC1000000);
    temp_v0_12 = M2C_FIELD(arg0, M2C_UNK **, 0x7BEC);
    M2C_FIELD(temp_v0_12, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_12, s16 *, 0xB0) + arg0 + 0x7A4C, 5);
    func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), temp_s0_14);
    temp_s0_15 = arg0 + 0x80EC;
    func_802B3EE4(temp_s0_15, 0x68);
    func_802B43FC(temp_s0_15, 0, 0xC4D80000, 0xC3A80000, D_80341EB8);
    func_802B4490(temp_s0_15, 1);
    func_80318C1C(temp_s0_15, 0x40A00000);
    temp_v0_13 = M2C_FIELD(arg0, M2C_UNK **, 0x828C);
    M2C_FIELD(temp_v0_13, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_13, s16 *, 0xB0) + arg0 + 0x80EC, 5);
    func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), temp_s0_15);
    temp_s0_16 = arg0 + 0x878C;
    func_802B3EE4(temp_s0_16, 0x68);
    func_802B43FC(temp_s0_16, 0, 0xC4D80000, 0xC3A80000, D_80341EBC);
    func_802B4490(temp_s0_16, 1);
    func_80318C1C(temp_s0_16, 0x430C0000);
    temp_v0_14 = M2C_FIELD(arg0, M2C_UNK **, 0x892C);
    M2C_FIELD(temp_v0_14, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_14, s16 *, 0xB0) + arg0 + 0x878C, 5);
    func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), temp_s0_16);
    temp_s0_17 = arg0 + 0x8E2C;
    func_802B3EE4(temp_s0_17, 0x68);
    func_802B43FC(temp_s0_17, 0, 0xC36C0000, 0x44324000, -101.0f);
    func_802B4490(temp_s0_17, 1);
    func_80318C1C(temp_s0_17, 0x430B0000);
    temp_v0_15 = M2C_FIELD(arg0, M2C_UNK **, 0x8FCC);
    M2C_FIELD(temp_v0_15, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_15, s16 *, 0xB0) + arg0 + 0x8E2C, 5);
    func_802AB22C(M2C_FIELD(arg0, s32 *, 0x14), temp_s0_17);
    return 1;
}

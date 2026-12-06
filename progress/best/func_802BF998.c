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

M2C_UNK func_80200B20(s32, M2C_UNK, M2C_UNK32);     /* extern */
M2C_UNK func_8021ACB0(s32, M2C_UNK);                /* extern */
M2C_UNK func_8021B240(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8021B4B0(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_8021B838(s32, M2C_UNK);                /* extern */
M2C_UNK func_8021BA1C(s32, M2C_UNK);                /* extern */
s32 func_8021BA90();                                /* extern */
M2C_UNK func_8022A0D0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80231A24(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_802AA424(s32, s32, M2C_UNK, M2C_UNK);  /* extern */
M2C_UNK func_802C49A0(void *, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_802C5358(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C5708(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C578C(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C5798(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C57A4(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C57B0(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C57BC(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C57CC(void *, M2C_UNK);             /* extern */
M2C_UNK func_802D0154(M2C_UNK *, f32, M2C_UNK);     /* extern */
M2C_UNK func_802D2774(void *, M2C_UNK);             /* extern */
M2C_UNK func_802D68AC(void *, M2C_UNK);             /* extern */
f32 func_803096D8(f32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_803142B4(void *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_80318E00(void *, f32);                 /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern s8 D_803268C4;
extern s8 D_803268C8;
extern s8 D_803268CC;
extern s8 D_803268D0;
extern s8 D_803268D4;
extern s8 D_803268D8;
extern M2C_UNK D_803268DC;
extern M2C_UNK D_803268F0;
extern M2C_UNK D_80326910;
extern M2C_UNK D_80326918;
extern M2C_UNK D_8032692C;
extern M2C_UNK D_8032694C;
extern M2C_UNK D_80326954;
extern M2C_UNK D_80326968;
extern M2C_UNK D_80326988;
extern M2C_UNK D_80326990;
extern M2C_UNK D_803269A4;
extern M2C_UNK D_803269C4;
extern M2C_UNK D_803269CC;
extern M2C_UNK D_803269E0;
extern M2C_UNK D_80326A00;
extern M2C_UNK D_80326A08;
extern M2C_UNK D_80326A1C;
extern M2C_UNK D_80326A3C;
extern s32 D_8032AA74;
extern f32 D_80341A78;

void func_802BF998(u8 *arg0) {
    M2C_UNK spC0;
    M2C_UNK sp80;
    M2C_UNK sp40;
    void *sp34;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_6;
    void *temp_a0_7;
    void *temp_v0_7;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    M2C_UNK *temp;

    D_803268C4 = 0;
    D_803268C8 = 0;
    D_803268CC = 0;
    D_803268D0 = 0;
    D_803268D4 = 0;
    D_803268D8 = 0;
    temp_v0 = func_8021BA90();
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    if (temp_v0 == 0xFFFF) {
        func_80231A24(&D_803268DC, &D_803268F0, &D_80326910, 0x6C);
    }
    func_8021ACB0(M2C_FIELD(arg0, s32 *, 4), 0xFD);
    func_8021B838(M2C_FIELD(arg0, s32 *, 4), 3);
    temp_v0_2 = func_8021BA90();
    M2C_FIELD(arg0, s32 *, 0xE0C) = temp_v0_2;
    if (temp_v0_2 == 0xFFFF) {
        func_80231A24(&D_80326918, &D_8032692C, &D_8032694C, 0x73);
    }
    func_8021ACB0(M2C_FIELD(arg0, s32 *, 0xE0C), 0x108);
    func_8021B838(M2C_FIELD(arg0, s32 *, 0xE0C), 3);
    temp_v0_3 = func_8021BA90();
    M2C_FIELD(arg0, s32 *, 0xE10) = temp_v0_3;
    if (temp_v0_3 == 0xFFFF) {
        func_80231A24(&D_80326954, &D_80326968, &D_80326988, 0x7A);
    }
    func_8021ACB0(M2C_FIELD(arg0, s32 *, 0xE10), 0xFE);
    func_8021B838(M2C_FIELD(arg0, s32 *, 0xE10), 3);
    temp_v0_4 = func_8021BA90();
    M2C_FIELD(arg0, s32 *, 0xE14) = temp_v0_4;
    if (temp_v0_4 == 0xFFFF) {
        func_80231A24(&D_80326990, &D_803269A4, &D_803269C4, 0x81);
    }
    func_8021ACB0(M2C_FIELD(arg0, s32 *, 0xE14), 0x104);
    func_8021BA1C(M2C_FIELD(arg0, s32 *, 0xE14), 3);
    temp_v0_5 = func_8021BA90();
    M2C_FIELD(arg0, s32 *, 0xE18) = temp_v0_5;
    if (temp_v0_5 == 0xFFFF) {
        func_80231A24(&D_803269CC, &D_803269E0, &D_80326A00, 0x88);
    }
    func_8021ACB0(M2C_FIELD(arg0, s32 *, 0xE18), 0x105);
    func_8021BA1C(M2C_FIELD(arg0, s32 *, 0xE18), 3);
    temp_v0_6 = func_8021BA90();
    M2C_FIELD(arg0, s32 *, 0xE1C) = temp_v0_6;
    if (temp_v0_6 == 0xFFFF) {
        func_80231A24(&D_80326A08, &D_80326A1C, &D_80326A3C, 0x8F);
    }
    func_8021ACB0(M2C_FIELD(arg0, s32 *, 0xE1C), 0x106);
    func_8021BA1C(M2C_FIELD(arg0, s32 *, 0xE1C), 3);
    M2C_FIELD(arg0, s32 *, 0xF20) = func_8021BA90();
    M2C_FIELD(arg0, s32 *, 0xF24) = func_8021BA90();
    func_8021ACB0(M2C_FIELD(arg0, s32 *, 0xF20), 0xFF);
    func_8021ACB0(M2C_FIELD(arg0, s32 *, 0xF24), 0x100);
    func_8021B838(M2C_FIELD(arg0, s32 *, 0xF20), 3);
    func_8021B838(M2C_FIELD(arg0, s32 *, 0xF24), 3);
    math_mtx4Identity(&spC0);
    func_8022A0D0(&spC0, 0, 0x45019800, 0xC1200000);
    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0xF20), 0, &spC0);
    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0xF24), 0, &spC0);
    M2C_FIELD(arg0, s8 *, 0xF28) = 1;
    M2C_FIELD(arg0, s8 *, 0xF29) = 0;
    M2C_FIELD(arg0, f32 *, 0xF2C) = 0.0f;
    func_80200B20(M2C_FIELD(arg0, s32 *, 0xF20), 0x4E, M2C_FIELD(arg0, M2C_UNK32 *, 0x298));
    func_80200B20(M2C_FIELD(arg0, s32 *, 0xF24), 0x4F, M2C_FIELD(arg0, M2C_UNK32 *, 0x298));
    temp = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    temp_v1 = temp;
    temp_v0_7 = arg0 + 0x1A4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = temp_v0_7;
    sp34 = temp_v0_7;
    M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK), 0x24)(M2C_FIELD(temp_v1, s16 *, 0x20) + arg0 + 0x1A4, 1);
    temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    M2C_FIELD(temp_v1_2, M2C_UNK (**)(void *, s32), 0xA4)(M2C_FIELD(temp_v1_2, s16 *, 0xA0) + arg0 + 0x1A4, M2C_FIELD(arg0, s32 *, 4));
    temp_v1_3 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    M2C_FIELD(temp_v1_3, M2C_UNK (**)(void *, M2C_UNK), 0x9C)(M2C_FIELD(temp_v1_3, s16 *, 0x98) + arg0 + 0x1A4, 0);
    func_802D2774(sp34, 0);
    temp_v1_4 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    M2C_FIELD(temp_v1_4, M2C_UNK (**)(void *, M2C_UNK), 0x7C)(M2C_FIELD(temp_v1_4, s16 *, 0x78) + arg0 + 0x1A4, 0x43340000);
    math_mtx4Identity(&sp80);
    func_8022A0D0(&sp80, 0x40400000, 0x457A0000, 0xC25C0000);
    temp_v1_5 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    func_802D0154(&sp80, M2C_FIELD(temp_v1_5, f32 (**)(void *), 0x44)(M2C_FIELD(temp_v1_5, s16 *, 0x40) + arg0 + 0x1A4), 0x7A);
    temp_v1_6 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    M2C_FIELD(temp_v1_6, M2C_UNK (**)(void *, M2C_UNK *), 0xAC)(M2C_FIELD(temp_v1_6, s16 *, 0xA8) + arg0 + 0x1A4, &sp80);
    func_802D68AC(sp34, 1);
    temp_v1_7 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(arg0, s8 *, 0x28E) = 0;
    M2C_FIELD(arg0, s8 *, 0x28C) = 1;
    M2C_FIELD(arg0, s8 *, 0x28D) = 0;
    M2C_FIELD(arg0, s8 *, 0x28F) = 0;
    M2C_FIELD(arg0, s8 *, 0x290) = 0;
    M2C_FIELD(arg0, s8 *, 0x292) = 0;
    M2C_FIELD(arg0, s8 *, 0x293) = 0;
    M2C_FIELD(temp_v1_7, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v1_7, s16 *, 0xB0) + arg0, 1);
    M2C_FIELD(arg0, f32 *, 0x44) = 5.0f;
    M2C_FIELD(arg0, f32 *, 0xE20) = 9.0f;
    func_80318E00(arg0, func_803096D8(D_80341A78, 1, 1));
    M2C_FIELD(arg0, f32 *, 0x2EC) = (f32) M2C_FIELD(arg0, f32 *, 0x4C);
    M2C_FIELD(arg0, f32 *, 0x2C0) = func_803096D8(450.0f, 1, 1);
    M2C_FIELD(arg0, f32 *, 0x2C4) = func_803096D8(450.0f, 1, 1);
    M2C_FIELD(arg0, f32 *, 0x2C8) = func_803096D8(450.0f, 1, 1);
    M2C_FIELD(arg0, f32 *, 0x2CC) = func_803096D8(450.0f, 1, 1);
    func_8021B240(M2C_FIELD(arg0, s32 *, 4), 3, 4, 0);
    M2C_FIELD(arg0, f32 *, 0x2A0) = 1.0f;
    M2C_FIELD(arg0, s32 *, 0x2E8) = (s32) D_8032AA74;
    M2C_FIELD(arg0, f32 *, 0x29C) = -1.0f;
    M2C_FIELD(arg0, M2C_UNK32 *, 0x298) = 0;
    M2C_FIELD(arg0, f32 *, 0xE24) = 300.0f;
    math_mtx4Identity(&sp40);
    temp_a0 = arg0 + 0x2F0;
    sp34 = temp_a0;
    func_803142B4(temp_a0, 0x32, &sp40, 1, M2C_FIELD(arg0, s32 *, 4), 4, 0, 0);
    func_802C57B0(sp34, 0x44FA0000);
    func_802C578C(sp34, 0x41700000);
    func_802C5798(sp34, 0x42B40000);
    func_802C57A4(sp34, 0xC2B40000);
    temp_a0_2 = arg0 + 0x490;
    sp34 = temp_a0_2;
    func_802C49A0(temp_a0_2, 0x2E, &sp40, 1);
    func_802C57B0(sp34, 0x44960000);
    func_802C578C(sp34, 0x41700000);
    func_802C5798(sp34, 0x42B40000);
    func_802C57A4(sp34, 0xC2B40000);
    func_802C57BC(sp34, 3);
    func_802C57CC(sp34, 0x3F000000);
    temp_a0_3 = arg0 + 0x624;
    sp34 = temp_a0_3;
    func_802C49A0(temp_a0_3, 0xB, &sp40, 1);
    func_802C57B0(sp34, 0x44960000);
    func_802C578C(sp34, 0x42700000);
    func_802C5798(sp34, 0x42700000);
    func_802C57A4(sp34, 0xC2700000);
    func_802C57CC(sp34, 0x3F4CCCCD);
    func_802C5358(sp34, 1);
    temp_a0_4 = arg0 + 0x7B8;
    sp34 = temp_a0_4;
    func_802C49A0(temp_a0_4, 0xB, &sp40, 1);
    func_802C57B0(sp34, 0x44960000);
    func_802C578C(sp34, 0x42700000);
    func_802C5798(sp34, 0x42700000);
    func_802C57A4(sp34, 0xC2700000);
    func_802C57CC(sp34, 0x3F4CCCCD);
    func_802C5358(sp34, 1);
    temp_a0_5 = arg0 + 0x94C;
    sp34 = temp_a0_5;
    func_802C49A0(temp_a0_5, 0x2D, &sp40, 1);
    func_802C57B0(sp34, 0x44960000);
    func_802C578C(sp34, 0x41700000);
    func_802C5798(sp34, 0x42B40000);
    func_802C57A4(sp34, 0xC2B40000);
    func_802C57BC(sp34, 3);
    func_802C57CC(sp34, 0x3E4CCCCD);
    temp_a0_6 = arg0 + 0xAE0;
    sp34 = temp_a0_6;
    func_802C49A0(temp_a0_6, 0x2D, &sp40, 1);
    func_802C57B0(sp34, 0x44960000);
    func_802C578C(sp34, 0x41700000);
    func_802C5798(sp34, 0x42B40000);
    func_802C57A4(sp34, 0xC2B40000);
    func_802C57BC(sp34, 3);
    func_802C57CC(sp34, 0x3E4CCCCD);
    temp_a0_7 = arg0 + 0xC74;
    sp34 = temp_a0_7;
    func_802C49A0(temp_a0_7, 0x16, &sp40, 1);
    func_802C57B0(sp34, 0x44960000);
    func_802C578C(sp34, 0x41700000);
    func_802C5798(sp34, 0x42B40000);
    func_802C57A4(sp34, 0xC2B40000);
    func_802C57BC(sp34, 0x3E8);
    func_802C57CC(sp34, 0x40A00000);
    func_802C5708(sp34, 2);
    func_802AA424(M2C_FIELD(arg0, s32 *, 0x2E8), M2C_FIELD(arg0, s32 *, 4), 4, 1);
    temp_v1_8 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v1_8, M2C_UNK (**)(void *, M2C_UNK), 0xBC)(M2C_FIELD(temp_v1_8, s16 *, 0xB8) + arg0, 0x2C);
    M2C_FIELD(arg0, s8 *, 0xF30) = 0;
}

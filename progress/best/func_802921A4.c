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
M2C_UNK func_8021ACB0(s32, s32);                    /* extern */
M2C_UNK func_8021B4B0(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_8021B838(s32, M2C_UNK);                /* extern */
s32 func_8021BA90();                                /* extern */
M2C_UNK func_8022A0D0(M2C_UNK *, s32, s32, s32);    /* extern */
M2C_UNK func_80291820(void *);                      /* extern */
s32 func_802AA424(s32, s32, M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_802C49A0(void *, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_802C5708(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C578C(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C5798(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C57A4(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C57B0(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C57BC(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C57CC(void *, M2C_UNK);             /* extern */
M2C_UNK func_802D2774(void *, M2C_UNK);             /* extern */
f32 func_803096D8(f32, M2C_UNK, M2C_UNK);           /* extern */
M2C_UNK func_803142B4(void *, M2C_UNK, M2C_UNK *, M2C_UNK, s32, s32, s32, s32); /* extern */
M2C_UNK func_80318E00(void *, f32);                 /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern s8 D_80323814;
extern M2C_UNK D_8032381C;
extern M2C_UNK D_80323828;
extern M2C_UNK D_8032384C;
extern s32 D_8032B734;
extern f32 D_8033F278;

void func_802921A4(u8 *arg0) {
    M2C_UNK spD0;
    s32 spC0;
    M2C_UNK sp9C;
    M2C_UNK sp60;
    M2C_UNK *var_s0;
    M2C_UNK *var_s2_2;
    s32 *var_s2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 var_s4;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s1;
    u8 *var_s0_2;
    u8 *var_s1;
    u8 *var_s1_2;

    temp_v0 = func_8021BA90();
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    func_8021ACB0(temp_v0, 0x11A);
    func_8021B838(M2C_FIELD(arg0, s32 *, 4), 3);
    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    temp_s1 = arg0 + 0x1A4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = temp_s1;
    M2C_FIELD(temp_s0, M2C_UNK (**)(void *, M2C_UNK), 0x24)(M2C_FIELD(temp_s0, s16 *, 0x20) + arg0 + 0x1A4, 1);
    temp_s0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    M2C_FIELD(temp_s0_2, M2C_UNK (**)(void *, s32), 0xA4)(M2C_FIELD(temp_s0_2, s16 *, 0xA0) + arg0 + 0x1A4, M2C_FIELD(arg0, s32 *, 4));
    math_mtx4Identity(&spD0);
    temp_s0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    M2C_FIELD(temp_s0_3, M2C_UNK (**)(void *, M2C_UNK, M2C_UNK, M2C_UNK), 0x94)(M2C_FIELD(temp_s0_3, s16 *, 0x90) + arg0 + 0x1A4, 0x43FA0000, 0x43FA0000, 0x42480000);
    func_802D2774(temp_s1, 0);
    temp_s0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_s0_4, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_s0_4, s16 *, 0xB0) + arg0, 1);
    M2C_FIELD(arg0, f32 *, 0x44) = 6.0f;
    func_80318E00(arg0, func_803096D8(D_8033F278, 1, 1));
    temp_s0_5 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_s0_5, M2C_UNK (**)(void *, M2C_UNK), 0xBC)(M2C_FIELD(temp_s0_5, s16 *, 0xB8) + arg0, 0x2F);
    M2C_FIELD(arg0, s8 *, 0xAC9) = 0;
    M2C_FIELD(arg0, s8 *, 0xAC8) = 0;
    M2C_FIELD(arg0, s8 *, 0xE18) = 1;
    M2C_FIELD(arg0, s8 *, 0xE20) = 0;
    M2C_FIELD(arg0, f32 *, 0xE1C) = 0.0f;
    M2C_FIELD(&spC0, s32 *, 0) = M2C_FIELD(&D_8032381C, s32 *, 0);
    M2C_FIELD(&spC0, s32 *, 4) = (s32) M2C_FIELD(&D_8032381C, s32 *, 4);
    M2C_FIELD(&spC0, s32 *, 8) = (s32) M2C_FIELD(&D_8032381C, s32 *, 8);
    M2C_MEMCPY_ALIGNED(&sp9C, &D_80323828, 0x24);
    var_s1 = arg0;
    var_s2 = &spC0;
    var_s0 = &sp9C;
    do {
        temp_v0_2 = func_8021BA90();
        M2C_FIELD(var_s1, s32 *, 0x28C) = temp_v0_2;
        func_8021ACB0(temp_v0_2, *var_s2);
        func_8021B838(M2C_FIELD(var_s1, s32 *, 0x28C), 3);
        math_mtx4Identity(&spD0);
        func_8022A0D0(&spD0, M2C_FIELD(var_s0, s32 *, 0), M2C_FIELD(var_s0, s32 *, 4), M2C_FIELD(var_s0, s32 *, 8));
        func_8021B4B0(M2C_FIELD(var_s1, s32 *, 0x28C), 0, &spD0);
        var_s0 += 3;
        M2C_FIELD(var_s1, f32 *, 0x298) = func_803096D8(900.0f, 1, 1);
        var_s1 += 4;
        var_s2 += 4;
    } while ((u32) var_s0 < (u32) &spC0);
    M2C_MEMCPY_ALIGNED(&sp60, &D_8032384C, 0x3C);
    var_s1_2 = arg0;
    var_s2_2 = &sp60;
    var_s4 = 0;
    var_s0_2 = arg0 + 0x2CC;
    do {
        temp_v0_3 = func_8021BA90();
        M2C_FIELD(var_s1_2, s32 *, 0x2A4) = temp_v0_3;
        func_8021ACB0(temp_v0_3, 0x116);
        func_8021B838(M2C_FIELD(var_s1_2, s32 *, 0x2A4), 3);
        math_mtx4Identity(&spD0);
        func_8022A0D0(&spD0, M2C_FIELD(var_s2_2, s32 *, 0), M2C_FIELD(var_s2_2, s32 *, 4), M2C_FIELD(var_s2_2, s32 *, 8));
        func_8021B4B0(M2C_FIELD(var_s1_2, s32 *, 0x2A4), 0, &spD0);
        math_mtx4Identity(&spD0);
        func_8022A0D0(&spD0, 0, 0, 0x41C80000);
        func_802C49A0(var_s0_2, 0x2E, &spD0, 1);
        func_802C578C(var_s0_2, 0x43340000);
        func_802C5798(var_s0_2, 0x42AA0000);
        func_802C57A4(var_s0_2, 0);
        func_802C57B0(var_s0_2, 0x4473C000);
        func_802C57CC(var_s0_2, 0x40A00000);
        M2C_FIELD(var_s1_2, f32 *, 0x2B8) = func_803096D8(300.0f, 1, 1);
        var_s4 += 0x194;
        M2C_FIELD(var_s1_2, s32 *, 0xAB0) = func_802AA424(D_8032B734, M2C_FIELD(var_s1_2, s32 *, 0x2A4), 1, 1);
        var_s1_2 += 4;
        var_s2_2 += 0xC;
        var_s0_2 += 0x194;
    } while (var_s4 != 0x7E4);
    temp_v0_4 = func_8021BA90();
    M2C_FIELD(arg0, s32 *, 0x284) = temp_v0_4;
    func_8021ACB0(temp_v0_4, 0x115);
    func_8021B838(M2C_FIELD(arg0, s32 *, 0x284), 2);
    math_mtx4Identity(&spD0);
    func_8022A0D0(&spD0, 0x43F34000, 0x43FA0000, 0x43808000);
    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x284), 0, &spD0);
    func_80291820(arg0);
    func_80200B20(M2C_FIELD(arg0, s32 *, 4), 0x55, 0);
    math_mtx4Identity(&spD0);
    func_8022A0D0(&spD0, 0, 0, 0x434AB3F8);
    temp_s0_6 = arg0 + 0xAE4;
    func_803142B4(temp_s0_6, 0x32, &spD0, 1, M2C_FIELD(arg0, s32 *, 4), 1, 2, 0);
    func_802C578C(temp_s0_6, 0x43340000);
    func_802C5798(temp_s0_6, 0x42B40000);
    func_802C57A4(temp_s0_6, 0);
    func_802C57B0(temp_s0_6, 0x44FA0000);
    func_802C57CC(temp_s0_6, 0x40A00000);
    func_802C57BC(temp_s0_6, 0x2710);
    math_mtx4Identity(&spD0);
    temp_s0_7 = arg0 + 0xC84;
    func_802C49A0(temp_s0_7, 0x16, &spD0, 1);
    func_802C578C(temp_s0_7, 0x41200000);
    func_802C5798(temp_s0_7, 0x41200000);
    func_802C57A4(temp_s0_7, 0xC1200000);
    func_802C57BC(temp_s0_7, 0x3E8);
    func_802C5708(temp_s0_7, 2);
    D_80323814 = 0;
}

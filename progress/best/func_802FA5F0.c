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

M2C_UNK func_8021ACB0(s32, s32);                    /* extern */
M2C_UNK func_8021B4B0(s32, M2C_UNK, f32 *);         /* extern */
M2C_UNK func_8021B838(s32, M2C_UNK);                /* extern */
M2C_UNK func_8021B9AC(s32, M2C_UNK);                /* extern */
s32 func_8021BA90();                                /* extern */
M2C_UNK func_80224CA8(M2C_UNK);                     /* extern */
M2C_UNK func_80228DE0(s32, f32 *);                  /* extern */
M2C_UNK func_8022A0D0(f32 *, M2C_UNK, f32, M2C_UNK); /* extern */
s32 func_80233CE8();                                /* extern */
M2C_UNK func_802344F4(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_802CFE58(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_802D0154(f32 *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_803036F8(s32, M2C_UNK, M2C_UNK32);     /* extern */
M2C_UNK func_80309B08(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
u8 func_8030A814(M2C_UNK);                          /* extern */
M2C_UNK math_mtx4Identity(f32 *);                   /* extern */
extern s32 D_80328E7C;
extern s32 D_80328E94;
extern s32 D_80328EAC;
extern s32 D_80328EC4;
extern s32 D_80328EDC;
extern s32 D_80328EF4;
extern s32 D_80328F0C;
extern s32 D_80328F24;
extern M2C_UNK D_80328F3C;
extern M2C_UNK D_80328F54;
extern f32 D_8034481C;
extern f32 D_80344820;
extern f32 D_80344824;
extern f32 D_80344828;
extern f32 D_8034482C;
extern u8 D_80348B9F;

s32 func_802FA5F0(void *arg0, s32 arg1) {
    s32 sp60[16];
    f32 spC4;
    f32 spC0;
    f32 spBC;
    f32 spB8;
    f32 spB4;
    f32 spB0;
    f32 spAC;
    f32 spA8;
    f32 spA4;
    f32 spA0;
    f32 sp9C;
    f32 sp98;
    f32 sp94;
    f32 sp90;
    f32 sp8C;
    f32 sp88;
    f32 var_fs0;
    s32 *var_s1;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    u8 *var_s0;

    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, s8 *, 4) = 1;
    M2C_FIELD(arg0, s8 *, 0xC) = 0;
    M2C_FIELD(arg0, s8 *, 0xD) = 0;
    M2C_FIELD(arg0, f32 *, 8) = 0.0f;
    func_80224CA8(4);
    func_80224CA8(0x18);
    func_80224CA8(0xB);
    temp_v0 = func_8021BA90();
    M2C_FIELD(arg0, s32 *, 0x10) = temp_v0;
    func_8021ACB0(temp_v0, 0x51);
    func_8021B838(M2C_FIELD(arg0, s32 *, 0x10), 2);
    math_mtx4Identity(&sp88);
    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x10), 0, &sp88);
    var_fs0 = 100.0f;
    M2C_FIELD(arg0, s8 *, 0x70) = 0;
    var_s1 = &D_80328F24;
    var_s0 = arg0;
    M2C_FIELD(arg0, f32 *, 0xB4) = 1.0f;
    do {
        temp_v0_2 = func_8021BA90();
        M2C_FIELD(var_s0, s32 *, 0x14) = temp_v0_2;
        func_8021ACB0(temp_v0_2, *var_s1);
        func_8021B9AC(M2C_FIELD(var_s0, s32 *, 0x14), 2);
        math_mtx4Identity(&sp88);
        func_8022A0D0(&sp88, 0, var_fs0, 0x40A00000);
        func_802D0154(&sp88, 0x407B53D8, 0x7A);
        func_8021B4B0(M2C_FIELD(var_s0, s32 *, 0x14), 0, &sp88);
        var_s1 += 1;
        var_fs0 -= 40.0f;
        var_s0 += 4;
    } while (var_s1 != &D_80328F3C);
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) D_80328E7C;
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) D_80328E94;
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) D_80328EC4;
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) D_80328EDC;
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) D_80328EF4;
    M2C_FIELD(arg0, s32 *, 0x40) = (s32) D_80328F0C;
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) D_80328EAC;
    temp_v0_3 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0x48) = temp_v0_3;
    func_802344F4(temp_v0_3, 9, 2, 2, 0xE5, 0x62, 0);
    temp_v0_4 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0xAC) = temp_v0_4;
    func_802344F4(temp_v0_4, 9, 0x20, 2, 0xE5, 0xC0, 0);
    temp_v0_5 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0xA0) = temp_v0_5;
    func_802344F4(temp_v0_5, 9, 0x1D, 2, 0xCC, 0xC0, 0);
    temp_v0_6 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0xA8) = temp_v0_6;
    func_802344F4(temp_v0_6, 9, 0x1E, 2, 0xE5, 0x7D, 0);
    temp_v0_7 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0xA4) = temp_v0_7;
    func_802344F4(temp_v0_7, 9, 0x1F, 2, 0x125, 0xC0, 0);
    temp_v0_8 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0xB0) = temp_v0_8;
    func_802344F4(temp_v0_8, 9, 0x1C, 2, 0xE5, 0x1B, 0);
    M2C_FIELD(arg0, u8 *, 0x4C) = func_8030A814(0xA);
    M2C_FIELD(arg0, u8 *, 0x4D) = func_8030A814(0xB);
    if (M2C_FIELD(arg0, u8 *, 0x4C) == 0) {
        func_8021B838(M2C_FIELD(arg0, s32 *, 0x24), 0);
    }
    if (M2C_FIELD(arg0, u8 *, 0x4D) == 0) {
        func_8021B838(M2C_FIELD(arg0, s32 *, 0x28), 0);
    }
    func_802CFE58(6, 0, 1, 0, 0);
    M2C_FIELD(&sp60[0], M2C_UNK32 *, 0) = M2C_FIELD(&D_80328F54, M2C_UNK32 *, 0);
    M2C_FIELD(&sp60[0], s32 *, 4) = (s32) M2C_FIELD(&D_80328F54, s32 *, 4);
    M2C_FIELD(&sp60[0], s32 *, 8) = (s32) M2C_FIELD(&D_80328F54, s32 *, 8);
    M2C_FIELD(&sp60[0], s32 *, 0xC) = (s32) M2C_FIELD(&D_80328F54, s32 *, 0xC);
    M2C_FIELD(&sp60[0], s32 *, 0x10) = (s32) M2C_FIELD(&D_80328F54, s32 *, 0x10);
    M2C_FIELD(&sp60[0], s32 *, 0x14) = (s32) M2C_FIELD(&D_80328F54, s32 *, 0x14);
    M2C_FIELD(&sp60[0], s32 *, 0x18) = (s32) M2C_FIELD(&D_80328F54, s32 *, 0x18);
    func_803036F8(M2C_FIELD(arg0, s32 *, 0) + 0x6B8, 0x18, (&sp60[0])[D_80348B9F]);
    M2C_FIELD(arg0, f32 *, 0x58) = 35.0f;
    M2C_FIELD(arg0, f32 *, 0x60) = 35.0f;
    M2C_FIELD(arg0, f32 *, 0x5C) = (f32) ((100.0f - ((f32) M2C_FIELD(arg0, s8 *, 0xC) * 40.0f)) + 6.0f);
    M2C_FIELD(arg0, f32 *, 0x64) = (f32) D_8034481C;
    M2C_FIELD(arg0, f32 *, 0x6C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x68) = (f32) D_80344820;
    func_80309B08(0, 0, 0);
    sp90 = 0.0f;
    sp94 = 0.0f;
    sp9C = 0.0f;
    spA4 = 0.0f;
    spAC = 0.0f;
    spB4 = 0.0f;
    spB8 = 35.0f;
    spC0 = 35.0f;
    spA0 = D_80344824;
    spA8 = D_80344824;
    sp88 = -0.0f;
    sp8C = 1.0f;
    sp98 = D_80344828;
    spB0 = D_8034482C;
    spBC = 106.0f;
    spC4 = 1.0f;
    func_80228DE0(M2C_FIELD(arg0, s32 *, 0) + 0x4DD4, &sp88);
    return 1;
}

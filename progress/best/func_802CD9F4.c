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

M2C_UNK func_8021ACB0(s32, M2C_UNK);                /* extern */
M2C_UNK func_8021B838(s32, M2C_UNK);                /* extern */
s32 func_8021BA90();                                /* extern */
M2C_UNK func_8022A0D0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80231A24(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_802C49A0(void *, M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_802C578C(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C5798(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C57A4(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C57B0(void *, M2C_UNK);             /* extern */
M2C_UNK func_802C57CC(void *, M2C_UNK);             /* extern */
M2C_UNK func_802D0154(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_802D2774(void *, M2C_UNK);             /* extern */
M2C_UNK func_802D3D4C(void *, M2C_UNK);             /* extern */
f32 func_803096D8(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_80318E00(void *, f32);                 /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern M2C_UNK D_803277B4;
extern M2C_UNK D_803277C8;
extern M2C_UNK D_803277E8;

void func_802CD9F4(u8 *arg0) {
    M2C_UNK sp70;
    M2C_UNK sp30;
    void *sp24;
    s32 temp_v0;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v1;
    u8 *temp;

    temp_v0 = func_8021BA90();
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    if (temp_v0 == 0xFFFF) {
        func_80231A24(&D_803277B4, &D_803277C8, &D_803277E8, 0x47);
    }
    func_8021ACB0(M2C_FIELD(arg0, s32 *, 4), 0x11);
    func_8021B838(M2C_FIELD(arg0, s32 *, 4), 3);
    math_mtx4Identity(&sp70);
    func_8022A0D0(&sp70, 0xC54B1800, 0x43AB199A, 0x41C80000);
    func_802D0154(&sp70, 0x4096CBE8, 0x7A);
    do { temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x27C); } while (0);
    temp = arg0 + 0x1A4;
    temp_v1 = temp;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = temp_v1;
    sp24 = temp_v1;
    M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *), 0x1C)(M2C_FIELD(temp_v0_2, s16 *, 0x18) + arg0 + 0x1A4);
    temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, s32), 0xA4)(M2C_FIELD(temp_v0_3, s16 *, 0xA0) + arg0 + 0x1A4, M2C_FIELD(arg0, s32 *, 4));
    temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    M2C_FIELD(temp_v0_4, M2C_UNK (**)(void *, M2C_UNK *), 0xAC)(M2C_FIELD(temp_v0_4, s16 *, 0xA8) + arg0 + 0x1A4, &sp70);
    temp_v0_5 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    M2C_FIELD(temp_v0_5, M2C_UNK (**)(void *, M2C_UNK), 0x9C)(M2C_FIELD(temp_v0_5, s16 *, 0x98) + arg0 + 0x1A4, 0);
    func_802D3D4C(sp24, 0x43870000);
    func_802D2774(sp24, 1);
    M2C_FIELD(arg0, f32 *, 0x44) = 2.0f;
    func_80318E00(arg0, func_803096D8(0x447A0000, 2, 1));
    temp_v0_6 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v0_6, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_6, s16 *, 0xB0) + arg0, 2);
    M2C_FIELD(arg0, s32 *, 0x280) = 0;
    M2C_FIELD(arg0, s16 *, 0x284) = 0;
    M2C_FIELD(arg0, f32 *, 0x28C) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x290) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xB4) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0xB0) = 11.0f;
    math_mtx4Identity(&sp30);
    temp_a0 = arg0 + 0x294;
    sp24 = temp_a0;
    func_802C49A0(temp_a0, 0x28, &sp30, 2);
    func_802C57B0(sp24, 0x451C4000);
    func_802C57CC(sp24, 0x40A00000);
    func_802C578C(sp24, 0x42B40000);
    func_802C5798(sp24, 0x42340000);
    func_802C57A4(sp24, 0xC2340000);
    math_mtx4Identity(&sp30);
    temp_a0_2 = arg0 + 0x428;
    sp24 = temp_a0_2;
    func_802C49A0(temp_a0_2, 0x28, &sp30, 2);
    func_802C57B0(sp24, 0x451C4000);
    func_802C57CC(sp24, 0x40A00000);
    func_802C578C(sp24, 0x42B40000);
    func_802C5798(sp24, 0x42340000);
    func_802C57A4(sp24, 0xC2340000);
}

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

s32 func_8021BA90(void); /* matched callee */
void func_802C578C(void *, f32); /* matched callee */
void func_802C5798(void *, f32); /* matched callee */
void func_802C57A4(void *, f32); /* matched callee */
void func_802D2774(void *, unsigned char); /* matched callee */
void func_8030717C(s32, s32); /* matched callee */
void func_80307D64(s32); /* matched callee */
void func_80318E00(void *, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK func_8021ACB0(s32, M2C_UNK);                /* extern */
M2C_UNK func_8021B838(s32, M2C_UNK);                /* extern */
M2C_UNK func_8022A0D0(f32 *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80231A24(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_8028C384(s32, s32, s32, s32);          /* extern */
s32 func_802AA424(s32, s32, M2C_UNK, s32);          /* extern */
M2C_UNK func_802C49A0(void *, M2C_UNK, f32 *, s32); /* extern */
M2C_UNK func_802D0154(f32 *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_803070F0(M2C_UNK, M2C_UNK, void *, M2C_UNK); /* extern */
M2C_UNK func_80307368(void *, M2C_UNK);             /* extern */
f32 func_803096D8(M2C_UNK, s32, M2C_UNK);           /* extern */
extern M2C_UNK D_8032A9C0;
extern M2C_UNK D_8032A9D4;
extern M2C_UNK D_8032A9F4;
extern s32 D_8032B734;

void func_8030758C(u8 *arg0) {
    s32 subroutine_arg1;
    f32 sp200;
    f32 sp1FC;
    M2C_UNK32 sp1F8;
    f32 sp1B8;
    f32 sp178;
    f32 sp138;
    f32 spF8;
    f32 spB8;
    f32 sp78;
    M2C_UNK sp30;
    void *sp2C;
    void *sp28;
    void *sp24;
    void *sp20;
    s32 temp_v0;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s8 var_v0;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_6;
    void *temp_v0_12;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v1;

    M2C_FIELD(arg0, s8 *, 0x380) = 0x37;
    M2C_FIELD(arg0, s8 *, 0x381) = 0x37;
    temp_v0 = func_8021BA90();
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    if (temp_v0 == 0xFFFF) {
        func_80231A24(&D_8032A9C0, &D_8032A9D4, &D_8032A9F4, 0x5D);
    }
    func_8021ACB0(M2C_FIELD(arg0, s32 *, 4), 0x10);
    func_8021B838(M2C_FIELD(arg0, s32 *, 4), 3);
    func_80307D64(M2C_FIELD(arg0, s32 *, 4));
    temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    temp_v1 = arg0 + 0x1A4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = temp_v1;
    sp2C = temp_v1;
    M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK), 0x24)(M2C_FIELD(temp_v0_2, s16 *, 0x20) + arg0 + 0x1A4, 0);
    temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, s32), 0xA4)(M2C_FIELD(temp_v0_3, s16 *, 0xA0) + arg0 + 0x1A4, M2C_FIELD(arg0, s32 *, 4));
    temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    M2C_FIELD(temp_v0_4, M2C_UNK (**)(void *, M2C_UNK), 0x9C)(M2C_FIELD(temp_v0_4, s16 *, 0x98) + arg0 + 0x1A4, 0x42A00000);
    func_802D2774(sp2C, 0U);
    if (M2C_FIELD(arg0, u8 *, 0xE0C) != 0) {
        var_v0 = 2;
    } else {
        var_v0 = 1;
    }
    M2C_FIELD(arg0, s8 *, 0x364) = var_v0;
    temp_v0_5 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v0_5, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_5, s16 *, 0xB0) + arg0, 1);
    M2C_FIELD(arg0, f32 *, 0x44) = 5.0f;
    func_80318E00(arg0, func_803096D8(0x44C80000, M2C_FIELD(arg0, s32 *, 0x14), 1));
    M2C_FIELD(arg0, f32 *, 0x368) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x41C) = func_803096D8(0x42480000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x420) = func_803096D8(0x42480000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x424) = func_803096D8(0x42480000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x428) = func_803096D8(0x42480000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x42C) = func_803096D8(0x41C00000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x430) = func_803096D8(0x41C00000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x434) = func_803096D8(0x41C00000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x438) = func_803096D8(0x41C00000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x43C) = func_803096D8(0x41C00000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, f32 *, 0x440) = func_803096D8(0x41C00000, M2C_FIELD(arg0, s32 *, 0x14), 1);
    M2C_FIELD(arg0, s8 *, 0x481) = 0;
    M2C_FIELD(arg0, s32 *, 0x48C) = 0;
    M2C_FIELD(arg0, f32 *, 0x444) = 4.0f;
    M2C_FIELD(arg0, f32 *, 0x448) = 4.0f;
    M2C_FIELD(arg0, f32 *, 0x44C) = 4.0f;
    M2C_FIELD(arg0, f32 *, 0x450) = 4.0f;
    M2C_FIELD(arg0, f32 *, 0x45C) = 8.0f;
    M2C_FIELD(arg0, f32 *, 0x460) = 8.0f;
    M2C_FIELD(arg0, f32 *, 0x464) = 8.0f;
    M2C_FIELD(arg0, f32 *, 0x468) = 8.0f;
    M2C_FIELD(arg0, f32 *, 0x454) = 6.0f;
    M2C_FIELD(arg0, f32 *, 0x458) = 6.0f;
    M2C_FIELD(arg0, f32 *, 0x488) = 0.0f;
    if (M2C_FIELD(arg0, u8 *, 0xE0C) != 0) {
        M2C_FIELD(arg0, s8 *, 0x47D) = 1;
        M2C_FIELD(arg0, s8 *, 0x47E) = 1;
        M2C_FIELD(arg0, s8 *, 0x47F) = 1;
        M2C_FIELD(arg0, s8 *, 0x480) = 1;
        func_803070F0(0x41000000, 0x40C00000, arg0, 1);
        func_80307368(arg0, 1);
        temp_v0_6 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v0_6, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_6, s16 *, 0x60) + arg0, &sp30);
        func_8030717C((s32) arg0, (s32) &sp30);
    } else {
        M2C_FIELD(arg0, s8 *, 0x47D) = 0;
        M2C_FIELD(arg0, s8 *, 0x47E) = 0;
        M2C_FIELD(arg0, s8 *, 0x47F) = 0;
        M2C_FIELD(arg0, s8 *, 0x480) = 0;
    }
    temp_v0_7 = func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 0xE, M2C_FIELD(arg0, s32 *, 0x14));
    sp1FC = 30.0f;
    sp200 = 60.0f;
    sp1F8 = 0;
    func_8028C384(temp_v0_7, subroutine_arg1, M2C_FIELD(&sp1F8, s32 *, 4), M2C_FIELD(&sp1F8, s32 *, 8));
    func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 1, M2C_FIELD(arg0, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x478) = func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 2, M2C_FIELD(arg0, s32 *, 0x14));
    sp1FC = 0.0f;
    sp1F8 = 0;
    sp200 = 60.0f;
    func_8028C384(M2C_FIELD(arg0, s32 *, 0x478), subroutine_arg1, M2C_FIELD(&sp1F8, s32 *, 4), M2C_FIELD(&sp1F8, s32 *, 8));
    temp_v0_8 = func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 0x13, M2C_FIELD(arg0, s32 *, 0x14));
    sp1F8 = 0x41F00000;
    sp1FC = -20.0f;
    sp200 = 50.0f;
    func_8028C384(temp_v0_8, subroutine_arg1, M2C_FIELD(&sp1F8, s32 *, 4), M2C_FIELD(&sp1F8, s32 *, 8));
    temp_v0_9 = func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 0x1F, M2C_FIELD(arg0, s32 *, 0x14));
    sp1F8 = 0xC1F00000;
    sp1FC = -20.0f;
    sp200 = 50.0f;
    func_8028C384(temp_v0_9, subroutine_arg1, M2C_FIELD(&sp1F8, s32 *, 4), M2C_FIELD(&sp1F8, s32 *, 8));
    temp_v0_10 = func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 0x19, M2C_FIELD(arg0, s32 *, 0x14));
    sp1F8 = 0x41F00000;
    sp1FC = 20.0f;
    sp200 = 50.0f;
    func_8028C384(temp_v0_10, subroutine_arg1, M2C_FIELD(&sp1F8, s32 *, 4), M2C_FIELD(&sp1F8, s32 *, 8));
    temp_v0_11 = func_802AA424(D_8032B734, M2C_FIELD(arg0, s32 *, 4), 0x25, M2C_FIELD(arg0, s32 *, 0x14));
    sp1F8 = 0xC1F00000;
    sp1FC = 20.0f;
    sp200 = 50.0f;
    func_8028C384(temp_v0_11, subroutine_arg1, M2C_FIELD(&sp1F8, s32 *, 4), M2C_FIELD(&sp1F8, s32 *, 8));
    math_mtx4Identity(&sp1B8);
    math_mtx4Identity(&sp178);
    math_mtx4Identity(&sp138);
    math_mtx4Identity(&spF8);
    math_mtx4Identity(&spB8);
    math_mtx4Identity(&sp78);
    func_8022A0D0(&sp1B8, 0x41240000, 0xBFC9999A, 0x42830000);
    func_8022A0D0(&sp178, 0xC1240000, 0xBFC9999A, 0x42830000);
    func_8022A0D0(&sp138, 0x41400000, 0xC1A56666, 0x427A0000);
    func_8022A0D0(&spF8, 0xC1400000, 0xC1A56666, 0x427A0000);
    func_8022A0D0(&spB8, 0, 0x42340000, 0x42880000);
    func_8022A0D0(&sp78, 0, 0xC1300000, 0x42880000);
    func_802D0154(&sp1B8, 0xBF6CCE6E, 0x7A);
    func_802D0154(&sp178, 0x3F6CCE6E, 0x7A);
    func_802D0154(&sp138, 0xC00103C9, 0x7A);
    func_802D0154(&spF8, 0x400103C9, 0x7A);
    temp_a0 = arg0 + 0x494;
    sp2C = temp_a0;
    func_802C49A0(temp_a0, 0x2D, &sp1B8, M2C_FIELD(arg0, s32 *, 0x14));
    temp_a0_2 = arg0 + 0x628;
    sp28 = temp_a0_2;
    func_802C49A0(temp_a0_2, 0x2D, &sp178, M2C_FIELD(arg0, s32 *, 0x14));
    temp_a0_3 = arg0 + 0x7BC;
    sp24 = temp_a0_3;
    func_802C49A0(temp_a0_3, 0x2D, &sp138, M2C_FIELD(arg0, s32 *, 0x14));
    temp_a0_4 = arg0 + 0x950;
    sp20 = temp_a0_4;
    func_802C49A0(temp_a0_4, 0x2D, &spF8, M2C_FIELD(arg0, s32 *, 0x14));
    func_802C57A4(sp2C, 0.0f);
    func_802C57A4(sp28, 0.0f);
    func_802C57A4(sp24, 0.0f);
    func_802C57A4(sp20, 0.0f);
    temp_a0_5 = arg0 + 0xAE4;
    sp2C = temp_a0_5;
    func_802C49A0(temp_a0_5, 0x2E, &sp78, M2C_FIELD(arg0, s32 *, 0x14));
    func_802C57A4(sp2C, 0.0f);
    temp_a0_6 = arg0 + 0xC78;
    sp2C = temp_a0_6;
    func_802C49A0(temp_a0_6, 0x2E, &spB8, M2C_FIELD(arg0, s32 *, 0x14));
    func_802C578C(sp2C, 60.0f);
    func_802C5798(sp2C, 20.0f);
    func_802C57A4(sp2C, 0.0f);
    temp_v0_12 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v0_12, M2C_UNK (**)(void *, M2C_UNK), 0xBC)(M2C_FIELD(temp_v0_12, s16 *, 0xB8) + arg0, 0x2D);
}

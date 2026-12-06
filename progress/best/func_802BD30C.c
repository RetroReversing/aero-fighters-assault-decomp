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
void func_8022A0D0(void *, f32, f32, f32); /* matched callee */
void func_802C578C(void *, f32); /* matched callee */
void func_802C5798(void *, f32); /* matched callee */
void func_802C57A4(void *, f32); /* matched callee */
void func_802D2774(void *, unsigned char); /* matched callee */
void func_802D5068(void *, f32); /* matched callee */
void func_80318E00(void *, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK func_8021ACB0(s32, M2C_UNK);                /* extern */
M2C_UNK func_8021B838(s32, M2C_UNK);                /* extern */
M2C_UNK func_80231A24(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_802C49A0(void *, M2C_UNK, f32 *, M2C_UNK); /* extern */
M2C_UNK func_802D0154(f32 *, M2C_UNK, M2C_UNK);     /* extern */
f32 func_803096D8(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
extern M2C_UNK D_80326874;
extern M2C_UNK D_80326888;
extern M2C_UNK D_803268A8;

void func_802BD30C(u8 *arg0) {
    f32 sp30;
    void *sp24;
    s32 temp_v0;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v1;

    temp_v0 = func_8021BA90();
    M2C_FIELD(arg0, s32 *, 4) = temp_v0;
    if (temp_v0 == 0xFFFF) {
        func_80231A24(&D_80326874, &D_80326888, &D_803268A8, 0x42);
    }
    func_8021ACB0(M2C_FIELD(arg0, s32 *, 4), 0x7F);
    func_8021B838(M2C_FIELD(arg0, s32 *, 4), 3);
    temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    temp_v1 = arg0 + 0x1A4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = temp_v1;
    sp24 = temp_v1;
    M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK), 0x24)(M2C_FIELD(temp_v0_2, s16 *, 0x20) + arg0 + 0x1A4, 1);
    temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, s32), 0xA4)(M2C_FIELD(temp_v0_3, s16 *, 0xA0) + arg0 + 0x1A4, M2C_FIELD(arg0, s32 *, 4));
    temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    M2C_FIELD(temp_v0_4, M2C_UNK (**)(void *, M2C_UNK), 0x9C)(M2C_FIELD(temp_v0_4, s16 *, 0x98) + arg0 + 0x1A4, 0x40A00000);
    func_802D2774(sp24, 1U);
    func_802D5068(sp24, 20.0f);
    temp_v0_5 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v0_5, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_5, s16 *, 0xB0) + arg0, 5);
    M2C_FIELD(arg0, f32 *, 0x44) = 7.0f;
    func_80318E00(arg0, func_803096D8(0x43000000, 5, 1));
    math_mtx4Identity(&sp30);
    func_8022A0D0(&sp30, 0.0f, 10.0f, 10.0f);
    temp_a0 = arg0 + 0x364;
    sp24 = temp_a0;
    func_802C49A0(temp_a0, 0x2E, &sp30, 5);
    func_802C578C(sp24, 120.0f);
    func_802C5798(sp24, 80.0f);
    func_802C57A4(sp24, 5.0f);
    math_mtx4Identity(&sp30);
    func_8022A0D0(&sp30, 0.0f, -18.5f, 7.1f);
    func_802D0154(&sp30, 0x40490FE0, 0x7A);
    temp_a0_2 = arg0 + 0x4F8;
    sp24 = temp_a0_2;
    func_802C49A0(temp_a0_2, 0x2E, &sp30, 5);
    func_802C578C(sp24, 160.0f);
    func_802C5798(sp24, 80.0f);
    func_802C57A4(sp24, 5.0f);
    math_mtx4Identity(&sp30);
    func_8022A0D0(&sp30, 0.0f, -15.0f, 15.0f);
    func_802D0154(&sp30, 0x40490FE0, 0x7A);
    temp_a0_3 = arg0 + 0x68C;
    sp24 = temp_a0_3;
    func_802C49A0(temp_a0_3, 0x30, &sp30, 5);
    func_802C578C(sp24, 15.0f);
    func_802C5798(sp24, 60.0f);
    func_802C57A4(sp24, 7.0f);
    temp_v0_6 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v0_6, M2C_UNK (**)(void *, M2C_UNK), 0xBC)(M2C_FIELD(temp_v0_6, s16 *, 0xB8) + arg0, 0x19);
}

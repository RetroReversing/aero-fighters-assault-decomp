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

s32 func_8021ACB0();
s32 func_8021B838();
s32 func_8021BA90();
s32 func_8022A0D0();
s32 func_80231A24();
s32 func_802C49A0();
s32 func_802C578C();
s32 func_802C5798();
s32 func_802C57A4();
s32 func_802D0154();
s32 func_802D2774();
s32 func_802D5068();
f32 func_803096D8();
s32 func_80318E00(void *, f32);                 /* extern */
s32 math_mtx4Identity();
extern char D_80326874[];
extern char D_80326888[];
extern char D_803268A8[];

void func_802BD30C(u8 *arg0) {
    s32 sp30;
    s32 __repair_unused_frame_0;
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
        func_80231A24(D_80326874, D_80326888, D_803268A8, 0x42);
    }
    do { func_8021ACB0(M2C_FIELD(arg0, s32 *, 4), 0x7F); } while (0);
    do { func_8021B838(M2C_FIELD(arg0, s32 *, 4), 3); } while (0);
    temp_v0_2 = M2C_FIELD(arg0, s32 **, 0x27C);
    temp_v1 = (arg0 + 0x1A4);
    M2C_FIELD(arg0, s32 **, 0xC) = temp_v1;
    sp24 = temp_v1;
    do { M2C_FIELD(temp_v0_2, s32 (**)(void *, s32), 0x24)(M2C_FIELD(temp_v0_2, s16 *, 0x20) + arg0 + 0x1A4, 1); } while (0);
    temp_v0_3 = M2C_FIELD(arg0, s32 **, 0x27C);
    M2C_FIELD(temp_v0_3, s32 (**)(void *, s32), 0xA4)(M2C_FIELD(temp_v0_3, s16 *, 0xA0) + arg0 + 0x1A4, M2C_FIELD(arg0, s32 *, 4));
    temp_v0_4 = M2C_FIELD(arg0, s32 **, 0x27C);
    M2C_FIELD(temp_v0_4, s32 (**)(void *, s32), 0x9C)(M2C_FIELD(temp_v0_4, s16 *, 0x98) + arg0 + 0x1A4, 0x40A00000);
    func_802D2774(sp24, 1);
    func_802D5068(sp24, 0x41A00000);
    temp_v0_5 = M2C_FIELD(arg0, s32 **, 0x1A0);
    M2C_FIELD(temp_v0_5, s32 (**)(void *, s32), 0xB4)(M2C_FIELD(temp_v0_5, s16 *, 0xB0) + arg0, 5);
    M2C_FIELD(arg0, f32 *, 0x44) = 7.0f;
    func_80318E00(arg0, func_803096D8(0x43000000, 5, 1));
    math_mtx4Identity(&sp30);
    func_8022A0D0(&sp30, 0, 0x41200000, 0x41200000);
    temp_a0 = arg0 + 0x364;
    sp24 = temp_a0;
    func_802C49A0(temp_a0, 0x2E, &sp30, 5);
    func_802C578C(sp24, 0x42F00000);
    func_802C5798(sp24, 0x42A00000);
    func_802C57A4(sp24, 0x40A00000);
    math_mtx4Identity(&sp30);
    func_8022A0D0(&sp30, 0, 0xC1940000, 0x40E33333);
    func_802D0154(&sp30, 0x40490FE0, 0x7A);
    temp_a0_2 = arg0 + 0x4F8;
    sp24 = temp_a0_2;
    func_802C49A0(temp_a0_2, 0x2E, &sp30, 5);
    func_802C578C(sp24, 0x43200000);
    func_802C5798(sp24, 0x42A00000);
    func_802C57A4(sp24, 0x40A00000);
    math_mtx4Identity(&sp30);
    func_8022A0D0(&sp30, 0, 0xC1700000, 0x41700000);
    func_802D0154(&sp30, 0x40490FE0, 0x7A);
    temp_a0_3 = arg0 + 0x68C;
    sp24 = temp_a0_3;
    func_802C49A0(temp_a0_3, 0x30, &sp30, 5);
    func_802C578C(sp24, 0x41700000);
    func_802C5798(sp24, 0x42700000);
    func_802C57A4(sp24, 0x40E00000);
    temp_v0_6 = M2C_FIELD(arg0, s32 **, 0x1A0);
    M2C_FIELD(temp_v0_6, s32 (**)(void *, s32), 0xBC)(M2C_FIELD(temp_v0_6, s16 *, 0xB8) + arg0, 0x19);
}

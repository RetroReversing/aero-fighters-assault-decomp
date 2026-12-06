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

void func_8022A0D0(void *, f32, f32, f32); /* matched callee */
s32 func_80318350(void *); /* matched callee */
M2C_UNK func_802CF9F8(void *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_802D0154(void *, f32, M2C_UNK);        /* extern */
f32 func_803003A4(f32);                             /* extern */
extern f32 D_80347538;

void func_80316CBC(void *arg0, s32 arg1, void *arg2) {
    M2C_UNK sp78;
    M2C_UNK sp38;
    f32 sp34;
    f32 sp30;
    f32 temp_fa0;
    void *temp_v0;
    void *temp_v0_2;
    u8 *temp_v0_3;
    u8 *temp_v1;
    u8 *temp_v1_2;
    void *temp_v1_3;

    switch (arg1) {
    case 1:
        func_8022A0D0(arg2, 0.0f, 28.0f, 3.0f);
        func_802D0154(arg2, 3.141594f, 0x7A);
        return;
    case 2:
        func_8022A0D0(arg2, 26.0f, 28.0f, 5.0f);
        func_802D0154(arg2, 2.3561954f, 0x7A);
        return;
    case 3:
        func_8022A0D0(arg2, 42.0f, 2.5f, 5.0f);
        func_802D0154(arg2, 1.570797f, 0x7A);
        return;
    case 4:
        func_8022A0D0(arg2, 23.0f, -23.0f, 5.0f);
        func_802D0154(arg2, 0.7853985f, 0x7A);
        return;
    case 5:
        if (M2C_FIELD(arg0, u16 *, 0x10) != 2) {
            temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
            temp_v0 = M2C_FIELD(temp_v1, M2C_UNK **, 0xD8);
            temp_fa0 = -M2C_FIELD(temp_v0, f32 (**)(void *, M2C_UNK, void *), 0x6C)(M2C_FIELD(temp_v0, s16 *, 0x68) + temp_v1, 0, arg0) * 0.5f;
            sp34 = temp_fa0;
            sp30 = func_803003A4(temp_fa0) * 8.0f;
            func_8022A0D0(arg2, sp30, -42.56f, func_803003A4(sp34 + D_80347538) * 8.0f);
            func_802D0154(arg2, 0.0f, 0x7A);
            func_802D0154(arg2, sp34, 0x79);
            return;
        }
        func_8022A0D0(arg2, 0.0f, -42.56f, 8.0f);
        return;
    case 6:
        func_8022A0D0(arg2, -23.0f, -23.0f, 5.0f);
        func_802D0154(arg2, -0.7853985f, 0x7A);
        return;
    case 7:
        func_8022A0D0(arg2, -42.0f, 2.5f, 5.0f);
        func_802D0154(arg2, -1.570797f, 0x7A);
        return;
    case 8:
        func_8022A0D0(arg2, -26.0f, 28.0f, 5.0f);
        func_802D0154(arg2, -2.3561954f, 0x7A);
        return;
    case 9:
        temp_v1_2 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
        temp_v0_2 = M2C_FIELD(temp_v1_2, M2C_UNK **, 0xD8);
        M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK *, void *), 0x14)(M2C_FIELD(temp_v0_2, s16 *, 0x10) + temp_v1_2, &sp78, arg0);
        temp_v0_3 = func_80318350(M2C_FIELD(arg0, M2C_UNK **, 0xE8));
        temp_v1_3 = M2C_FIELD(temp_v0_3, M2C_UNK **, 0xD8);
        M2C_FIELD(temp_v1_3, M2C_UNK (**)(void *, M2C_UNK *), 0x14)(M2C_FIELD(temp_v1_3, s16 *, 0x10) + temp_v0_3, &sp38);
        func_802CF9F8(arg2, &sp78, &sp38);
        /* fallthrough */
    default:
        return;
    }
}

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

M2C_UNK func_80200B20(s32, M2C_UNK, f32);           /* extern */
M2C_UNK func_802116AC(M2C_UNK, M2C_UNK, M2C_UNK *); /* extern */
M2C_UNK func_8021B4B0(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_8021B6D4(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_8021BA1C(s32, M2C_UNK);                /* extern */
M2C_UNK func_8022A210(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
f32 func_8023499C();                                /* extern */
M2C_UNK func_80289BDC(s32, M2C_UNK);                /* extern */
M2C_UNK func_80289DF8(s32, M2C_UNK, M2C_UNK, M2C_UNK, f32, f32, f32); /* extern */
M2C_UNK func_80292B18(void *, M2C_UNK, M2C_UNK *);  /* extern */
M2C_UNK func_802AA8A4(s32, M2C_UNK *);              /* extern */
s32 func_802AA9B0(s32, M2C_UNK *);                  /* extern */
f32 func_802AED5C(s32);                             /* extern */
M2C_UNK func_802D0154(M2C_UNK *, f32, M2C_UNK);     /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern s32 D_80323818;
extern s32 D_8032B734;
extern f32 D_8033F250;
extern f32 D_8033F254;
extern f32 D_8033F258;
extern f32 D_8033F25C;
extern f32 D_8033F260;
extern f32 D_8033F264;

void func_802918A8(u8 *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    f32 sp144;
    f32 sp13C;
    f32 sp138;
    f32 sp134;
    M2C_UNK sp104;
    M2C_UNK spBC;
    M2C_UNK sp7C;
    f32 sp70;
    f32 sp6C;
    f32 sp68;
    M2C_UNK sp38;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fv1;
    s32 temp_v0_2;
    void *temp_v0;

    sp144 = func_802AED5C(D_8032B734);
    if (M2C_FIELD(arg0, u8 *, 0xAC8) == 0) {
        math_mtx4Identity(&sp104);
        sp134 = D_8033F250;
        sp138 = 500.0f;
        sp13C = D_8033F254;
        func_802D0154(&sp104, M2C_FIELD(arg0, f32 *, 0x288), 0x7A);
        func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x284), 0, &sp104);
        temp_fv0 = M2C_FIELD(arg0, f32 *, 0x288);
        if (D_8033F258 <= temp_fv0) {
            var_fv1 = D_8033F25C;
        } else {
            var_fv1 = D_8033F260 * (15.0f * sp144);
        }
        M2C_FIELD(arg0, f32 *, 0x288) = (f32) (temp_fv0 + var_fv1);
    }
    if (M2C_FIELD(arg0, u8 *, 0xAC9) != 0) {
        math_mtx4Identity(&spBC);
        M2C_FIELD(arg0, f32 *, 0xACC) = (f32) (M2C_FIELD(arg0, f32 *, 0xACC) + (D_8033F264 * sp144));
        temp_fv1 = M2C_FIELD(arg0, f32 *, 0xACC);
        if (temp_fv1 >= 1.0f) {
            M2C_FIELD(arg0, u8 *, 0xAC9) = 0U;
            M2C_FIELD(arg0, u8 *, 0xAC8) = 1U;
            func_80292B18(arg0, 0, &spBC);
            func_8021BA1C(M2C_FIELD(arg0, s32 *, 0x284), 2);
        } else {
            func_80200B20(M2C_FIELD(arg0, s32 *, 4), 0x55, temp_fv1);
            func_802116AC(0x11A, 1, &spBC);
            func_80292B18(arg0, 1, &spBC);
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0xE18) == 2) {
        temp_fv1_2 = M2C_FIELD(arg0, f32 *, 0xACC);
        if (temp_fv1_2 < M2C_FIELD(arg0, f32 *, 0xE1C)) {
            M2C_FIELD(arg0, f32 *, 0xACC) = (f32) ((f64) temp_fv1_2 + 0.75);
            func_8021B6D4(M2C_FIELD((arg0 + ((s32) (func_8023499C() * 4.0f) * 4)), s32 *, 0x2A4), 0, &sp7C);
            func_8022A210(&sp7C, 0x42200000, 0x42200000, 0x42200000);
            func_802AA8A4(D_8032B734, &sp7C);
        }
        M2C_FIELD(arg0, f32 *, 0xE1C) = (f32) (M2C_FIELD(arg0, f32 *, 0xE1C) + sp144);
        if (M2C_FIELD(arg0, f32 *, 0xE1C) > 11.5f) {
            M2C_FIELD(arg0, u8 *, 0xE18) = 3U;
            M2C_FIELD(arg0, s8 *, 0x19B) = 1;
            M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
        }
        if ((M2C_FIELD(arg0, f32 *, 0xE1C) >= 5.0f) && (D_80323818 == 0)) {
            temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
            M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0, s16 *, 0x60) + arg0, &sp38);
            sp68 = 500.0f;
            sp6C = 500.0f;
            sp70 = 95.0f;
            temp_v0_2 = func_802AA9B0(D_8032B734, &sp38);
            D_80323818 = temp_v0_2;
            func_80289BDC(temp_v0_2, 0x42C80000);
            func_80289DF8(D_80323818, 0, 0x3F800000, 0, 1.0f, 1.0f, 0.5f);
        }
    }
}

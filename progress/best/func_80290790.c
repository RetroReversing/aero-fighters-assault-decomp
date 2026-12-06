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

void math_mtx4Identity(float *); /* matched callee */
M2C_UNK func_8021B4B0(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_8021B6D4(s32, M2C_UNK, f32 *);         /* extern */
M2C_UNK func_802297A8(M2C_UNK *, f32 *, f32 *);     /* extern */
M2C_UNK func_802D0154(f32 *, f32, M2C_UNK);         /* extern */
extern f64 D_8033F0B0;
extern f64 D_8033F0B8;
extern f32 D_8033F0C0;
extern f64 D_8033F0C8;
extern f64 D_8033F0D0;
extern f64 D_8033F0D8;

void func_80290790(void *arg0, M2C_UNK arg1) {
    s32 spF8[3];
    f32 spC8;
    f32 spB8[3];
    M2C_UNK sp88;
    f32 sp48;
    f32 sp3C[3];
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_ft4;
    f32 temp_ft4_2;
    f32 var_ft5;
    f64 temp_fa0;
    f64 temp_fa0_2;
    f64 temp_fv0;
    f64 temp_fv0_2;
    f64 temp_fv0_3;
    f64 temp_fv0_4;
    f64 temp_fv0_5;
    f64 var_fv1;

    if (M2C_FIELD(arg0, u8 *, 0xC4) != 0) {
        func_8021B6D4(M2C_FIELD(arg0, s32 *, 0xC8), 0, &spC8);
        sp3C[0] = spF8[2];
        temp_fv0 = (f64) spF8[0];
        var_ft5 = spF8[1];
        if (temp_fv0 < ((f64) M2C_FIELD(arg0, f32 *, 0xE8) - 1.0)) {
do {
            var_fv1 = D_8033F0B0;
            sp3C[2] = (f32) (temp_fv0 + ((D_8033F0B8 - temp_fv0) * var_fv1));
} while (0);
} else {
            sp3C[2] = D_8033F0C0;
            if (M2C_FIELD(arg0, u8 *, 0x30A) == 0) {
                M2C_FIELD(arg0, u8 *, 0x30A) = 1U;
                M2C_FIELD(arg0, f32 *, 0x30C) = 0.0f;
                M2C_FIELD(arg0, f32 *, 0x310) = 0.0f;
            }
            var_fv1 = D_8033F0C8;
        }
        if (M2C_FIELD(arg0, f32 *, 0xEC) < var_ft5) {
            temp_fv0_2 = (f64) -var_ft5;
            var_ft5 = (f32) (-1.0 * (temp_fv0_2 + ((D_8033F0D0 - temp_fv0_2) * var_fv1)));
        }
        if (sp3C[0] < M2C_FIELD(arg0, f32 *, 0xF0)) {
            temp_fv0_3 = (f64) sp3C[0];
            sp3C[0] = (f32) (temp_fv0_3 + ((D_8033F0D8 - temp_fv0_3) * var_fv1));
        }
        temp_ft4 = M2C_FIELD(arg0, f32 *, 0xD4);
        temp_fa1 = M2C_FIELD(arg0, f32 *, 0xCC);
        temp_fa0 = (f64) temp_ft4;
        temp_fv0_4 = (f64) temp_fa1;
        if ((temp_fv0_4 < (temp_fa0 - var_fv1)) || (sp3C[1] = var_ft5, ((temp_fa0 + var_fv1) < temp_fv0_4))) {
            M2C_FIELD(arg0, f32 *, 0xCC) = (f32) (temp_fv0_4 + ((f64) (temp_ft4 - temp_fa1) * var_fv1));
            sp3C[1] = var_ft5;
        }
        temp_ft4_2 = M2C_FIELD(arg0, f32 *, 0xD8);
        temp_fa1_2 = M2C_FIELD(arg0, f32 *, 0xD0);
        temp_fa0_2 = (f64) temp_ft4_2;
        temp_fv0_5 = (f64) temp_fa1_2;
        if ((temp_fv0_5 < (temp_fa0_2 - var_fv1)) || ((temp_fa0_2 + var_fv1) < temp_fv0_5)) {
            M2C_FIELD(arg0, f32 *, 0xD0) = (f32) (temp_fv0_5 + ((f64) (temp_ft4_2 - temp_fa1_2) * var_fv1));
        }
        math_mtx4Identity(&spC8);
        func_802D0154(&spC8, M2C_FIELD(arg0, f32 *, 0xCC), 0x7A);
        math_mtx4Identity(&sp48);
        func_802D0154(&sp48, M2C_FIELD(arg0, f32 *, 0xD0), 0x78);
        func_802297A8(&sp88, &sp48, &spC8);
        spB8[0] = sp3C[2];
        spB8[1] = sp3C[1];
        spB8[2] = sp3C[0];
        func_8021B4B0(M2C_FIELD(arg0, s32 *, 0xC8), 0, &sp88);
    }
}

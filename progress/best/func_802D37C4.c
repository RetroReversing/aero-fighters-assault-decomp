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

f32 func_8022AA40(f32, f32);                        /* extern */
f32 func_8023499C();                        /* extern */
M2C_UNK func_802D0154(void *, f32, M2C_UNK);        /* extern */
f32 func_803003A4(f32);                             /* extern */
M2C_UNK math_mtx4Identity();        /* extern */
extern f32 D_80342E24;
extern f32 D_80342E28;
extern f32 D_80342E2C;
extern f32 D_80342E30;
extern f32 D_80342E34;
extern f32 D_80342E38;
extern f32 D_80342E3C;
extern f32 D_80342E40;

void func_802D37C4(u8 *arg0, f32 arg1, f32 arg2) {
    f32 sp50;
    f32 sp4C;
    f32 sp48;
    void *sp2C;
    f32 temp_fa0;
    f32 temp_fs0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fa1;
    s32 temp_v0;
    void *temp_a0;
    void *temp_a0_2;

    temp_v0 = M2C_FIELD(arg0, s32 *, 0xDC);
    if (temp_v0 == 0x18) {
        M2C_FIELD(arg0, f32 *, 0xE0) = (f32) (M2C_FIELD(arg0, f32 *, 0xE0) + (M2C_FIELD(arg0, f32 *, 0x10) * arg2));
        sp48 = (D_80342E24 * (50.0f - M2C_FIELD(arg0, f32 *, 0xEC))) - M2C_FIELD(arg0, f32 *, 0xF8);
        temp_fa0 = D_80342E24 * (50.0f - M2C_FIELD(arg0, f32 *, 0xF4));
        sp4C = (D_80342E24 * (50.0f - M2C_FIELD(arg0, f32 *, 0xF0))) - M2C_FIELD(arg0, f32 *, 0xFC);
        sp50 = temp_fa0 - M2C_FIELD(arg0, f32 *, 0x100);
        M2C_FIELD(arg0, f32 *, 0x104) = (f32) (M2C_FIELD(arg0, f32 *, 0x104) + (func_8023499C(temp_fa0, D_80342E24) - 0.5f));
        M2C_FIELD(arg0, f32 *, 0x108) = (f32) (M2C_FIELD(arg0, f32 *, 0x108) + (func_8023499C() - 0.5f));
        temp_fv1 = M2C_FIELD(arg0, f32 *, 0x104);
        M2C_FIELD(arg0, f32 *, 0x10C) = (f32) (M2C_FIELD(arg0, f32 *, 0x10C) + (func_8023499C() - 0.5f));
        if (sp48 < temp_fv1) {
            M2C_FIELD(arg0, f32 *, 0x104) = sp48;
            var_fa1 = D_80342E28;
        } else {
            var_fa1 = D_80342E2C;
            temp_fv0 = sp48 - (50.0f * var_fa1);
            if (temp_fv1 < temp_fv0) {
                M2C_FIELD(arg0, f32 *, 0x104) = temp_fv0;
            }
        }
        temp_fv1_2 = M2C_FIELD(arg0, f32 *, 0x108);
        if (sp4C < temp_fv1_2) {
            M2C_FIELD(arg0, f32 *, 0x108) = sp4C;
        } else {
            temp_fv0_2 = sp4C - (50.0f * var_fa1);
            if (temp_fv1_2 < temp_fv0_2) {
                M2C_FIELD(arg0, f32 *, 0x108) = temp_fv0_2;
            }
        }
        temp_fv0_3 = M2C_FIELD(arg0, f32 *, 0x10C);
        if (sp50 < temp_fv0_3) {
            M2C_FIELD(arg0, f32 *, 0x10C) = sp50;
        } else {
            temp_fv1_3 = sp50 - (50.0f * var_fa1);
            if (temp_fv0_3 < temp_fv1_3) {
                M2C_FIELD(arg0, f32 *, 0x10C) = temp_fv1_3;
            }
        }
        temp_a0 = arg0 + 0x2C;
        M2C_FIELD(arg0, f32 *, 0xF8) = (f32) (M2C_FIELD(arg0, f32 *, 0xF8) + (M2C_FIELD(arg0, f32 *, 0x104) * arg2));
        M2C_FIELD(arg0, f32 *, 0xFC) = (f32) (M2C_FIELD(arg0, f32 *, 0xFC) + (M2C_FIELD(arg0, f32 *, 0x108) * arg2));
        M2C_FIELD(arg0, f32 *, 0x100) = (f32) (M2C_FIELD(arg0, f32 *, 0x100) + (M2C_FIELD(arg0, f32 *, 0x10C) * arg2));
        M2C_FIELD(arg0, f32 *, 0xEC) = (f32) (M2C_FIELD(arg0, f32 *, 0xEC) + (M2C_FIELD(arg0, f32 *, 0xF8) * arg2));
        M2C_FIELD(arg0, f32 *, 0xF0) = (f32) (M2C_FIELD(arg0, f32 *, 0xF0) + (M2C_FIELD(arg0, f32 *, 0xFC) * arg2));
        M2C_FIELD(arg0, f32 *, 0xF4) = (f32) (M2C_FIELD(arg0, f32 *, 0xF4) + (M2C_FIELD(arg0, f32 *, 0x100) * arg2));
        sp2C = temp_a0;
        math_mtx4Identity(sp50, var_fa1, temp_a0);
        M2C_FIELD(arg0, f32 *, 0x5C) = (f32) (M2C_FIELD(arg0, f32 *, 0xE0) + M2C_FIELD(arg0, f32 *, 0xEC));
        M2C_FIELD(arg0, f32 *, 0x60) = (f32) (M2C_FIELD(arg0, f32 *, 0xE4) + M2C_FIELD(arg0, f32 *, 0xF0));
        M2C_FIELD(arg0, f32 *, 0x64) = (f32) (M2C_FIELD(arg0, f32 *, 0xE8) + M2C_FIELD(arg0, f32 *, 0xF4));
        func_802D0154(temp_a0, M2C_FIELD(arg0, f32 *, 0x20), 0x7A);
        temp_fs0 = D_80342E30;
        func_802D0154(temp_a0, M2C_FIELD(arg0, f32 *, 0x100) * temp_fs0, 0x78);
        func_802D0154(temp_a0, M2C_FIELD(arg0, f32 *, 0xF8) * temp_fs0, 0x79);
        return;
    }
    if (temp_v0 == 0x2A) {
        temp_a0_2 = arg0 + 0x2C;
        if (arg1 < 120.0f) {
            sp2C = temp_a0_2;
            math_mtx4Identity(arg1, M2C_BITS_F32(temp_a0_2));
            func_802D0154(temp_a0_2, M2C_FIELD(arg0, f32 *, 0x20), 0x7A);
            temp_fv0_4 = arg1 - 120.0f;
            M2C_FIELD(arg0, f32 *, 0xE0) = (f32) (M2C_FIELD(arg0, f32 *, 0xE0) + (M2C_FIELD(arg0, f32 *, 0x10) * arg2));
            M2C_FIELD(arg0, f32 *, 0x5C) = (f32) (M2C_FIELD(arg0, f32 *, 0xE0) - (temp_fv0_4 * temp_fv0_4 * D_80342E34));
            M2C_FIELD(arg0, f32 *, 0x64) = (f32) (((func_803003A4((D_80342E3C * (((1.0f - func_8022AA40(1.0f - (arg1 * D_80342E38), arg1)) * 120.0f) - 120.0f)) + D_80342E40) - 1.0f) * 200.0f) + M2C_FIELD(arg0, f32 *, 0xE8));
            return;
        }
        M2C_FIELD(arg0, f32 *, 0x5C) = (f32) (M2C_FIELD(arg0, f32 *, 0x5C) + (M2C_FIELD(arg0, f32 *, 0x10) * arg2));
    }
}

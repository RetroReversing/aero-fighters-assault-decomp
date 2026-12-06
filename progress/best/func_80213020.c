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

void func_8022AA40(void); /* matched callee */
void func_80234C14(void *, void *); /* matched callee */
void func_80234C78(void *, void *, void *); /* matched callee */
s32 func_80234D30(void *, void *); /* matched callee */
f32 snoweffects_uso_func_00000000(void *, void *); /* matched callee */
extern f32 D_802530F8;
extern f32 D_802530FC;

s32 func_80213020(f32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9, f32 arg10, f32 arg11, f32 arg12, void *arg13, f32 *arg14) {
    f32 unset_f0;
    f32 sp8C[3];
    f32 sp80[3];
    f32 sp74[3];
    f32 sp68[3];
    M2C_UNK sp5C;
    f32 sp50[3];
    f32 sp44[3];
    f32 sp38[3];
    f32 sp28[2];
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv1;
    f32 var_fs0;
    f32 var_fv1;
    f32 var_fv1_2;
    f32 var_fv1_3;
    f32 var_fv1_4;
    f32 temp;

    temp = arg7 - arg4;
    sp74[0] = temp;
    sp74[1] = arg8 - arg5;
    sp74[2] = arg9 - arg6;
    sp80[0] = arg10 - arg4;
    sp80[1] = arg11 - arg5;
    sp80[2] = arg12 - arg6;
    func_80234C78(sp8C, sp74, sp80);
    if (func_80234D30(sp8C, sp8C) == 0) {
        return 0;
    }
    sp68[0] = arg0 - arg4;
    sp68[1] = arg1 - arg5;
    sp68[2] = arg2 - arg6;
    temp_fv0 = snoweffects_uso_func_00000000(sp68, sp8C);
    if (temp_fv0 > 0.0f) {
        var_fv1 = temp_fv0;
    } else {
        var_fv1 = -temp_fv0;
    }
    if (arg3 < var_fv1) {
        return 0;
    }
    if (var_fv1 < D_802530F8) {
        *arg14 = temp_fv0;
        M2C_FIELD(arg13, f32 *, 0) = sp8C[0];
        M2C_FIELD(arg13, f32 *, 4) = sp8C[1];
        M2C_FIELD(arg13, f32 *, 8) = sp8C[2];
        return 1;
    }
    sp38[1] = temp_fv0;
    sp28[1] = temp_fv0 * temp_fv0;
    func_8022AA40();
    sp38[2] = unset_f0;
    var_fs0 = D_802530FC;
    func_80234C78(&sp5C, sp8C, sp74);
    func_80234D30(&sp5C, &sp5C);
    temp_fv0_2 = snoweffects_uso_func_00000000(sp68, &sp5C);
    var_fv1_2 = temp_fv0_2;
    if (temp_fv0_2 < 0.0f) {
        var_fs0 = temp_fv0_2;
        sp38[0] = var_fv1_2;
        func_80234C14(sp44, &sp5C);
        var_fv1_2 = sp38[0];
    }
    temp_fv0_3 = -sp38[2];
    if (var_fv1_2 < temp_fv0_3) {
        return 0;
    }
    sp50[0] = arg10 - arg7;
    sp50[1] = arg11 - arg8;
    sp50[2] = arg12 - arg9;
    sp68[0] = arg0 - arg7;
    sp68[1] = arg1 - arg8;
    sp28[0] = temp_fv0_3;
    sp68[2] = arg2 - arg9;
    func_80234C78(&sp5C, sp8C, sp50);
    func_80234D30(&sp5C, &sp5C);
    temp_fv0_4 = snoweffects_uso_func_00000000(sp68, &sp5C);
    var_fv1_3 = temp_fv0_4;
    if ((temp_fv0_4 < var_fs0) && (temp_fv0_4 < 0.0f)) {
        var_fs0 = temp_fv0_4;
        sp38[0] = var_fv1_3;
        func_80234C14(sp44, &sp5C);
        var_fv1_3 = sp38[0];
    }
    if (var_fv1_3 < sp28[0]) {
        return 0;
    }
    sp50[0] = arg4 - arg10;
    sp50[1] = arg5 - arg11;
    sp50[2] = arg6 - arg12;
    sp68[0] = arg0 - arg10;
    sp68[1] = arg1 - arg11;
    sp68[2] = arg2 - arg12;
    func_80234C78(&sp5C, sp8C, sp50);
    func_80234D30(&sp5C, &sp5C);
    temp_fv0_5 = snoweffects_uso_func_00000000(sp68, &sp5C);
    var_fv1_4 = temp_fv0_5;
    if ((temp_fv0_5 < var_fs0) && (temp_fv0_5 < 0.0f)) {
        var_fs0 = temp_fv0_5;
        sp38[0] = var_fv1_4;
        func_80234C14(sp44, &sp5C);
        var_fv1_4 = sp38[0];
    }
    if (var_fv1_4 < sp28[0]) {
        return 0;
    }
    if (var_fs0 < 0.0f) {
        func_8022AA40();
        *arg14 = -unset_f0;
        temp_fv1 = -sp38[1];
        sp8C[0] = (sp8C[0] * temp_fv1) - (sp44[0] * var_fs0);
        sp8C[1] = (sp8C[1] * temp_fv1) - (sp44[1] * var_fs0);
        sp8C[2] = (sp8C[2] * temp_fv1) - (sp44[2] * var_fs0);
        func_80234D30(sp8C, sp8C);
    } else {
        *arg14 = sp38[1];
    }
    M2C_FIELD(arg13, f32 *, 0) = sp8C[0];
    M2C_FIELD(arg13, f32 *, 4) = sp8C[1];
    M2C_FIELD(arg13, f32 *, 8) = sp8C[2];
    return 1;
}

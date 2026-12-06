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
f32 func_8023499C();                                /* extern */
M2C_UNK func_802D0154(); /* extern */
f32 func_803003A4(f32);                             /* extern */
extern f32 D_80342CD4;
extern f32 D_80342CD8;
extern f64 D_80342CE0;
extern f32 D_80342CE8;
extern f32 D_80342CEC;
extern f32 D_80342CF0;
extern f32 D_80342CF4;

typedef struct {
    char pad0[0x10];
    f32 m10;
    char pad14[0x48];
    f32 m5C;
    f32 m60;
    f32 m64;
    char pad68[0x6C];
    f32 mD4;
    char padD8[0x4];
    s32 mDC;
    f32 mE0;
    f32 mE4;
    f32 mE8;
    f32 mEC;
    f32 mF0;
    f32 mF4;
    f32 mF8;
    f32 mFC;
    f32 m100;
    char pad104[0x10];
    f32 m114;
    char pad118[0x4];
    f32 m11C;
    f32 m120;
    f32 m124;
} Rec_func_802D2C08_arg0;

void func_802D2C08(u8 *arg0, f32 arg1, f32 arg2) {
    f32 sp44;
    f32 sp3C;
    f32 sp38;
    f32 *sp28;
    f32 *temp_a0;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 var_fv1;
    f64 temp_fv0;
    s32 temp_v0;

    var_fv1 = (((Rec_func_802D2C08_arg0 *) arg0)->m124);
    if (var_fv1 == 0.0f) {
        temp_v0 = (((Rec_func_802D2C08_arg0 *) arg0)->mDC);
        (((Rec_func_802D2C08_arg0 *) arg0)->m124) = arg1;
        if ((temp_v0 == 0x28) || (temp_v0 == 0x29)) {
            (((Rec_func_802D2C08_arg0 *) arg0)->mFC) = func_8023499C();
        } else {
            (((Rec_func_802D2C08_arg0 *) arg0)->mFC) = (f32) ((func_8023499C() - 0.5f) * D_80342CD4);
        }
        var_fv1 = (((Rec_func_802D2C08_arg0 *) arg0)->m124);
        (((Rec_func_802D2C08_arg0 *) arg0)->m100) = (f32) ((func_8023499C() - 0.5f) * D_80342CD8);
    }
    temp_fv0 = (f64) (arg1 - var_fv1);
    temp_a0 = arg0 + 0x2C;
    (((Rec_func_802D2C08_arg0 *) arg0)->m114) = (f32) (((Rec_func_802D2C08_arg0 *) arg0)->m64);
    sp28 = temp_a0;
    sp44 = ((((f32) ((f64) var_fv1 + (temp_fv0 / ((D_80342CE0 * temp_fv0) + 1.0))) * D_80342CE8) / (((Rec_func_802D2C08_arg0 *) arg0)->mE8)) * D_80342CEC * 2.0f) + (((Rec_func_802D2C08_arg0 *) arg0)->mE4);
    math_mtx4Identity(temp_a0);
    (((Rec_func_802D2C08_arg0 *) arg0)->m5C) = (f32) (func_803003A4(sp44 + D_80342CF0) * (((Rec_func_802D2C08_arg0 *) arg0)->mE0));
    (((Rec_func_802D2C08_arg0 *) arg0)->m60) = (f32) (func_803003A4(sp44) * (((Rec_func_802D2C08_arg0 *) arg0)->mE0));
    func_802D0154(temp_a0, sp44, (f32 *)0x7A);
    (((Rec_func_802D2C08_arg0 *) arg0)->m11C) = (f32) ((((Rec_func_802D2C08_arg0 *) arg0)->m11C) - arg2);
    (((Rec_func_802D2C08_arg0 *) arg0)->m120) = (f32) ((((Rec_func_802D2C08_arg0 *) arg0)->m120) - arg2);
    sp38 = func_803003A4((arg1 / (((Rec_func_802D2C08_arg0 *) arg0)->mEC)) + (((Rec_func_802D2C08_arg0 *) arg0)->m11C));
    temp_fv1 = arg1 - (((Rec_func_802D2C08_arg0 *) arg0)->m124);
    temp_fa0 = temp_fv1 + 20.0f;
    temp_fa1 = (sp38 * (((Rec_func_802D2C08_arg0 *) arg0)->mF4)) + (((((Rec_func_802D2C08_arg0 *) arg0)->mFC) * temp_fv1) / temp_fa0);
    sp3C = (func_803003A4((arg1 / (((Rec_func_802D2C08_arg0 *) arg0)->mF0)) + (((Rec_func_802D2C08_arg0 *) arg0)->m120)) * (((Rec_func_802D2C08_arg0 *) arg0)->mF8)) + (((((Rec_func_802D2C08_arg0 *) arg0)->m100) * temp_fv1) / temp_fa0);
    func_802D0154(M2C_PTR_FROM_F32(f32 *, temp_fa0), temp_fa1, temp_a0, temp_fa1, 0x78);
    func_802D0154(temp_a0, sp3C, (f32 *)0x79);
    temp_fv0_2 = (((Rec_func_802D2C08_arg0 *) arg0)->m114);
    (((Rec_func_802D2C08_arg0 *) arg0)->m64) = (f32) (temp_fv0_2 - (arg2 * D_80342CF4 * (arg1 - (((Rec_func_802D2C08_arg0 *) arg0)->m124))));
    if (((((Rec_func_802D2C08_arg0 *) arg0)->mDC) == 0x29) && (temp_fv0_2 < -15.0f)) {
        (((Rec_func_802D2C08_arg0 *) arg0)->mD4) = arg1;
        (((Rec_func_802D2C08_arg0 *) arg0)->m10) = 0.0f;
        return;
    }
    if (temp_fv0_2 < -200.0f) {
        (((Rec_func_802D2C08_arg0 *) arg0)->mD4) = arg1;
        (((Rec_func_802D2C08_arg0 *) arg0)->m10) = 0.0f;
    }
}

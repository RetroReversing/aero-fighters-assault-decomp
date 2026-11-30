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

f32 func_8023499C();                                /* extern */
M2C_UNK func_802D0154(); /* extern */
f32 func_803003A4(f32);                             /* extern */
M2C_UNK math_mtx4Identity(f32, f32, void *);        /* extern */
extern f32 D_80342CD4;
extern f32 D_80342CD8;
extern f64 D_80342CE0;
extern f32 D_80342CE8;
extern f32 D_80342CEC;
extern f32 D_80342CF0;
extern f32 D_80342CF4;

void func_802D2C08(u8 *arg0, f32 arg1, f32 arg2) {
    f32 sp44;
    f32 sp3C;
    f32 sp38;
    void *sp28;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 var_fv1;
    f64 temp_fv0;
    s32 temp_v0;
    void *temp_a0;

    var_fv1 = M2C_FIELD(arg0, f32 *, 0x124);
    if (var_fv1 == 0.0f) {
        temp_v0 = M2C_FIELD(arg0, s32 *, 0xDC);
        M2C_FIELD(arg0, f32 *, 0x124) = arg1;
        if ((temp_v0 == 0x28) || (temp_v0 == 0x29)) {
            M2C_FIELD(arg0, f32 *, 0xFC) = func_8023499C();
        } else {
            M2C_FIELD(arg0, f32 *, 0xFC) = (f32) ((func_8023499C() - 0.5f) * D_80342CD4);
        }
        var_fv1 = M2C_FIELD(arg0, f32 *, 0x124);
        M2C_FIELD(arg0, f32 *, 0x100) = (f32) ((func_8023499C() - 0.5f) * D_80342CD8);
    }
    temp_fv0 = (f64) (arg1 - var_fv1);
    temp_a0 = arg0 + 0x2C;
    temp_fa0 = (f32) ((f64) var_fv1 + (temp_fv0 / ((D_80342CE0 * temp_fv0) + 1.0)));
    M2C_FIELD(arg0, f32 *, 0x114) = (f32) M2C_FIELD(arg0, f32 *, 0x64);
    sp28 = temp_a0;
    temp_fa1 = (((temp_fa0 * D_80342CE8) / M2C_FIELD(arg0, f32 *, 0xE8)) * D_80342CEC * 2.0f) + M2C_FIELD(arg0, f32 *, 0xE4);
    sp44 = temp_fa1;
    math_mtx4Identity(temp_fa0, temp_fa1, temp_a0);
    M2C_FIELD(arg0, f32 *, 0x5C) = (f32) (func_803003A4(sp44 + D_80342CF0) * M2C_FIELD(arg0, f32 *, 0xE0));
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) (func_803003A4(sp44) * M2C_FIELD(arg0, f32 *, 0xE0));
    func_802D0154(temp_a0, sp44, (void *)0x7A);
    M2C_FIELD(arg0, f32 *, 0x11C) = (f32) (M2C_FIELD(arg0, f32 *, 0x11C) - arg2);
    M2C_FIELD(arg0, f32 *, 0x120) = (f32) (M2C_FIELD(arg0, f32 *, 0x120) - arg2);
    sp38 = func_803003A4((arg1 / M2C_FIELD(arg0, f32 *, 0xEC)) + M2C_FIELD(arg0, f32 *, 0x11C));
    temp_fv1 = arg1 - M2C_FIELD(arg0, f32 *, 0x124);
    temp_fa0_2 = temp_fv1 + 20.0f;
    temp_fa1_2 = (sp38 * M2C_FIELD(arg0, f32 *, 0xF4)) + ((M2C_FIELD(arg0, f32 *, 0xFC) * temp_fv1) / temp_fa0_2);
    sp3C = (func_803003A4((arg1 / M2C_FIELD(arg0, f32 *, 0xF0)) + M2C_FIELD(arg0, f32 *, 0x120)) * M2C_FIELD(arg0, f32 *, 0xF8)) + ((M2C_FIELD(arg0, f32 *, 0x100) * temp_fv1) / temp_fa0_2);
    func_802D0154(*(void **)&temp_fa0_2, temp_fa1_2, temp_a0, temp_fa1_2, 0x78);
    func_802D0154(temp_a0, sp3C, (void *)0x79);
    temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0x114);
    M2C_FIELD(arg0, f32 *, 0x64) = (f32) (temp_fv0_2 - (arg2 * D_80342CF4 * (arg1 - M2C_FIELD(arg0, f32 *, 0x124))));
    if ((M2C_FIELD(arg0, s32 *, 0xDC) == 0x29) && (temp_fv0_2 < -15.0f)) {
        M2C_FIELD(arg0, f32 *, 0xD4) = arg1;
        M2C_FIELD(arg0, f32 *, 0x10) = 0.0f;
        return;
    }
    if (temp_fv0_2 < -200.0f) {
        M2C_FIELD(arg0, f32 *, 0xD4) = arg1;
        M2C_FIELD(arg0, f32 *, 0x10) = 0.0f;
    }
}

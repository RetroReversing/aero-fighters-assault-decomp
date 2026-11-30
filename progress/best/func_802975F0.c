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

M2C_UNK func_80228DE0(void *, void *);              /* extern */
M2C_UNK func_802CF148(void *, f32 *, f32 *, f32 *, s32, s32, s32); /* extern */
M2C_UNK func_802D0154(void *, s32, M2C_UNK);        /* extern */
M2C_UNK math_mtx4Identity(void *);                  /* extern */
extern s32 D_8032AA74;
extern f32 D_8033FDC0;
extern f32 D_8033FDC4;

void func_802975F0(u8 *arg0, void *arg1) {
    f32 sp4C;
    f32 sp48;
    f32 sp44;
    void *sp34;
    f32 temp_fv0;
    f32 var_fv0;
    f32 var_fv1;
    s16 temp_v0;
    s8 var_v0;
    void *temp_a0;
    void *temp_a0_2;

    temp_a0 = arg0 + 0x44;
    M2C_FIELD(temp_a0, s32 *, -0x44) = (s32) D_8032AA74;
    sp34 = temp_a0;
    var_fv1 = 0.0f;
    math_mtx4Identity(temp_a0);
    func_80228DE0(temp_a0, arg1);
    func_802CF148(temp_a0, &sp4C, &sp48, &sp44, arg0 + 0x98, arg0 + 0x9C, arg0 + 0xA0);
    var_v0 = 1;
    temp_a0_2 = arg0 + 4;
    M2C_FIELD(arg0, f32 *, 0xA4) = (f32) (M2C_FIELD(arg1, f32 *, 0x38) - 1.0f);
    temp_fv0 = M2C_FIELD(arg0, f32 *, 0xA4);
    if (temp_fv0 < 0.0f) {
        var_v0 = 0;
    }
    M2C_FIELD(arg0, s8 *, 0xA8) = var_v0;
    if (temp_fv0 < 0.0f) {
        goto block_5;
    }
    var_fv1 = D_8033FDC0;
    if (var_fv1 < temp_fv0) {
block_5:
        M2C_FIELD(arg0, f32 *, 0xA4) = var_fv1;
    }
    sp34 = temp_a0_2;
    math_mtx4Identity(temp_a0_2);
    func_802D0154(temp_a0_2, M2C_FIELD(arg0, s32 *, 0x98), 0x7A);
    temp_v0 = M2C_FIELD(arg0, s16 *, 0x84);
    if (temp_v0 != 1) {
        if (temp_v0 != 0xA) {
            var_fv0 = -2.0f;
        } else {
            var_fv0 = D_8033FDC4;
        }
    } else {
        var_fv0 = -1.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x34) = sp4C;
    M2C_FIELD(arg0, f32 *, 0x38) = sp48;
    M2C_FIELD(arg0, f32 *, 0x3C) = (f32) (sp44 + var_fv0);
}

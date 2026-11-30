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

M2C_UNK func_8021B4B0(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_8021B6D4(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_80228DE0(f32, f32, M2C_UNK *, s32);    /* extern */
M2C_UNK func_802D0154(); /* extern */
f32 func_802D2574(void *);                          /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern void *D_8032B734;
extern f32 D_80341640;

void func_802B3AC0(u8 *arg0, s32 arg1, M2C_UNK arg2, M2C_UNK arg3) {
int *__repair_home1 = &arg1;

    f32 sp78;
    f32 sp74;
    f32 sp70;
    M2C_UNK sp40;
    f32 sp38;
    f32 sp34;
    f32 sp30;
    f32 sp2C;
    f32 sp28;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv1;
    f32 var_fa0;

    if (M2C_FIELD(arg0, u8 *, 0x68C) != 0) {
        sp34 = M2C_FIELD(D_8032B734, f32 *, 0x32A8) * -2.0f;
        func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 1, &sp40);
        sp30 = sp70;
        sp2C = sp74;
        sp28 = sp78;
        math_mtx4Identity(&sp40);
        sp70 = sp30;
        sp74 = sp2C;
        sp78 = sp28;
        func_802D0154(&sp40, sp34, M2C_BITS_F32(122U));
        func_8021B4B0(M2C_FIELD(arg0, s32 *, 4), 1, &sp40);
        if (M2C_FIELD(arg0, s32 *, 0x18) == 0x1B) {
            func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 2, &sp40);
            sp30 = sp70;
            sp2C = sp74;
            sp28 = sp78;
            math_mtx4Identity(&sp40);
            sp70 = sp30;
            sp74 = sp2C;
            sp78 = sp28;
            func_802D0154(&sp40, sp34, M2C_BITS_F32(122U));
            func_8021B4B0(M2C_FIELD(arg0, s32 *, 4), 2, &sp40);
        }
    }
    temp_fv0 = func_802D2574(arg0 + 0x1A4);
    temp_fv1 = M2C_FIELD(arg0, f32 *, 0x694);
    var_fa0 = temp_fv0 - M2C_FIELD(arg0, f32 *, 0x690);
    if (temp_fv1 < var_fa0) {
        temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0x698);
        if (temp_fv0_2 < (var_fa0 - temp_fv1)) {
            var_fa0 = temp_fv1 + temp_fv0_2;
        }
    } else if (var_fa0 < temp_fv1) {
        temp_fv0_3 = M2C_FIELD(arg0, f32 *, 0x69C);
        if (temp_fv0_3 < (temp_fv1 - var_fa0)) {
            var_fa0 = temp_fv1 - temp_fv0_3;
        }
    }
    M2C_FIELD(arg0, f32 *, 0x690) = temp_fv0;
    M2C_FIELD(arg0, f32 *, 0x694) = var_fa0;
    sp38 = var_fa0;
    func_80228DE0(var_fa0, temp_fv0, &sp40, (*__repair_home1));
    func_802D0154(M2C_PTR_FROM_F32(M2C_UNK *, sp38), M2C_BITS_F32(&sp40), D_80341640 * (sp38 * -50.0f), 0x78);
    func_8021B4B0(M2C_FIELD(arg0, s32 *, 4), 0, &sp40);
}

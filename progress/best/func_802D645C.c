/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 func_80234AF0();                                /* extern */
M2C_UNK func_802CF1FC(f32, f32, s32, s32, f32, f32, void *); /* extern */
extern f32 D_80343284;
extern f32 D_80343288;
extern f32 D_8034328C;

void func_802D645C(u8 *arg0, f32 arg1) {
    f32 sp38;
    f32 var_fv1;
    f32 temp_fv1;
    f32 var_fs0;

    var_fs0 = arg1;
    if (func_80234AF0() > 0.5f) {
        var_fs0 *= -1.0f;
    }
    temp_fv1 = D_80343284;
    temp_fv1 *= var_fs0;
    M2C_FIELD(arg0, f32 *, 0xF4) = (f32) (M2C_FIELD(arg0, f32 *, 0xF4) + temp_fv1);
    sp38 = temp_fv1;
    var_fv1 = temp_fv1;
    if (func_80234AF0() > 0.5f) {
        var_fs0 *= -1.0f;
        var_fv1 = var_fs0 * D_80343288;
    }
    M2C_FIELD(arg0, f32 *, 0x24) = (f32) (M2C_FIELD(arg0, f32 *, 0x24) + var_fv1);
    if (func_80234AF0() > 0.5f) {
        var_fs0 *= -1.0f;
    }
    M2C_FIELD(arg0, f32 *, 0x28) = (f32) (M2C_FIELD(arg0, f32 *, 0x28) + (var_fs0 * D_8034328C));
    func_802CF1FC(M2C_FIELD(arg0, f32 *, 0x5C), M2C_FIELD(arg0, f32 *, 0x60), M2C_FIELD(arg0, s32 *, 0x64), M2C_FIELD(arg0, s32 *, 0x20), M2C_FIELD(arg0, f32 *, 0x24), M2C_FIELD(arg0, f32 *, 0x28), arg0 + 0x2C);
}

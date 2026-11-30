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

extern int D_80251A4C;
f64 _frexpf(f64, f64, s32 *);                       /* extern */
extern char D_80251A10[];
extern f64 D_802559F0;
extern f64 D_802559F8;

s16 func_80243D04(s32 arg0, f64 arg1) {
    f32 unset_f16;
    s32 saved_reg_s1;
    f32 unset_f5;
    s32 spB0;
    s32 sp68;
    f64 temp_f0;
    f64 temp_f12;
    f64 temp_f20;
    f64 temp_f2;
    f64 var_f0;
    f64 var_f14;
    f64 var_f2;
    s32 temp_f10;
    s32 temp_t9;
    s32 var_s0;

    var_f14 = arg1;
    if (arg0 == 0) {
        if (unset_f16 <= var_f14) {
            *(s32 *)saved_reg_s1 = 0xFFFF;
            return 0x7FFF;
        }
        *(s32 *)saved_reg_s1 = 0;
        return 0;
    }
    if (var_f14 < 1.0) {
        var_f14 = 1.0;
    }
    if (unset_f16 <= unset_f5) {

    }
    M2C_MEMCPY_ALIGNED(&sp68, D_80251A10, 0x3C);
    temp_f20 = (f64) 0x40000000;
    M2C_FIELD(&sp68, s32 *, 0x3C) = (s32) D_80251A4C;
    var_s0 = (s32) ((1.0 / (f64) arg0) * temp_f20);
    var_f2 = 1.0;
    var_f0 = 1.0 + (((M2C_FIELD((&sp68 + ((s32) (_frexpf(var_f14 / unset_f16, var_f14, &spB0) * (f64) 0x10) * 8)), f64 *, -0x40) + (f64) spB0) * D_802559F0) / (1.0 * temp_f20));
    if (var_s0 != 0) {
        do {
            temp_t9 = var_s0 >> 1;
            if (var_s0 & 1) {
                var_f2 *= var_f0;
            }
            var_f0 *= var_f0;
            var_s0 = temp_t9;
        } while (temp_t9 != 0);
    }
    temp_f0 = var_f2 * var_f2;
    temp_f12 = temp_f0 * temp_f0;
    temp_f2 = temp_f12 * temp_f12;
    temp_f10 = (s32) temp_f2;
    *(s32 *)saved_reg_s1 = (s16) (s32) ((temp_f2 - (f64) (f32) (s16) temp_f10) * D_802559F8);
    return (s16) temp_f10;
}

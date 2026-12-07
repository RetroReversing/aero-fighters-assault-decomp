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

M2C_UNK func_8021B240(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
f32 func_80316B10(M2C_UNK, M2C_UNK, void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

s32 func_80305A38(void *arg0, M2C_UNK arg1, M2C_UNK arg2_in, u32 arg3) {
  M2C_UNK arg2;
    f32 sp24;
    s32 sp20;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 var_fv0;
    f32 var_fv1;
  do { arg2 = arg2_in; } while (0);
  arg2_in = 0;

    var_fv1 = 0.0f;
    sp20 = 0;
    switch (arg3) {
    case 0:
    case 2:
    case 5:
        var_fv0 = func_80316B10(arg2, arg1, arg0, 0x40000000, arg2, arg1);
        var_fv1 = var_fv0;
        break;

    case 8:
        if (M2C_FIELD(arg0, f32 *, 0xC30) > 0.0f) {
            temp_fv0 = func_80316B10(arg2, arg1, arg0, 0x40800000, arg2, arg1);
            var_fv1 = temp_fv0;
            M2C_FIELD(arg0, f32 *, 0xC30) = (f32) (M2C_FIELD(arg0, f32 *, 0xC30) - temp_fv0);
            if (M2C_FIELD(arg0, f32 *, 0xC30) <= 0.0f) {
                sp24 = var_fv1;
                func_8021B240(M2C_FIELD(arg0, s32 *, 4), 3, 8, 0);
                func_8021B240(M2C_FIELD(arg0, s32 *, 4), 2, 9, 0);
            }
        }
        break;

    case 10:
        if (M2C_FIELD(arg0, f32 *, 0xC2C) > 0.0f) {
            temp_fv0_2 = func_80316B10(arg2, arg1, arg0, 0x40800000, arg2, arg1);
            var_fv1 = temp_fv0_2;
            M2C_FIELD(arg0, f32 *, 0xC2C) = (f32) (M2C_FIELD(arg0, f32 *, 0xC2C) - temp_fv0_2);
            if (M2C_FIELD(arg0, f32 *, 0xC2C) <= 0.0f) {
                sp24 = var_fv1;
                func_8021B240(M2C_FIELD(arg0, s32 *, 4), 3, 0xA, 0);
                func_8021B240(M2C_FIELD(arg0, s32 *, 4), 2, 0xB, 0);
            }
        }
        break;

    case 3:
        if (M2C_FIELD(arg0, f32 *, 0xC38) > 0.0f) {
            temp_fv0_3 = func_80316B10(arg2, arg1, arg0, 0x40400000, arg2, arg1);
            var_fv1 = temp_fv0_3;
            M2C_FIELD(arg0, f32 *, 0xC38) = (f32) (M2C_FIELD(arg0, f32 *, 0xC38) - temp_fv0_3);
            if (M2C_FIELD(arg0, f32 *, 0xC38) <= 0.0f) {
                sp24 = var_fv1;
                func_8021B240(M2C_FIELD(arg0, s32 *, 4), 3, 3, 0);
                func_8021B240(M2C_FIELD(arg0, s32 *, 4), 2, 4, 0);
            }
        }
        break;

    case 6:
        if (M2C_FIELD(arg0, f32 *, 0xC34) > 0.0f) {
            temp_fv0_4 = func_80316B10(arg2, arg1, arg0, 0x40400000, arg2, arg1);
            var_fv1 = temp_fv0_4;
            M2C_FIELD(arg0, f32 *, 0xC34) = (f32) (M2C_FIELD(arg0, f32 *, 0xC34) - temp_fv0_4);
            if (M2C_FIELD(arg0, f32 *, 0xC34) <= 0.0f) {
                sp24 = var_fv1;
                func_8021B240(M2C_FIELD(arg0, s32 *, 4), 3, 6, 0);
                func_8021B240(M2C_FIELD(arg0, s32 *, 4), 2, 7, 0);
            }
        }
        break;

    case 1:
        var_fv0 = func_80316B10(arg2, arg1, arg0, 0x3F800000, arg2, arg1);
        var_fv1 = var_fv0;
        break;

    case 12:
    case 13:
    case 14:
    case 15:
        var_fv0 = func_80316B10(arg2, arg1, arg0, 0x40000000, arg2, arg1);
        var_fv1 = var_fv0;
        break;

}
    M2C_FIELD(arg0, f32 *, 0x4C) = (f32) (M2C_FIELD(arg0, f32 *, 0x4C) - var_fv1);
    if (M2C_FIELD(arg0, f32 *, 0x4C) < 1.0f) {
        M2C_FIELD(arg0, f32 *, 0x4C) = 1.0f;
        if (M2C_FIELD(arg0, u8 *, 0xC56) == 0) {
            M2C_FIELD(arg0, u8 *, 0xC56) = 1U;
            M2C_FIELD(arg0, f32 *, 0xC58) = 0.0f;
            sp20 = M2C_FIELD(arg0, s32 *, 0);
            M2C_FIELD(arg0, s32 *, 0) = 0;
        }
    }
    return sp20;
}

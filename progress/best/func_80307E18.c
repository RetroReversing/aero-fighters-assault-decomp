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

f32 func_80316B10(M2C_UNK, M2C_UNK, void *, f32, M2C_UNK, M2C_UNK); /* extern */

s32 func_80307E18(void *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 sp20;
    f32 temp_fv0;
    f32 temp_fv0_10;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv0_8;
    f32 temp_fv0_9;
    f32 var_fv1;
    s32 var_t2;
    f32 temp;

    var_fv1 = 0.0f;
    sp20 = 0;
    switch (arg3) {
    case 1:
        var_fv1 = func_80316B10(arg2, arg1, arg0, 8.0f, arg2, arg1);
        M2C_FIELD(arg0, s32 *, 0x46C) = 3;
        break;

    case 2:
        var_fv1 = func_80316B10(arg2, arg1, arg0, 1.0f, arg2, arg1);
        M2C_FIELD(arg0, s32 *, 0x46C) = 3;
        break;

    case 13:
        var_fv1 = func_80316B10(arg2, arg1, arg0, 8.0f, arg2, arg1);
        M2C_FIELD(arg0, s32 *, 0x46C) = 3;
        break;

    case 14:
    case 15:
        var_fv1 = func_80316B10(arg2, arg1, arg0, 6.0f, arg2, arg1);
        M2C_FIELD(arg0, s32 *, 0x46C) = 4;
        break;

    case 16:
        temp_fv0 = func_80316B10(arg2, arg1, arg0, M2C_FIELD(arg0, f32 *, 0x454), arg2, arg1);
        var_fv1 = temp_fv0;
        do { temp = (f32) (M2C_FIELD(arg0, f32 *, 0x42C) - temp_fv0); M2C_FIELD(arg0, f32 *, 0x42C) = temp; } while (0);
        if ((M2C_FIELD(arg0, f32 *, 0x42C) <= 0.0f) && (M2C_FIELD(arg0, f32 *, 0x454) != 1.0f)) {
            M2C_FIELD(arg0, f32 *, 0x454) = 1.0f;
        }
        M2C_FIELD(arg0, s32 *, 0x46C) = 4;
        break;

    case 17:
        temp_fv0_2 = func_80316B10(arg2, arg1, arg0, M2C_FIELD(arg0, f32 *, 0x458), arg2, arg1);
        var_fv1 = temp_fv0_2;
        M2C_FIELD(arg0, f32 *, 0x430) = (f32) (M2C_FIELD(arg0, f32 *, 0x430) - temp_fv0_2);
        if ((M2C_FIELD(arg0, f32 *, 0x430) <= 0.0f) && (M2C_FIELD(arg0, f32 *, 0x458) != 1.0f)) {
            M2C_FIELD(arg0, f32 *, 0x458) = 1.0f;
        }
        M2C_FIELD(arg0, s32 *, 0x46C) = 4;
        break;

    case 9:
        temp_fv0_3 = func_80316B10(arg2, arg1, arg0, M2C_FIELD(arg0, f32 *, 0x464), arg2, arg1);
        var_fv1 = temp_fv0_3;
        M2C_FIELD(arg0, f32 *, 0x43C) = (f32) (M2C_FIELD(arg0, f32 *, 0x43C) - temp_fv0_3);
        if ((M2C_FIELD(arg0, f32 *, 0x43C) <= 0.0f) && (M2C_FIELD(arg0, f32 *, 0x464) != 3.0f)) {
            M2C_FIELD(arg0, f32 *, 0x464) = 3.0f;
        }
        M2C_FIELD(arg0, s32 *, 0x46C) = 1;
        break;

    case 10:
        temp_fv0_4 = func_80316B10(arg2, arg1, arg0, M2C_FIELD(arg0, f32 *, 0x468), arg2, arg1);
        var_fv1 = temp_fv0_4;
        M2C_FIELD(arg0, f32 *, 0x440) = (f32) (M2C_FIELD(arg0, f32 *, 0x440) - temp_fv0_4);
        if ((M2C_FIELD(arg0, f32 *, 0x440) <= 0.0f) && (M2C_FIELD(arg0, f32 *, 0x468) != 3.0f)) {
            M2C_FIELD(arg0, f32 *, 0x468) = 3.0f;
        }
        M2C_FIELD(arg0, s32 *, 0x46C) = 2;
        break;

    case 11:
        temp_fv0_5 = func_80316B10(arg2, arg1, arg0, M2C_FIELD(arg0, f32 *, 0x45C), arg2, arg1);
        var_fv1 = temp_fv0_5;
        M2C_FIELD(arg0, f32 *, 0x434) = (f32) (M2C_FIELD(arg0, f32 *, 0x434) - temp_fv0_5);
        if ((M2C_FIELD(arg0, f32 *, 0x434) <= 0.0f) && (M2C_FIELD(arg0, f32 *, 0x45C) != 3.0f)) {
            M2C_FIELD(arg0, f32 *, 0x45C) = 3.0f;
        }
        M2C_FIELD(arg0, s32 *, 0x46C) = 1;
        break;

    case 12:
        temp_fv0_6 = func_80316B10(arg2, arg1, arg0, M2C_FIELD(arg0, f32 *, 0x460), arg2, arg1);
        var_fv1 = temp_fv0_6;
        M2C_FIELD(arg0, f32 *, 0x438) = (f32) (M2C_FIELD(arg0, f32 *, 0x438) - temp_fv0_6);
        if ((M2C_FIELD(arg0, f32 *, 0x438) <= 0.0f) && (M2C_FIELD(arg0, f32 *, 0x460) != 3.0f)) {
            M2C_FIELD(arg0, f32 *, 0x460) = 3.0f;
        }
        M2C_FIELD(arg0, s32 *, 0x46C) = 2;
        break;

    case 18:
    case 19:
    case 20:
        temp_fv0_7 = func_80316B10(arg2, arg1, arg0, M2C_FIELD(arg0, f32 *, 0x44C), arg2, arg1);
        var_fv1 = temp_fv0_7;
        M2C_FIELD(arg0, f32 *, 0x424) = (f32) (M2C_FIELD(arg0, f32 *, 0x424) - temp_fv0_7);
        if ((M2C_FIELD(arg0, f32 *, 0x424) <= 0.0f) && (M2C_FIELD(arg0, f32 *, 0x44C) != 4.0f)) {
            M2C_FIELD(arg0, f32 *, 0x44C) = 4.0f;
        }
        M2C_FIELD(arg0, s32 *, 0x46C) = 1;
        break;

    case 30:
    case 31:
    case 32:
        temp_fv0_8 = func_80316B10(arg2, arg1, arg0, M2C_FIELD(arg0, f32 *, 0x450), arg2, arg1);
        var_fv1 = temp_fv0_8;
        M2C_FIELD(arg0, f32 *, 0x428) = (f32) (M2C_FIELD(arg0, f32 *, 0x428) - temp_fv0_8);
        if ((M2C_FIELD(arg0, f32 *, 0x428) <= 0.0f) && (M2C_FIELD(arg0, f32 *, 0x450) != 4.0f)) {
            M2C_FIELD(arg0, f32 *, 0x450) = 4.0f;
        }
        M2C_FIELD(arg0, s32 *, 0x46C) = 2;
        break;

    case 24:
    case 25:
    case 26:
        temp_fv0_9 = func_80316B10(arg2, arg1, arg0, M2C_FIELD(arg0, f32 *, 0x444), arg2, arg1);
        var_fv1 = temp_fv0_9;
        M2C_FIELD(arg0, f32 *, 0x41C) = (f32) (M2C_FIELD(arg0, f32 *, 0x41C) - temp_fv0_9);
        if ((M2C_FIELD(arg0, f32 *, 0x41C) <= 0.0f) && (M2C_FIELD(arg0, f32 *, 0x444) != 4.0f)) {
            M2C_FIELD(arg0, f32 *, 0x444) = 4.0f;
        }
        M2C_FIELD(arg0, s32 *, 0x46C) = 1;
        break;

    case 36:
    case 37:
    case 38:
        temp_fv0_10 = func_80316B10(arg2, arg1, arg0, M2C_FIELD(arg0, f32 *, 0x448), arg2, arg1);
        var_fv1 = temp_fv0_10;
        M2C_FIELD(arg0, f32 *, 0x420) = (f32) (M2C_FIELD(arg0, f32 *, 0x420) - temp_fv0_10);
        if ((M2C_FIELD(arg0, f32 *, 0x420) <= 0.0f) && (M2C_FIELD(arg0, f32 *, 0x448) != 4.0f)) {
            M2C_FIELD(arg0, f32 *, 0x448) = 4.0f;
        }
        M2C_FIELD(arg0, s32 *, 0x46C) = 2;
        break;

    case 3:
    case 4:
    case 5:
        var_fv1 = func_80316B10(arg2, arg1, arg0, 1.0f, arg2, arg1);
        M2C_FIELD(arg0, s32 *, 0x46C) = 1;
        break;

    case 6:
    case 7:
    case 8:
        var_fv1 = func_80316B10(arg2, arg1, arg0, 1.0f, arg2, arg1);
        M2C_FIELD(arg0, s32 *, 0x46C) = 2;
        break;

}
    M2C_FIELD(arg0, f32 *, 0x4C) = (f32) (M2C_FIELD(arg0, f32 *, 0x4C) - var_fv1);
    if (M2C_FIELD(arg0, f32 *, 0x4C) < 2.0f) {
        M2C_FIELD(arg0, s8 *, 0x470) = 1;
        if (M2C_FIELD(arg0, u8 *, 0x364) == 2) {
            M2C_FIELD(arg0, f32 *, 0x4C) = 2.0f;
        }
        sp20 = M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0) = 0;
        M2C_FIELD(arg0, s8 *, 0x47C) = 1;
    }
    return sp20;
}

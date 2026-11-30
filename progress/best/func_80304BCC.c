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

M2C_UNK func_80231A24(M2C_UNK *);                   /* extern */
M2C_UNK func_80304D80(f32, M2C_UNK *, void *, void *, void *, void *, s32); /* extern */
extern M2C_UNK D_8032A918;

void func_80304BCC(u8 *arg0, s32 arg1, f32 arg2) {
    M2C_UNK *__base_D_8032A918;
int *__repair_home1 = &arg1;

    s32 sp38;
    s32 sp2C;
    s32 temp_s1;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_v1;
    u8 *temp_a3;
    u8 *temp_a3_2;

    do { temp_v0 = M2C_FIELD(arg0, s32 *, 0x348); } while (0);
    temp_s1 = M2C_FIELD(arg0, s32 *, 0x350);
    if (temp_v0 < 3) {
        __base_D_8032A918 = &D_8032A918;
        func_80231A24(__base_D_8032A918);
        return;
    }
    temp_v1 = temp_v0 - 1;
    if (temp_s1 == 1) {
        sp38 = temp_v0;
        func_80304D80(arg2, __base_D_8032A918, arg0, arg0, arg0 + 0x1C, arg0 + 0x38, (*__repair_home1));
        var_v1 = temp_v0 - 1;
    } else {
        if (temp_s1 == temp_v1) {
          s32 sp2C_1;
            temp_a3 = arg0 + (temp_s1 * 0x1C);
            sp2C_1 = temp_v1;
            func_80304D80(arg2, __base_D_8032A918, temp_a3 - 0x38, temp_a3 - 0x1C, temp_a3, temp_a3, (*__repair_home1));
          var_v1 = sp2C_1;
        } else {
          s32 sp2C_2;
            temp_a3_2 = arg0 + (temp_s1 * 0x1C);
            sp2C_2 = temp_v1;
            func_80304D80(arg2, __base_D_8032A918, temp_a3_2 - 0x38, temp_a3_2 - 0x1C, temp_a3_2, temp_a3_2 + 0x1C, (*__repair_home1));
          var_v1 = sp2C_2;
        }
    }
    if (arg2 >= 1.0f) {
        M2C_FIELD(arg0, s32 *, 0x350) = (s32) (M2C_FIELD(arg0, s32 *, 0x350) + 1);
    }
    if (var_v1 < temp_s1) {
        M2C_FIELD(arg0, s32 *, 0x350) = 1;
    }
}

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

s32 func_8022FF90();                            /* extern */

s32 func_8022FFC8(u8 *arg0, u8 *arg1) {
    s32 sp1C;
    s32 temp_v0;
    u8 temp_v0_2;
u8 __repair_result_temp_v0_2;
    s32 var_a0;
    u8 *temp_a1;
    u8 *var_a1;
    
    u8 temp_v0_3;
    u8 temp_v0_4;
    u8 temp_v0_5;
    u8 temp_v0_6;
    u8 temp_v0_7;
    u8 temp_v1;
    u8 temp_v1_2;
    u8 temp_v1_3;
    u8 temp_v1_4;
    u8 temp_v1_5;
    u8 *temp_a2;
    

    sp1C = func_8022FF90();
    temp_v0 = func_8022FF90(arg1);
    var_a1 = arg1;
    temp_a1 = arg0;
    if (sp1C < temp_v0) {
        return -1;
    }
    if (temp_v0 < sp1C) {
        return 1;
    }
    if (sp1C > 0) {
      /*__repair_loop_weight*/{ var_a0 = 0; }
        temp_v0_2 = sp1C & 3;
        if (temp_v0_2 != 0) {
loop_6:
            temp_v0_3 = *temp_a1;
            temp_v1 = *var_a1;
            { temp_a1 += 1; }
            { var_a0 += 1; }
            do { if ((s32) temp_v0_3 < (s32) temp_v1) {
                return -1;
            } } while (0);
            if ((s32) temp_v1 < (s32) temp_v0_3) {
                return 1;
            }
            { var_a1 += 1; }
            if (temp_v0_2 == var_a0) {
                if (var_a0 != sp1C) {
                    goto loop_12;
                }
                goto block_29;
            }
            goto loop_6;
        }
loop_12:
        
        
        if ((s32) (M2C_FIELD(temp_a1, u8 *, 0)) < (s32) (M2C_FIELD(var_a1, u8 *, 0))) {
            return -1;
        }
        if ((s32) (M2C_FIELD(var_a1, u8 *, 0)) < (s32) (M2C_FIELD(temp_a1, u8 *, 0))) {
            return 1;
        }
        temp_v0_5 = M2C_FIELD(temp_a1, u8 *, 1);
        __repair_result_temp_v0_2 = M2C_FIELD(var_a1, u8 *, 1);
        do { do { do { do { temp_a2 = temp_a1 + 1; } while (0); } while (0); } while (0); } while (0);
        temp_a1 = var_a1 + 1;
        if ((s32) temp_v0_5 < (s32) __repair_result_temp_v0_2) {
            return -1;
        }
        { var_a0 += 4; }
        if ((s32) __repair_result_temp_v0_2 < (s32) temp_v0_5) {
            return 1;
        }
        temp_v0_5 = M2C_FIELD(temp_a1, u8 *, 1);
        __repair_result_temp_v0_2 = M2C_FIELD(temp_a2, u8 *, 1);
        var_a1 = temp_a2 + 1;
        temp_a2 = temp_a1 + 1;
        if ((s32) __repair_result_temp_v0_2 < (s32) temp_v0_5) {
            return -1;
        }
        if ((s32) temp_v0_5 < (s32) __repair_result_temp_v0_2) {
            return 1;
        }
        temp_v0_7 = M2C_FIELD(var_a1, u8 *, 1);
        temp_v1_5 = M2C_FIELD(temp_a2, u8 *, 1);
        temp_a1 = var_a1 + 1 + 1;
        do { if ((s32) temp_v0_7 < (s32) temp_v1_5) {
            return -1;
        } } while (0);
        if ((s32) temp_v1_5 < (s32) temp_v0_7) {
            return 1;
        }
        var_a1 = temp_a2 + 1 + 1;
        if (var_a0 == sp1C) {
            goto block_29;
        }
        goto loop_12;
    }
block_29:
    return 0;
}

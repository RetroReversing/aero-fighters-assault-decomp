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

s32 func_802452EC();                                /* extern */
s32 func_80245710(s32, s32, s32, s32 *);            /* extern */

s32 func_80239120(void *arg0, s32 arg1, s32 arg2, u8 *arg3, u8 *arg4, s32 *arg5) {
    M2C_UNK sp60;
    s32 __repair_unused_frame_0;
    u16 sp54;
    s32 sp50;
    s32 *var_v0;
    s32 *var_v0_2;
    s32 temp_v0;
    s32 var_a0;
    s32 var_s3;
    u8 *var_v1;
    u8 *var_v1_2;
    u8 temp_t1;
    u8 temp_t3;

    if (func_802452EC() == 2) {
        return 2;
    }
    var_s3 = 0;
    if (M2C_FIELD(arg0, s32 *, 0x50) > 0) {
        s32 temp;
loop_4:
        temp_v0 = func_80245710(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x5C) + var_s3) & 0xFFFF, &sp50);
        if (temp_v0 != 0) {
            return temp_v0;
        }
        temp = arg1 & 0xFFFF;
        
            var_a0 = 0;
        
        if ((temp == sp54) && (sp50 == arg2)) {
            if (arg3 != NULL) {
                var_v0 = &sp50;
                var_v1 = arg3;
loop_10:
                temp_t1 = M2C_FIELD(var_v0, u8 *, 0x10);
                var_v0 += 1;
                if (temp_t1 != *var_v1) {
                    var_a0 = 1;
                } else {
                    var_v1 += 1;
                    if (var_v0 != &sp60) {
                        goto loop_10;
                    }
                }
            }
            if (arg4 != NULL) {
                var_v0_2 = &sp50;
                if (var_a0 == 0) {
                    var_v1_2 = arg4;
loop_16:
                    temp_t3 = M2C_FIELD(var_v0_2, u8 *, 0xC);
                    var_v0_2 += 1;
                    if (temp_t3 != *var_v1_2) {
                        var_a0 = 1;
                    } else {
                        var_v1_2 += 1;
                        if ((s32)var_v0_2 != (s32)&sp54) {
                            goto loop_16;
                        }
                    }
                }
            }
            if (var_a0 == 0) {
                *arg5 = var_s3;
                return temp_v0;
            }
            goto block_21;
        }
block_21:
        var_s3 += 1;
        if (var_s3 >= M2C_FIELD(arg0, s32 *, 0x50)) {
            goto block_22;
        }
        goto loop_4;
    }
block_22:
    *arg5 = -1;
    return 5;
}

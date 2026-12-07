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

s32 func_80245404();

s32 func_80246410(void *arg0_in, s32 arg1, u8 *arg2) {
  void * arg0;
    s32 temp_v0;
    s32 var_at;
    s32 var_s0;
    s32 var_s1;
    s32 var_v0;
    s32 var_v0_2;
    char *var_v1;
    u8 var_s2;
  do { arg0 = arg0_in; } while (0);

    var_s0 = 0;
    var_s2 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x64) > 0) {
        var_v0 = 0;
loop_2:
        if (var_v0 <= 0) {
            var_s1 = M2C_FIELD(arg0, s32 *, 0x60);
        } else {
            var_s1 = 1;
        }
        if ((arg1 == var_v0) || (M2C_FIELD((arg2 + (((s32) arg1 / 4) + (((s32) arg1 % 8) << 5))), u8 *, 0x101) & (1 << (var_v0 % 8)))) {
            if (M2C_FIELD(arg2, u8 *, 0x100) != var_v0) {
                temp_v0 = func_80245404(arg0, arg2, 0, var_s2 & 0xFF);
                if ((temp_v0 != 0) && (temp_v0 != 3)) {
                    return temp_v0;
                }
                M2C_FIELD(arg2, u8 *, 0x100) = var_s2;
                goto block_12;
            }
block_12:
            if (var_s0 < 2) {
                if (var_s1 < 0x80) {
                    var_v0_2 = var_s1 * 2;
                    var_v1 = arg2 + var_v0_2;
loop_15:
                    var_v0_2 += 2;
                    var_at = var_s0 < 2;
                    if ((u16) arg1 == *(u16 *)var_v1) {
                        var_s0 += 1;
                        var_at = var_s0 < 2;
                    }
                    var_v1 += 2;
                    if ((var_at != 0) && (var_v0_2 < 0x100)) {
                        goto loop_15;
                    }
                }
            }
            if (var_s0 >= 2) {
                return 2;
            }
            goto block_21;
        }
block_21:
        var_v0 = (var_s2 + 1) & 0xFF;
        var_s2 = (u8) var_v0;
        if (var_v0 >= (s32) M2C_FIELD(arg0, u8 *, 0x64)) {
            goto block_22;
        }
        goto loop_2;
    }
block_22:
    return var_s0;
}

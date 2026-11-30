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

s32 func_802452EC(void *);                          /* extern */
s32 func_80245404(void *, u16 *, M2C_UNK, s32); /* extern */

s32 func_802469D0(void *arg0, s32 *arg1) {
    s32 sp48[16];
    M2C_UNK sp148;
    s32 temp_t9;
    s32 temp_t9_2;
    s32 temp_v0;
    s32 var_a1;
    s32 var_s0;
    s32 var_s3;
    s32 var_v1;
    u16 *var_v0;
    u16 *var_v0_2;
    u16 temp_t8;

    var_s0 = 0;
    if (!(M2C_FIELD(arg0, s32 *, 0) & 1)) {
        return 5;
    }
    if (func_802452EC(arg0) == 2) {
        return 2;
    }
    var_s3 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x64) > 0) {
loop_6:
        temp_v0 = func_80245404(arg0, (u16 *) &sp48[0], 0, var_s3 & 0xFF);
        if (temp_v0 != 0) {
            return temp_v0;
        }
        if (var_s3 > 0) {
            var_a1 = 1;
        } else {
            var_a1 = M2C_FIELD(arg0, s32 *, 0x60);
        }
        var_v1 = var_a1;
        if (var_a1 < 0x80) {
            temp_t9 = (0x80 - var_a1) & 3;
            if (temp_t9 != 0) {
                var_v0 = &(&sp48[0])[var_a1];
                do {
                    var_v1 += 1;
                    if (*var_v0 == 3) {
                        var_s0 += 1;
                    }
                    var_v0 += 2;
                } while ((temp_t9 + var_a1) != var_v1);
                if (var_v1 != 0x80) {
                    goto block_18;
                }
            } else {
block_18:
                var_v0_2 = &(&sp48[0])[var_v1];
                do {
                    if (M2C_FIELD(var_v0_2, u16 *, 0) == 3) {
                        var_s0 += 1;
                    }
                    if (M2C_FIELD(var_v0_2, u16 *, 2) == 3) {
                        var_s0 += 1;
                    }
                    if (M2C_FIELD(var_v0_2, u16 *, 4) == 3) {
                        var_s0 += 1;
                    }
                    temp_t8 = M2C_FIELD(var_v0_2, u16 *, 6);
                    var_v0_2 += 8;
                    if (temp_t8 == 3) {
                        var_s0 += 1;
                    }
                } while ((s32)var_v0_2 != (s32)&sp148);
            }
        }
        temp_t9_2 = (var_s3 + 1) & 0xFF;
        var_s3 = temp_t9_2;
        if (temp_t9_2 >= (s32) M2C_FIELD(arg0, u8 *, 0x64)) {
            goto block_29;
        }
        goto loop_6;
    }
block_29:
    *arg1 = var_s0 << 8;
    return 0;
}

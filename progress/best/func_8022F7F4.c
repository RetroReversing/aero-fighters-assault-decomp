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

M2C_UNK func_80220C44(s32);                         /* extern */
M2C_UNK func_80222FE0(s32, s32, s32, s32, s32);     /* extern */
M2C_UNK func_802230E4();                            /* extern */
f32 func_8022AA40(f32, f32);                        /* extern */

void func_8022F7F4(void *arg0, void *arg1, s32 arg2, f32 arg3, f32 arg4, f32 arg5) {
int *__repair_home2 = &arg2;

    u8 sp[256];
    s32 subroutine_arg0;
    s32 subroutine_arg1;
    s32 subroutine_arg2;
    s32 subroutine_arg3;
    s32 spC0;
    s32 spB8;
    s32 spA0;
    s32 sp98;
    f32 sp78;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 var_fa1;
    f32 var_ft4;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_ft0;
    s32 temp_ft3;
    s32 temp_ft3_2;
    s32 temp_s2;
    s32 temp_s2_2;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    void *temp_fp;
    void *temp_s1;
    void *temp_s6;
    void *temp_v0;
    void *temp_v0_2;

    temp_fp = M2C_FIELD(arg0, M2C_UNK **, 4);
    temp_fv1 = M2C_FIELD(arg1, f32 *, 0x20) / arg5;
    sp98 = M2C_FIELD(temp_fp, s32 *, 0);
    spA0 = M2C_FIELD(temp_fp, s32 *, 8);
    spB8 = M2C_FIELD(temp_fp, s32 *, 0x20);
    temp_s6 = M2C_FIELD(arg1, s32 *, 8) + (((*__repair_home2) & 0xFF) * 8);
    spC0 = M2C_FIELD(temp_fp, s32 *, 0x28);
    sp78 = temp_fv1;
    temp_fv0 = func_8022AA40((arg3 * arg3) + (arg4 * arg4), arg3);
    var_fa1 = arg3;
    var_ft4 = arg4;
    var_s5 = 0;
    if (temp_fv0 != 0.0f) {
        var_fa1 /= temp_fv0;
        var_ft4 /= temp_fv0;
    }
    var_s3 = 0;
    var_s4 = 0;
    temp_ft0 = (s32) (((-var_ft4 / temp_fv1) * 65536.0f) + 0.5f);
    temp_ft3 = (s32) (((var_fa1 / temp_fv1) * 65536.0f) + 0.5f);
    temp_a0 = temp_ft0 >> 0x10;
    M2C_FIELD(temp_fp, s32 *, 0) = (s16) temp_a0;
    M2C_FIELD(temp_fp, s16 *, 0xA) = (s16) temp_a0;
    M2C_FIELD(temp_fp, s32 *, 0x20) = (s16) temp_ft0;
    M2C_FIELD(temp_fp, s16 *, 2) = (s16) (temp_ft3 >> 0x10);
    M2C_FIELD(temp_fp, s16 *, 0x2A) = (s16) temp_ft0;
    M2C_FIELD(temp_fp, s16 *, 0x22) = (s16) temp_ft3;
    temp_ft3_2 = (s32) (((-var_fa1 / temp_fv1) * 65536.0f) + 0.5f);
    M2C_FIELD(temp_fp, s32 *, 8) = (s16) (temp_ft3_2 >> 0x10);
    M2C_FIELD(temp_fp, s32 *, 0x28) = (s16) temp_ft3_2;
    if ((s32) M2C_FIELD(temp_s6, u8 *, 4) > 0) {
loop_3:
        temp_a0_2 = M2C_FIELD(temp_s6, s32 *, 0);
        temp_s1 = temp_a0_2 + var_s5;
        if ((M2C_FIELD(arg0, s32 *, 0x1C) & (1 << var_s4)) || (var_s0 = 1, ((M2C_FIELD(temp_s1, u8 *, 7) & 1) != 0))) {
            var_s0 = 0;
        }
        if ((var_s0 == 0) && (M2C_FIELD(temp_s1, u8 *, 7) & 2)) {
            temp_v0 = temp_a0_2 + var_s5;
            if (var_s4 < (M2C_FIELD(temp_s6, u8 *, 4) - 1)) {
                var_s0_2 = 0;
                temp_s2 = M2C_FIELD(temp_v0, u8 *, 6) - M2C_FIELD(temp_v0, u8 *, 0x2A);
                if (temp_s2 > 0) {
                    do {
                        func_802230E4();
                        var_s0_2 += 1;
                        var_s3 -= 1;
                    } while (var_s0_2 != temp_s2);
                }
            }
            goto block_21;
        }
        var_s3 += 1;
        M2C_MEMCPY_ALIGNED(sp, M2C_FIELD(arg0, M2C_UNK **, 4) + (var_s4 << 6), 0x40);
        func_80222FE0(subroutine_arg0, subroutine_arg1, subroutine_arg2, subroutine_arg3, 1);
        if (var_s0 != 0) {
            var_s0_3 = 0;
            if ((s32) M2C_FIELD(temp_s1, u8 *, 4) > 0) {
                do {
                    func_80220C44(M2C_FIELD(temp_s1, s32 *, 0) + (var_s0_3 * 0x10));
                    var_s0_3 += 1;
                } while (var_s0_3 < (s32) M2C_FIELD(temp_s1, u8 *, 4));
            }
        }
        if ((var_s4 + 1) == M2C_FIELD(temp_s6, u8 *, 4)) {

        } else {
            var_s0_4 = 0;
            temp_v0_2 = M2C_FIELD(temp_s6, s32 *, 0) + var_s5;
            temp_s2_2 = M2C_FIELD(temp_v0_2, u8 *, 6) - M2C_FIELD(temp_v0_2, u8 *, 0x2A);
            var_s3 = (var_s3 - temp_s2_2) - 1;
            if (temp_s2_2 >= 0) {
                do {
                    func_802230E4();
                    var_s0_4 += 1;
                } while ((temp_s2_2 + 1) != var_s0_4);
            }
block_21:
            var_s4 += 1;
            var_s5 += 0x24;
            if (var_s4 < (s32) M2C_FIELD(temp_s6, u8 *, 4)) {
                goto loop_3;
            }
        }
        var_s4 = 0;
    }
    if (var_s3 > 0) {
        do {
            func_802230E4();
            var_s4 += 1;
        } while (var_s4 != var_s3);
    }
    M2C_FIELD(temp_fp, s32 *, 0) = sp98;
    M2C_FIELD(temp_fp, s32 *, 8) = spA0;
    M2C_FIELD(temp_fp, s32 *, 0x20) = spB8;
    M2C_FIELD(temp_fp, s32 *, 0x28) = spC0;
}

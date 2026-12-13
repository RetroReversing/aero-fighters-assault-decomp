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

f32 func_80234BC0(void *, void *); /* matched callee */
s32 func_80234D30(void *, void *); /* matched callee */
extern M2C_UNK D_8024E6D0;
extern M2C_UNK D_8024E6E4;
extern f32 D_80252B08;
extern f32 D_80252B0C;

void func_80207C20(s32 arg0, u8 *arg1) {
    f32 __repair_fzero = 0.0f;

    s32 call_r;
    u8 sp[256];
    void *sp104;
    M2C_UNK spC0;
    f32 spBC;
    f32 spB8;
    f32 spB4;
    f32 spB0;
    f32 spAC;
    f32 spA8;
    s32 spA4;
    u8 sp9B;
    s32 sp8C;
    s32 sp88;
    s32 sp84;
    s32 sp80;
    s32 sp7C;
    s32 sp64;
    f32 *temp_v0_2;
    f32 *temp_v0_3;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 var_fs0;
    f32 var_fs0_2;
    s32 *var_s3;
    s32 temp_t0;
    s32 temp_t4;
    s32 temp_v0;
    s32 var_a0;
    s32 var_a1_2;
    s32 var_a2;
    s32 var_fp;
    s32 var_s1;
    s32 var_s2;
    u8 temp_v1;
    void **var_a1;
    void **var_v0;
    void *temp_s0;
    void *temp_t5;
    void *temp_t8;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v1_2;
    void *var_s4;
    u8 *var_v1_2;
    u8 *var_v1_3;
    s32 var_v1_index = 0;

    M2C_FIELD(&sp104, M2C_UNK **, 0) = M2C_FIELD(&D_8024E6D0, M2C_UNK **, 0);
    M2C_FIELD(&sp104, s32 *, 4) = (s32) M2C_FIELD(&D_8024E6D0, s32 *, 4);
    M2C_FIELD(&sp104, s32 *, 8) = (s32) M2C_FIELD(&D_8024E6D0, s32 *, 8);
    M2C_FIELD(&sp104, s32 *, 0xC) = (s32) M2C_FIELD(&D_8024E6D0, s32 *, 0xC);
    M2C_FIELD(&sp104, s32 *, 0x10) = (s32) M2C_FIELD(&D_8024E6D0, s32 *, 0x10);
    M2C_FIELD(&spA8, f32 *, 0) = M2C_FIELD(&D_8024E6E4, f32 *, 0);
    M2C_FIELD(&spA8, s32 *, 4) = (s32) M2C_FIELD(&D_8024E6E4, s32 *, 4);
    var_fp = 0;
    M2C_FIELD(&spA8, s32 *, 8) = (s32) M2C_FIELD(&D_8024E6E4, s32 *, 8);
    var_fs0 = D_80252B08;
    temp_v1 = *arg1;
    sp7C = 0;
    sp80 = 0;
    sp84 = 0;
    sp88 = 0;
    sp8C = 0;
    /*__repair_loop_weight*/do {do {do { var_a2 = 0; } while (0);} while (0);} while (0);
    if ((s32) temp_v1 > 0) {
        temp_v0 = temp_v1 & 3;
        if (temp_v0 != 0) {
            do {  } while (0);
            loop_0: {
                temp_v0_2 = ((f32 **)arg0)[var_v1_index];
                if (*temp_v0_2 < var_fs0) {
                    temp_v0_2 = ((f32 **)arg0)[var_v1_index];
                    var_fs0 = *temp_v0_2;
                    var_fp = var_a2;
                }
                var_a2 += 1;
                var_v1_index++;
            } if (temp_v0 != var_a2) { do { goto loop_0; } while (0); }
            if (var_a2 != temp_v1) {
                goto block_7;
            }
        } else {
block_7:
            var_v1_2 = arg0 + (var_a2 * 4);
            __repair_rows: {
                temp_v0_3 = M2C_FIELD(var_v1_2, f32 **, 0);
                if (*temp_v0_3 < var_fs0) {
                    var_fs0 = *temp_v0_3;
                    var_fp = var_a2;
                }
                temp_fv0 = *M2C_FIELD(var_v1_2, f32 **, 4);
                if (temp_fv0 < var_fs0) {
                    var_fs0 = temp_fv0;
                    var_fp = var_a2 + 1;
                }
                temp_fv0_2 = *M2C_FIELD(var_v1_2, f32 **, 8);
                if (temp_fv0_2 < var_fs0) {
                    var_fs0 = temp_fv0_2;
                    var_fp = var_a2 + 2;
                }
                temp_fv0_3 = *M2C_FIELD(var_v1_2, f32 **, 0xC);
                if (temp_fv0_3 < var_fs0) {
                    var_fs0 = temp_fv0_3;
                    var_fp = var_a2 + 3;
                }
                var_a2 += 4;
                var_v1_2 += 0x10;
            }
if (var_a2 != temp_v1) goto __repair_rows;
        }
    }
    var_a0 = var_fp * 4;
    var_a1 = arg0 + var_a0;
    var_s4 = *var_a1;
    sp9B = 1;
    sp104 = var_s4;
    spB4 = __repair_fzero;
    spBC = __repair_fzero;
    spB8 = 1.0f;
    spA4 = 1; if ((s32) temp_v1 >= 2) {
s32 __block_var_s1;

        sp64 = (s32) temp_v1;
loop_19:
        var_fs0_2 = D_80252B0C;
        __block_var_s1 = 0;
        if (sp64 > 0) {
            var_s2 = 0;
            var_s3 = &sp7C;
            loop_1: {
                if (*var_s3 == 0) {
                    temp_v0_4 = *(s32 *)(arg0 + var_s2);
                    spA8 = M2C_FIELD(temp_v0_4, f32 *, 0) - M2C_FIELD(var_s4, f32 *, 0);
                    temp_s0 = &spC0 + (((__block_var_s1 * 3) << 2));
                    spB0 = __repair_fzero;
                    spAC = M2C_FIELD(temp_v0_4, f32 *, 4) - M2C_FIELD(var_s4, f32 *, 4);
                    if (func_80234D30(temp_s0, &spA8) != 0) {
                        temp_fv0_4 = func_80234BC0(&spB4, temp_s0);
                        if (temp_fv0_4 < var_fs0_2) {
                            var_fs0_2 = temp_fv0_4;
                            var_fp = __block_var_s1;
                        }
                    }
                }
                __block_var_s1 += 1;
                var_s2 += 4;
                (s8 *)var_s3 += 4;
            } if (__block_var_s1 != sp64) { goto loop_1; }
            var_a0 = var_fp * 4;
            var_a1 = arg0 + var_a0;
        }
        temp_v1_2 = *var_a1;
        if (temp_v1_2 != sp104) {
            f32 spB8_a1;
            M2C_FIELD((sp + (spA4 * 4)), M2C_UNK **, 0x104) = temp_v1_2;
            M2C_FIELD((sp + var_a0), s32 *, 0x7C) = 1;
            temp_v0_5 = &spC0 + (((var_fp * 3) << 2));
            temp_t4 = spA4 + 1;
            call_r = M2C_FIELD(temp_v0_5, f32 *, 0);
            var_s4 = temp_v1_2;
            spB4 = -call_r;
            spA4 = temp_t4;
            spB4 = __repair_fzero;
            sp9B += 1;
            spB8_a1 = -M2C_FIELD(temp_v0_5, f32 *, 4);
            if (temp_t4 != sp64) {
                goto loop_19;
            }
        }
    }
    temp_t0 = sp9B & 3;
    if ((s32) sp9B > 0) {
        spA4 = 0;
        if (temp_t0 != 0) {
            var_v0 = &(&sp104)[0];
            var_a1_2 = 0;
            var_v1_3 = arg0 + (0 * 4);
            loop_2: {
                temp_t8 = *var_v0;
                var_a1_2 += 1;
                var_v1_3 += 4;
                var_v0 += 1;
                M2C_FIELD(var_v1_3, M2C_UNK **, -4) = temp_t8;
            } if (temp_t0 != var_a1_2) { goto loop_2; }
            spA4 = var_a1_2;
            if (var_a1_2 != sp9B) {
                goto block_34;
            }
        } else {
block_34:
            var_v0 = &(&sp104)[spA4];
            var_v1_3 = arg0 + (spA4 * 4);
            loop_3: {
                temp_t5 = *var_v0;
                var_v0 += 4;
                var_v1_3 += 0x10;
                M2C_FIELD(var_v1_3, M2C_UNK **, -0x10) = temp_t5;
                M2C_FIELD(var_v1_3, s32 *, -0xC) = (s32) M2C_FIELD(var_v0, s32 *, -0xC);
                M2C_FIELD(var_v1_3, s32 *, -8) = (s32) M2C_FIELD(var_v0, s32 *, -8);
                M2C_FIELD(var_v1_3, s32 *, -4) = (s32) M2C_FIELD(var_v0, s32 *, -4);
            } if (var_v0 != &(&sp104)[sp9B]) { goto loop_3; }
        }
    }
    *arg1 = sp9B;
}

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

f32 func_8022AA40(f32, f32, s32, s32, s32);         /* extern */
M2C_UNK func_80231A24(M2C_UNK *);                   /* extern */
extern void *D_8024E710;
extern M2C_UNK D_80251C4C;

void func_80200C28(void *arg0, s32 arg1, f32 arg2) {
    M2C_UNK * __repair_hoisted;

    void *sp9C;
    s32 sp90;
    s32 sp8C;
    f32 sp78;
    s32 sp5C;
    f32 temp_fa1;
    f32 temp_fs3;
    f32 temp_ft4;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fa0;
    f32 var_fs0;
    f32 var_fs3;
    f32 var_ft5;
    f32 var_fv1;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_cond;
    s32 temp_ft3;
    s32 temp_ra;
    s32 temp_t7;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_a1;
    s32 var_a2;
    s32 var_a3;
    s32 var_t0;
    s32 var_t1;
    s32 var_t3;
    s32 var_t3_entry;
    s32 temp_a0 ;
    s32 temp_t5;
    u16 temp_t6;
    u16 temp_t7_2;
    void *temp_s4;
    void *temp_s7;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;
    u8 *var_s0;
    u8 *var_s1;
    u8 *var_s2;
    u8 *var_s6;
    void *var_t4;

    var_fs3 = arg2;
    temp_s7 = *(s32 *)(M2C_FIELD(D_8024E710, s32 *, 0x3C) + (arg1 * 4));
    if (temp_s7 == NULL) {
        func_80231A24(&D_80251C4C);
        return;
    }
    M2C_FIELD(arg0, u8 *, 0x11) = 0U;
    if (var_fs3 < 0.0f) {
        var_fs3 = (var_fs3 + 1.0f) - (f32) (s32) var_fs3;
    }
    if (var_fs3 > 1.0f) {
        var_fs3 -= (f32) (s32) var_fs3;
    }
    M2C_FIELD(arg0, u8 *, 0x10) = 0U;
    temp_fs3 = var_fs3 * (f32) (M2C_FIELD(temp_s7, u16 *, 2) - 1);
    M2C_FIELD(arg0, u8 *, 0x11) = (u8) M2C_FIELD(temp_s7, u8 *, 8);
    var_t4 = M2C_FIELD(temp_s7, M2C_UNK **, 0xC);
    var_s6 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
    var_s0 = M2C_FIELD(arg0, M2C_UNK **, 0);
    var_s1 = M2C_FIELD(arg0, M2C_UNK **, 4);
    var_s2 = M2C_FIELD(arg0, M2C_UNK **, 8);
    __repair_hoisted = M2C_FIELD(arg0, M2C_UNK **, 0);
    if (var_t4 != NULL) {
        var_t3_entry = sp5C;
        do {
            temp_t5 = M2C_FIELD(var_t4, u16 *, 6);
            temp_s4 = __repair_hoisted;
            if (temp_t5 == M2C_FIELD(temp_s7, u16 *, 2)) {
                var_a1 = (s32) temp_fs3;
            } else {
                temp_v0 = M2C_FIELD(var_t4, s32 *, 8);
                var_t1 = 0;
                var_a3 = 0;
                temp_ra = temp_t5 - 2;
                if (temp_v0 != 0) {
                    var_a1 = (s32) *(s32 *)(temp_v0 + (s32) temp_fs3);
                } else {
                    var_t0 = temp_ra;
                    if (temp_ra >= 0) {
                        temp_ft3 = (s32) temp_fs3;
do {
                        temp_t7 = (s32) (var_a3 + var_t0) / 2;
                        temp_v1 = M2C_FIELD(var_t4, s32 *, 0xC) + (temp_t7 * 2);
                        temp_a0 = M2C_FIELD(temp_v1, u16 *, 0);
                        var_t3 = temp_t7;
                        if ((temp_ft3 >= (s32) temp_a0) && (temp_ft3 < (s32) M2C_FIELD(temp_v1, u16 *, 2))) {
                            var_t1 = 1;
                        } else if (temp_ft3 < (s32) temp_a0) {
                            var_t0 = var_t3 - 1;
                        } else {
                            var_a3 = var_t3 + 1;
                        }
                        } while ((var_t0 >= var_a3) && (var_t1 == 0));
                    }
                    if (var_t1 != 0) {
                        var_a1 = var_t3;
                    } else {
                        var_a1 = temp_ra;
                    }
                }
            }
            temp_v0_2 = var_a1 + 1;
            if (temp_t5 == temp_v0_2) {
                var_a2 = temp_t5 - 1;
            } else {
                var_a2 = temp_v0_2;
            }
            temp_t7_2 = *(s32 *)(M2C_FIELD(var_t4, s32 *, 0xC) + (var_a1 * 2));
            var_fa0 = (f32) temp_t7_2;
            if ((s32) temp_t7_2 < 0) {
                var_fa0 += 4294967296.0f;
            }
            temp_t6 = *(s32 *)(M2C_FIELD(var_t4, s32 *, 0xC) + (var_a2 * 2));
            var_fv1 = (f32) temp_t6;
            if ((s32) temp_t6 < 0) {
                var_fv1 += 4294967296.0f;
            }
            if (var_fv1 == var_fa0) {
                var_ft5 = 1.0f;
                var_fs0 = 0.0f;
            } else {
                var_ft5 = (var_fv1 - temp_fs3) * (1.0f / (var_fv1 - var_fa0));
                var_fs0 = 1.0f - var_ft5;
            }
            temp_a0_2 = M2C_FIELD(var_t4, s32 *, 0x18);
            if ((temp_a0_2 != 0) && (temp_s4 != NULL)) {
                temp_v1_2 = temp_a0_2 + (var_a2 * 0x10);
                temp_v0_3 = temp_a0_2 + (var_a1 * 0x10);
                M2C_FIELD(var_s0, f32 *, 0) = (f32) ((M2C_FIELD(temp_v1_2, f32 *, 0) * var_fs0) + (M2C_FIELD(temp_v0_3, f32 *, 0) * var_ft5));
                M2C_FIELD(var_s0, f32 *, 4) = (f32) ((M2C_FIELD(temp_v1_2, f32 *, 4) * var_fs0) + (M2C_FIELD(temp_v0_3, f32 *, 4) * var_ft5));
                M2C_FIELD(var_s0, f32 *, 8) = (f32) ((M2C_FIELD(temp_v1_2, f32 *, 8) * var_fs0) + (M2C_FIELD(temp_v0_3, f32 *, 8) * var_ft5));
                M2C_FIELD(var_s0, f32 *, 0xC) = (f32) ((M2C_FIELD(temp_v1_2, f32 *, 0xC) * var_fs0) + (M2C_FIELD(temp_v0_3, f32 *, 0xC) * var_ft5));
                if (*(s32 *)(M2C_FIELD(var_t4, s32 *, 0x1C) + var_a1) != 0) {
                    temp_fv1 = M2C_FIELD(var_s0, f32 *, 0);
                    temp_fa1 = M2C_FIELD(var_s0, f32 *, 4);
                    temp_ft4 = M2C_FIELD(var_s0, f32 *, 8);
                    temp_fv0 = M2C_FIELD(var_s0, f32 *, 0xC);
                    sp78 = var_ft5;
                    sp9C = var_t4;
                    sp5C = var_t3;
                    sp8C = var_a2;
                    sp90 = var_a1;
                    temp_fv0_2 = func_8022AA40((temp_fv0 * temp_fv0) + ((temp_fv1 * temp_fv1) + (temp_fa1 * temp_fa1) + (temp_ft4 * temp_ft4)), temp_fa1, temp_a0_2, var_a1, var_a2);
                    temp_cond = temp_fv0_2 == 0.0f;
                    if (!temp_cond) {
                        temp_fv1_2 = 1.0f / temp_fv0_2;
                        M2C_FIELD(var_s0, f32 *, 0) = (f32) (M2C_FIELD(var_s0, f32 *, 0) * temp_fv1_2);
                        M2C_FIELD(var_s0, f32 *, 4) = (f32) (M2C_FIELD(var_s0, f32 *, 4) * temp_fv1_2);
                        M2C_FIELD(var_s0, f32 *, 8) = (f32) (M2C_FIELD(var_s0, f32 *, 8) * temp_fv1_2);
                        M2C_FIELD(var_s0, f32 *, 0xC) = (f32) (M2C_FIELD(var_s0, f32 *, 0xC) * temp_fv1_2);
                    }
                }
            } else if (temp_s4 != NULL) {
                M2C_FIELD(var_s0, f32 *, 0) = 0.0f;
                M2C_FIELD(var_s0, f32 *, 4) = 0.0f;
                M2C_FIELD(var_s0, f32 *, 8) = 0.0f;
                M2C_FIELD(var_s0, f32 *, 0xC) = 1.0f;
            }
            temp_a0_3 = M2C_FIELD(var_t4, s32 *, 0x10);
            temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 4);
            if ((temp_a0_3 != 0) && (temp_v0_4 != NULL)) {
                temp_v0_5 = temp_a0_3 + (var_a1 * 0xC);
                temp_v1_3 = temp_a0_3 + (var_a2 * 0xC);
                M2C_FIELD(var_s1, f32 *, 0) = (f32) ((M2C_FIELD(temp_v1_3, f32 *, 0) * var_fs0) + (M2C_FIELD(temp_v0_5, f32 *, 0) * var_ft5));
                M2C_FIELD(var_s1, f32 *, 4) = (f32) ((M2C_FIELD(temp_v1_3, f32 *, 4) * var_fs0) + (M2C_FIELD(temp_v0_5, f32 *, 4) * var_ft5));
                M2C_FIELD(var_s1, f32 *, 8) = (f32) ((M2C_FIELD(temp_v1_3, f32 *, 8) * var_fs0) + (M2C_FIELD(temp_v0_5, f32 *, 8) * var_ft5));
            } else if (temp_v0_4 != NULL) {
                M2C_FIELD(var_s1, f32 *, 0) = 0.0f;
                M2C_FIELD(var_s1, f32 *, 4) = 0.0f;
                M2C_FIELD(var_s1, f32 *, 8) = 0.0f;
            }
            temp_a0_4 = M2C_FIELD(var_t4, s32 *, 0x14);
            temp_v0_6 = M2C_FIELD(arg0, M2C_UNK **, 8);
            if ((temp_a0_4 != 0) && (temp_v0_6 != NULL)) {
                temp_v0_7 = temp_a0_4 + (var_a1 * 0xC);
                temp_v1_4 = temp_a0_4 + (var_a2 * 0xC);
                M2C_FIELD(var_s2, f32 *, 0) = (f32) ((M2C_FIELD(temp_v1_4, f32 *, 0) * var_fs0) + (M2C_FIELD(temp_v0_7, f32 *, 0) * var_ft5));
                M2C_FIELD(var_s2, f32 *, 4) = (f32) ((M2C_FIELD(temp_v1_4, f32 *, 4) * var_fs0) + (M2C_FIELD(temp_v0_7, f32 *, 4) * var_ft5));
                M2C_FIELD(var_s2, f32 *, 8) = (f32) ((M2C_FIELD(temp_v1_4, f32 *, 8) * var_fs0) + (M2C_FIELD(temp_v0_7, f32 *, 8) * var_ft5));
            } else if (temp_v0_6 != NULL) {
                M2C_FIELD(var_s2, f32 *, 0) = 1.0f;
                M2C_FIELD(var_s2, f32 *, 4) = 1.0f;
                M2C_FIELD(var_s2, f32 *, 8) = 1.0f;
            }
            var_s6 += 1;
            var_s0 += 0x10;
            M2C_FIELD(var_s6, s8 *, -1) = (s8) M2C_FIELD(var_t4, u16 *, 4);
            var_s1 += 0xC;
            var_s2 += 0xC;
            M2C_FIELD(arg0, u8 *, 0x10) = (u8) (M2C_FIELD(arg0, u8 *, 0x10) + 1);
            var_t4 = M2C_FIELD(var_t4, M2C_UNK **, 0);
        } while (var_t4 != NULL);
        sp5C = var_t3;
    }
}

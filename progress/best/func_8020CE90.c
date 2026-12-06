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

void func_8020CE90(u8 *arg0, s32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7) {
    s32 unset_t6;
    f32 sp40;
    f32 sp3C;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_fs4;
    f32 temp_fs5;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_fv1;
    f32 var_ft0;
    f32 var_ft0_2;
    f32 var_ft0_3;
    f32 var_ft0_4;
    f32 var_ft1;
    f32 var_ft1_2;
    f32 var_ft1_3;
    f32 var_ft2;
    f32 var_ft2_2;
    f32 var_ft2_3;
    f32 var_ft3;
    f32 var_ft3_2;
    f32 var_ft3_3;
    f32 var_ft3_4;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f32 var_fv0_5;
    f32 var_fv0_6;
    f32 var_fv0_7;
    f32 var_fv0_8;
    u16 temp_a2;
    u16 temp_t0;
    u16 temp_v1;
    u8 temp_t1;
    u8 temp_t1_2;
    u8 temp_t1_3;
    u8 temp_t2;
    u8 temp_t2_2;
    u8 temp_t4;
    u8 temp_t5;
    u8 temp_t5_2;
    u8 temp_t5_3;
    u8 temp_t6;
    u8 temp_t6_2;
    u8 temp_t6_3;
    u8 temp_t7;
    u8 temp_t9;
    void *temp_a2_2;
    void *var_v0;

    temp_ft4 = arg5 * arg5 * arg5;
    var_v0 = NULL;
    temp_fs5 = (1.0f - temp_ft4) * 255.0f * arg2;
    temp_ft5 = arg6 * arg6 * arg6;
    sp40 = (1.0f - temp_ft5) * 255.0f * arg3;
    temp_fs3 = arg7 * arg7 * arg7;
    sp3C = (1.0f - temp_fs3) * 255.0f * arg4;
    temp_fs1 = (1.0f - arg5) * 255.0f * arg2;
    temp_fs2 = (1.0f - arg6) * 255.0f * arg3;
    temp_fs4 = (1.0f - arg7) * 255.0f * arg4;
    if (arg1 > 0) {
        if (arg1 & 1) {
            temp_a2 = M2C_FIELD(arg0, u16 *, 6);
            var_v0 = arg0;
            if (temp_a2 != 0) {
                temp_t6 = M2C_FIELD(var_v0, u8 *, 0xC);
                var_ft2 = (f32) temp_t6;
                if ((s32) temp_t6 < 0) {
                    var_ft2 += 4294967296.0f;
                }
                var_fv0 = (arg5 * var_ft2) + temp_fs1;
            } else {
                temp_t7 = M2C_FIELD(var_v0, u8 *, 0xC);
                var_ft3 = (f32) temp_t7;
                if ((s32) temp_t7 < 0) {
                    var_ft3 += 4294967296.0f;
                }
                var_fv0 = (temp_ft4 * var_ft3) + temp_fs5;
            }
            M2C_FIELD(var_v0, u8 *, 0xC) = (u8) (s32) var_fv0;
            if (temp_a2 != 0) {
                temp_t1 = M2C_FIELD(var_v0, u8 *, 0xD);
                var_ft3_2 = (f32) temp_t1;
                if ((s32) temp_t1 < 0) {
                    var_ft3_2 += 4294967296.0f;
                }
                var_fv0_2 = (arg6 * var_ft3_2) + temp_fs2;
            } else {
                temp_t2 = M2C_FIELD(var_v0, u8 *, 0xD);
                var_ft0 = (f32) temp_t2;
                if ((s32) temp_t2 < 0) {
                    var_ft0 += 4294967296.0f;
                }
                var_fv0_2 = (temp_ft5 * var_ft0) + sp40;
            }
            M2C_FIELD(var_v0, u8 *, 0xD) = (u8) (s32) var_fv0_2;
            if (temp_a2 != 0) {
                temp_t5 = M2C_FIELD(var_v0, u8 *, 0xE);
                var_ft1 = (f32) temp_t5;
                if ((s32) temp_t5 < 0) {
                    var_ft1 += 4294967296.0f;
                }
                var_fv0_3 = (arg7 * var_ft1) + temp_fs4;
            } else {
                temp_t6_2 = M2C_FIELD(var_v0, u8 *, 0xE);
                var_ft2_2 = (f32) temp_t6_2;
                if ((s32) temp_t6_2 < 0) {
                    var_ft2_2 += 4294967296.0f;
                }
                var_fv0_3 = (temp_fs3 * var_ft2_2) + sp3C;
            }
            M2C_FIELD(arg0, u8 *, 0xE) = (u8) (s32) var_fv0_3;
            if ((s32)var_v0 != (s32)arg1) {
                goto loop_24;
            }
        } else {
            do {
loop_24:
                temp_a2_2 = ((s32) var_v0 * 0x10) + arg0;
                temp_a2 = M2C_FIELD(temp_a2_2, u16 *, 6);
                if (temp_a2 != 0) {
                    temp_t1_2 = M2C_FIELD(temp_a2_2, u8 *, 0xC);
                    var_ft3_3 = (f32) temp_t1_2;
                    if ((s32) temp_t1_2 < 0) {
                        var_ft3_3 += 4294967296.0f;
                    }
                    var_fv0_4 = (arg5 * var_ft3_3) + temp_fs1;
                } else {
                    temp_t2_2 = M2C_FIELD(temp_a2_2, u8 *, 0xC);
                    var_ft0_2 = (f32) temp_t2_2;
                    if ((s32) temp_t2_2 < 0) {
                        var_ft0_2 += 4294967296.0f;
                    }
                    var_fv0_4 = (temp_ft4 * var_ft0_2) + temp_fs5;
                }
                M2C_FIELD(temp_a2_2, u8 *, 0xC) = (u8) (s32) var_fv0_4;
                if (temp_a2 != 0) {
                    temp_t5_2 = M2C_FIELD(temp_a2_2, u8 *, 0xD);
                    var_ft0_3 = (f32) temp_t5_2;
                    if ((s32) temp_t5_2 < 0) {
                        var_ft0_3 += 4294967296.0f;
                    }
                    var_fv0_5 = (arg6 * var_ft0_3) + temp_fs2;
                } else {
                    temp_t6_3 = M2C_FIELD(temp_a2_2, u8 *, 0xD);
                    var_ft1_2 = (f32) temp_t6_3;
                    if ((s32) temp_t6_3 < 0) {
                        var_ft1_2 += 4294967296.0f;
                    }
                    var_fv0_5 = (temp_ft5 * var_ft1_2) + sp40;
                }
                M2C_FIELD(temp_a2_2, u8 *, 0xD) = (u8) (s32) var_fv0_5;
                if (temp_a2 != 0) {
                    if ((s32) M2C_FIELD(temp_a2_2, u8 *, 0xE) < 0) {

                    }
                } else if ((s32) M2C_FIELD(temp_a2_2, u8 *, 0xE) < 0) {

                }
                temp_fv1 = (f32) unset_t6;
                temp_t0 = M2C_FIELD((s32)arg3, u16 *, 6);
                if (temp_t0 != 0) {
                    var_fv0_6 = (arg5 * temp_fv1) + temp_fs1;
                } else {
                    var_fv0_6 = (temp_ft4 * temp_fv1) + temp_fs5;
                }
                M2C_FIELD((s32)arg3, s8 *, 0xC) = (s8) (s32) var_fv0_6;
                if (temp_t0 != 0) {
                    temp_t9 = M2C_FIELD((s32)arg3, u8 *, 0xD);
                    var_ft1_3 = (f32) temp_t9;
                    if ((s32) temp_t9 < 0) {
                        var_ft1_3 += 4294967296.0f;
                    }
                    var_fv0_7 = (arg6 * var_ft1_3) + temp_fs2;
                } else {
                    temp_t1_3 = M2C_FIELD((s32)arg3, u8 *, 0xD);
                    var_ft2_3 = (f32) temp_t1_3;
                    if ((s32) temp_t1_3 < 0) {
                        var_ft2_3 += 4294967296.0f;
                    }
                    var_fv0_7 = (temp_ft5 * var_ft2_3) + sp40;
                }
                M2C_FIELD((s32)arg3, u8 *, 0xD) = (u8) (s32) var_fv0_7;
                if (temp_t0 != 0) {
                    temp_t4 = M2C_FIELD((s32)arg3, u8 *, 0xE);
                    var_ft3_4 = (f32) temp_t4;
                    if ((s32) temp_t4 < 0) {
                        var_ft3_4 += 4294967296.0f;
                    }
                    var_fv0_8 = (arg7 * var_ft3_4) + temp_fs4;
                } else {
                    temp_t5_3 = M2C_FIELD((s32)arg3, u8 *, 0xE);
                    var_ft0_4 = (f32) temp_t5_3;
                    if ((s32) temp_t5_3 < 0) {
                        var_ft0_4 += 4294967296.0f;
                    }
                    var_fv0_8 = (temp_fs3 * var_ft0_4) + sp3C;
                }
                M2C_FIELD((s32)arg3, u8 *, 0xE) = (u8) (s32) var_fv0_8;
            } while ((s32)var_v0 != (s32)arg1);
        }
    }
}

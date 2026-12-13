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
    f32 __repair_pin_0;
    f32 __repair_pin_1;
    f32 __repair_pin_2;
    s32 once_0;
    f32 sp3C[2];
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
    u8 temp_t1_2;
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
    void *var_v0;

    var_v0 = NULL;
    sp3C[1] = (1.0f - (arg6 * arg6 * arg6)) * 255.0f * arg3;
    sp3C[0] = (1.0f - (arg7 * arg7 * arg7)) * 255.0f * arg4;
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
join_0:
              M2C_FIELD(var_v0, u8 *, 0xC) = (u8) (s32) ((arg5 * var_ft2) + (((__repair_pin_0 = 1.0f) - arg5) * (__repair_pin_1 = 255.0f) * arg2));
            do { once_0 = 0; } while (0); if (once_0) goto join_0;
            } else {
                temp_t7 = M2C_FIELD(var_v0, u8 *, 0xC);
                var_ft3 = (f32) temp_t7;
                if ((s32) temp_t7 < 0) {
                    var_ft3 += 4294967296.0f;
                }
              M2C_FIELD(var_v0, u8 *, 0xC) = (u8) (((arg5 * arg5 * arg5) * var_ft3) + ((1.0f - (arg5 * arg5 * arg5)) * 255.0f * arg2));
            }
            
            if (temp_a2 != 0) {
                var_ft3_2 = (f32) (M2C_FIELD(var_v0, u8 *, 0xD));
                if ((s32) (M2C_FIELD(var_v0, u8 *, 0xD)) < 0) {
                    var_ft3_2 += 4294967296.0f;
                }
                var_fv0_2 = (arg6 * var_ft3_2) + ((1.0f - arg6) * 255.0f * arg3);
            } else {
                temp_t2 = M2C_FIELD(var_v0, u8 *, 0xD);
                var_ft0 = (f32) temp_t2;
                if ((s32) temp_t2 < 0) {
                    var_ft0 += 4294967296.0f;
                }
                var_fv0_2 = ((arg6 * arg6 * arg6) * var_ft0) + sp3C[1];
            }
            M2C_FIELD(var_v0, u8 *, 0xD) = (u8) (s32) var_fv0_2;
            if (temp_a2 != 0) {
                temp_t5 = M2C_FIELD(var_v0, u8 *, 0xE);
                var_ft1 = (f32) temp_t5;
                if ((s32) temp_t5 < 0) {
                    var_ft1 += 4294967296.0f;
                }
                var_fv0_3 = (arg7 * var_ft1) + ((1.0f - arg7) * 255.0f * arg4);
            } else {
                temp_t6_2 = M2C_FIELD(var_v0, u8 *, 0xE);
                var_ft2_2 = (f32) temp_t6_2;
                if ((s32) temp_t6_2 < 0) {
                    var_ft2_2 += 4294967296.0f;
                }
                var_fv0_3 = ((arg7 * arg7 * arg7) * var_ft2_2) + sp3C[0];
            }
            M2C_FIELD(arg0, u8 *, 0xE) = (u8) (s32) var_fv0_3;
            if ((s32)var_v0 != (s32)arg1) {
                goto loop_24;
            }
        } else {
            do {
loop_24:
                temp_a2 = M2C_FIELD((((s32) var_v0 * 0x10) + arg0), u16 *, 6);
                if (temp_a2 != 0) {
                    temp_t1_2 = M2C_FIELD((((s32) var_v0 * 0x10) + arg0), u8 *, 0xC);
                    var_ft3_3 = (f32) temp_t1_2;
                    if ((s32) temp_t1_2 < 0) {
                        var_ft3_3 += (__repair_pin_2 = 4294967296.0f);
                    }
                    var_fv0_4 = (arg5 * var_ft3_3) + (((__repair_pin_0 = 1.0f) - arg5) * (__repair_pin_1 = 255.0f) * arg2);
                } else {
                    temp_t2_2 = M2C_FIELD((((s32) var_v0 * 0x10) + arg0), u8 *, 0xC);
                    var_ft0_2 = (f32) temp_t2_2;
                    if ((s32) temp_t2_2 < 0) {
                        var_ft0_2 += (__repair_pin_2 = 4294967296.0f);
                    }
                    var_fv0_4 = ((arg5 * arg5 * arg5) * var_ft0_2) + (((__repair_pin_0 = 1.0f) - (arg5 * arg5 * arg5)) * (__repair_pin_1 = 255.0f) * arg2);
                }
                M2C_FIELD((((s32) var_v0 * 0x10) + arg0), u8 *, 0xC) = (u8) (s32) var_fv0_4;
                if (temp_a2 != 0) {
                    temp_t5_2 = M2C_FIELD((((s32) var_v0 * 0x10) + arg0), u8 *, 0xD);
                    var_ft0_3 = (f32) temp_t5_2;
                    if ((s32) temp_t5_2 < 0) {
                        var_ft0_3 += (__repair_pin_2 = 4294967296.0f);
                    }
                    var_fv0_5 = (arg6 * var_ft0_3) + (((__repair_pin_0 = 1.0f) - arg6) * (__repair_pin_1 = 255.0f) * arg3);
                } else {
                    temp_t6_3 = M2C_FIELD((((s32) var_v0 * 0x10) + arg0), u8 *, 0xD);
                    var_ft1_2 = (f32) temp_t6_3;
                    if ((s32) temp_t6_3 < 0) {
                        var_ft1_2 += (__repair_pin_2 = 4294967296.0f);
                    }
                    var_fv0_5 = ((arg6 * arg6 * arg6) * var_ft1_2) + sp3C[1];
                }
                M2C_FIELD((((s32) var_v0 * 0x10) + arg0), u8 *, 0xD) = (u8) (s32) var_fv0_5;
                if (temp_a2 != 0) {
                    if ((s32) M2C_FIELD((((s32) var_v0 * 0x10) + arg0), u8 *, 0xE) < 0) {
                    }
                } else if ((s32) M2C_FIELD((((s32) var_v0 * 0x10) + arg0), u8 *, 0xE) < 0) {
                }
                temp_t0 = M2C_FIELD((s32)arg3, u16 *, 6);
                if (temp_t0 != 0) {
                    var_fv0_6 = (arg5 * ((f32) arg1)) + (((__repair_pin_0 = 1.0f) - arg5) * (__repair_pin_1 = 255.0f) * arg2);
                } else {
                    var_fv0_6 = ((arg5 * arg5 * arg5) * ((f32) arg1)) + (((__repair_pin_0 = 1.0f) - (arg5 * arg5 * arg5)) * (__repair_pin_1 = 255.0f) * arg2);
                }
                M2C_FIELD((s32)arg3, s8 *, 0xC) = (s8) (s32) var_fv0_6;
                if (temp_t0 != 0) {
                    temp_t9 = M2C_FIELD((s32)arg3, u8 *, 0xD);
                    var_ft1_3 = (f32) temp_t9;
                    if ((s32) temp_t9 < 0) {
                        var_ft1_3 += (__repair_pin_2 = 4294967296.0f);
                    }
                    var_fv0_7 = (arg6 * var_ft1_3) + (((__repair_pin_0 = 1.0f) - arg6) * (__repair_pin_1 = 255.0f) * arg3);
                } else {
                    temp_t9 = M2C_FIELD((s32)arg3, u8 *, 0xD);
                    var_ft2_3 = (f32) temp_t9;
                    if ((s32) temp_t9 < 0) {
                        var_ft2_3 += (__repair_pin_2 = 4294967296.0f);
                    }
                    var_fv0_7 = ((arg6 * arg6 * arg6) * var_ft2_3) + sp3C[1];
                }
                M2C_FIELD((s32)arg3, u8 *, 0xD) = (u8) (s32) var_fv0_7;
                if (temp_t0 != 0) {
                    temp_t4 = M2C_FIELD((s32)arg3, u8 *, 0xE);
                    var_ft3_4 = (f32) temp_t4;
                    if ((s32) temp_t4 < 0) {
                        var_ft3_4 += (__repair_pin_2 = 4294967296.0f);
                    }
                    var_fv0_8 = (arg7 * var_ft3_4) + (((__repair_pin_0 = 1.0f) - arg7) * (__repair_pin_1 = 255.0f) * arg4);
                } else {
                    temp_t5_3 = M2C_FIELD((s32)arg3, u8 *, 0xE);
                    var_ft0_4 = (f32) temp_t5_3;
                    if ((s32) temp_t5_3 < 0) {
                        var_ft0_4 += (__repair_pin_2 = 4294967296.0f);
                    }
                    var_fv0_8 = ((arg7 * arg7 * arg7) * var_ft0_4) + sp3C[0];
                }
                M2C_FIELD((s32)arg3, u8 *, 0xE) = (u8) (s32) var_fv0_8;
            } while ((s32)var_v0 != (s32)arg1);
        }
    }
}

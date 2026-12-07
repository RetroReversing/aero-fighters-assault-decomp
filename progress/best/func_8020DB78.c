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

void func_8020DB78(s32 arg0_in, s32 arg1, s32 arg2, u8 *arg3, f32 arg4, f32 arg5, f32 arg6) {
  s32 arg0;
                                f32 __repair_var_fv1_var_ft5_2;
                                f32 __repair_var_fv1_var_ft5_3;
                                f32 __repair_var_fv1_var_ft5_4;
                                f32 __repair_var_fv1_var_ft5_5;
    s32 unset_t4;
    s32 unset_t3;
    s32 unset_t6;
    s32 unset_t8;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_ft0;
    f32 temp_ft4;
    f32 var_ft4;
    f32 var_ft4_2;
    f32 var_ft5_2;
    f32 var_ft5_3;
    f32 var_ft5_4;
    f32 var_ft5_5;
    f32 var_ft5_6;
    f32 var_ft5_7;
    f32 var_ft5_8;
    f32 var_ft5_9;
    f32 var_fv0;
    f32 var_fv0_10;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f32 var_fv0_5;
    f32 var_fv0_6;
    f32 var_fv0_7;
    f32 var_fv0_8;
    f32 var_fv0_9;
    f32 var_fv1;
    int temp_t2 ;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a1_8;
    s32 temp_a1_9;
    s32 temp_a2;
    s32 temp_a2_3;
    s32 temp_a2_4;
    s32 temp_ft2;
    s32 temp_ft3;
    s32 temp_ft3_2;
    s32 temp_ft4_2;
    s32 temp_ft4_3;
    s32 temp_t2_2;
    s32 temp_t2_3;
    s32 temp_t2_4;
    s32 temp_t2_5;
    s32 temp_t3;
    s32 temp_t3_2;
    s32 temp_t4;
    s32 temp_t4_4;
    s32 temp_t5;
    s32 temp_t5_2;
    s32 temp_t7;
    s32 temp_t9;
    s32 temp_t9_2;
    s32 temp_t9_3;
    s32 temp_v1;
    s32 temp_v1_3;
    s32 temp_v1_8;
    s32 var_ft5;
    s32 var_t9;
    s32 var_v0;
    s32 var_v0_10;
    s32 var_v0_11;
    s32 var_v0_2;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v0_6;
    s32 var_v0_7;
    s32 var_v0_8;
    s32 var_v0_9;
    s8 temp_a1_10;
    s8 temp_a1_11;
    s8 temp_a1_13;
    s8 temp_a1_4;
    s8 temp_a1_5;
    s8 temp_t0_11;
    s8 temp_t0_5;
    s8 temp_t0_7;
    s8 temp_t0_9;
    s8 temp_t1_10;
    s8 temp_t1_4;
    s8 temp_t1_6;
    s8 temp_t1_8;
    s8 temp_v1_10;
    s8 temp_v1_12;
    s8 temp_v1_5;
    s8 temp_v1_7;
    u16 *var_a1;
    u16 *var_a1_3;
    u16 *var_a1_9;
    s32 temp_a2_2 ;
    s32 temp_a2_2_b1;
    s32 temp_t0 ;
    s32 temp_t0_2 ;
    s32 temp_t0_3 ;
    s32 temp_t4_2 ;
    s32 temp_t7_2 ;
    s32 temp_v0 ;
    s32 temp_v1_2 ;
    s32 var_a2 ;
    s32 var_a2_2 ;
    
    s32 var_v0_3 ;
    s32 var_v1 ;
    u8 *temp_a0_2;
    u8 *temp_a0_3;
    u8 *temp_a0_4;
    u8 *temp_a0_5;
    u8 *temp_a0_6;
    u8 *var_a0;
    u8 *var_a0_2;
    u8 *var_a0_3;
    u8 *var_a0_4;
    u8 *var_a0_5;
    u8 *var_a0_6;
    u8 *var_a0_7;
    u8 *var_a0_8;
    u8 temp_a1_12;
    u8 temp_a1_6;
    u8 temp_a1_7;
    u8 temp_t0_10;
    u8 temp_t0_4;
    u8 temp_t0_6;
    u8 temp_t0_8;
    u8 temp_t1;
    u8 temp_t1_2;
    u8 temp_t1_3;
    u8 temp_t1_5;
    u8 temp_t1_7;
    u8 temp_t1_9;
    u8 temp_t2_6;
    u8 temp_t4_3;
    u8 temp_v1_11;
    u8 temp_v1_4;
    u8 temp_v1_6;
    u8 temp_v1_9;
    u8 var_a1_11;
    u8 var_a1_12;
    u8 var_a1_5;
    u8 var_a1_6;
    u8 var_a1_7;
    u8 var_a1_8;
    u8 var_t0;
    u8 var_v1_2;
    void *temp_a0;
    u8 *temp_a1;
    u8 *var_a1_10;
    u8 *var_a1_2;
    u8 *var_a1_4;
  arg0_in = 0;
  arg0 = arg0_in;

    if (arg5 < arg4) {
        if (arg6 < arg4) {
            var_fv1 = arg4;
        } else {
            var_fv1 = arg6;
        }
    } else if (arg6 < arg5) {
        var_fv1 = arg5;
    } else {
        var_fv1 = arg6;
    }
    if (arg0 != 1) {
        if (arg0 != 2) {
            /*__repair_loop_weight*/do { var_v0 -= 1; } while (0);
            if ((arg0 == 4) && (temp_v1 = arg2 / 2, temp_a2 = temp_v1 & 3, (temp_v1 > 0))) {
                if (temp_a2 != 0) {
                    temp_t2 = (0 * 2); var_a1 = arg3 + temp_t2;
                    var_a2 = *var_a1;
                    do { var_v0 = 1; } while (0);
                    var_ft5 = (s32) (var_a2 & 0xF800) >> 0xB;
                    var_t9 = var_a2 & 0x7C0;
                    if (temp_a2 != 1) {
                        loop_0: {
                            temp_ft2 = (s32) (var_a2 & 0x3E) >> 1;
                            temp_t5 = var_a2 & 1;
                            var_a2 = M2C_FIELD(var_a1, u16 *, 2);
                            do { var_v0 += 1; } while (0);
                            do { var_a1 += 2; } while (0);
                            temp_t2 = temp_t5 | ((s32) ((f32) var_ft5 * arg4) << 0xB) | ((s32) ((f32) (var_t9 >> 6) * arg5) << 6) | ((s32) ((f32) temp_ft2 * arg6) * 2);
                            var_ft5 = (s32) (var_a2 & 0xF800) >> 0xB;
                            M2C_FIELD(var_a1, u16 *, -2) = temp_t2;
                            var_t9 = var_a2 & 0x7C0;
                        } if (temp_a2 != var_v0) { goto loop_0; }
                    }
                    M2C_FIELD((var_a1 + 2), u16 *, -2) = (s16) ((var_a2 & 1) | ((s32) ((f32) var_ft5 * arg4) << 0xB) | ((s32) ((f32) (var_t9 >> 6) * arg5) << 6) | ((s32) ((f32) ((s32) (var_a2 & 0x3E) >> 1) * arg6) * 2));
                    if (var_v0 != temp_v1) {
                        goto block_15;
                    }
                } else {
block_15:
                    var_a1_2 = arg3 + (var_v0 * 2);
                    do {
                        temp_a2_2 = M2C_FIELD(var_a1_2, u16 *, 0);
                        temp_v0 = M2C_FIELD(var_a1_2, u16 *, 2);
                        temp_v1_2 = M2C_FIELD(var_a1_2, u16 *, 4);
                        temp_ft3 = (s32) (temp_a2_2 & 0x3E) >> 1;
                        temp_ft4 = (f32) ((s32) (temp_a2_2 & 0x7C0) >> 6);
                        temp_ft0 = (f32) ((s32) (temp_a2_2 & 0xF800) >> 0xB) * arg4;
                        temp_t3 = temp_a2_2 & 1;
                        temp_a2_2_b1 = M2C_FIELD(var_a1_2, u16 *, 6);
                        do { var_a1_2 += 8; } while (0);
                        M2C_FIELD(var_a1_2, u16 *, -8) = (s16) (temp_t3 | ((s32) temp_ft0 << 0xB) | ((s32) (temp_ft4 * arg5) << 6) | ((s32) ((f32) temp_ft3 * arg6) * 2));
                        M2C_FIELD(var_a1_2, u16 *, -6) = (s16) ((temp_v0 & 1) | ((s32) ((f32) ((s32) (temp_v0 & 0xF800) >> 0xB) * arg4) << 0xB) | ((s32) ((f32) ((s32) (temp_v0 & 0x7C0) >> 6) * arg5) << 6) | ((s32) ((f32) ((s32) (temp_v0 & 0x3E) >> 1) * arg6) * 2));
                        M2C_FIELD(var_a1_2, u16 *, -4) = (s16) ((temp_v1_2 & 1) | ((s32) ((f32) ((s32) (temp_v1_2 & 0xF800) >> 0xB) * arg4) << 0xB) | ((s32) ((f32) ((s32) (temp_v1_2 & 0x7C0) >> 6) * arg5) << 6) | ((s32) ((f32) ((s32) (temp_v1_2 & 0x3E) >> 1) * arg6) * 2));
                        M2C_FIELD(var_a1_2, u16 *, -2) = (s16) ((temp_a2_2_b1 & 1) | ((s32) ((f32) ((s32) (temp_a2_2_b1 & 0xF800) >> 0xB) * arg4) << 0xB) | ((s32) ((f32) ((s32) (temp_a2_2_b1 & 0x7C0) >> 6) * arg5) << 6) | ((s32) ((f32) ((s32) (temp_a2_2_b1 & 0x3E) >> 1) * arg6) * 2));
                    } while (var_a1_2 != ((temp_v1 * 2) + arg3));
                }
            }
        } else if (arg1 != 4) {
            if (arg1 != 8) {
                do { var_v0_2 = 0; } while (0);
                if (arg1 != 0x10) {
                    return;
                }
                temp_v1_3 = arg2 / 2;
                temp_a2_3 = temp_v1_3 & 3;
                if (temp_v1_3 > 0) {
                    if (temp_a2_3 != 0) {
                        var_a1_3 = arg3 + (0 * 2);
                        var_a2_2 = *var_a1_3;
                        do { var_v0_2 = 1; } while (0);
                        var_ft5_2 = (f32) ((s32) (var_a2_2 & 0xFF00) >> 8);
                        if (temp_a2_3 != 1) {
                            do {
                                temp_t2_2 = var_a2_2 & 0xFF;
                                var_a2_2 = M2C_FIELD(var_a1_3, u16 *, 2);
                                do { var_v0_2 += 1; } while (0);
                                do { var_a1_3 += 2; } while (0);
                                __repair_var_fv1_var_ft5_2 = var_fv1 * var_ft5_2;
                                __repair_var_fv1_var_ft5_3 = var_fv1 * var_ft5_3;
                                __repair_var_fv1_var_ft5_4 = var_fv1 * var_ft5_4;
                                __repair_var_fv1_var_ft5_5 = var_fv1 * var_ft5_5;
                                temp_ft4_2 = (s32) __repair_var_fv1_var_ft5_2;
                                var_ft5_2 = (f32) ((s32) (var_a2_2 & 0xFF00) >> 8);
                                M2C_FIELD(var_a1_3, u16 *, -2) = (s16) (temp_t2_2 | (temp_ft4_2 << 8));
                            } while (temp_a2_3 != var_v0_2);
                        }
                        M2C_FIELD((var_a1_3 + 2), u16 *, -2) = (s16) ((var_a2_2 & 0xFF) | ((s32) __repair_var_fv1_var_ft5_2 << 8));
                        if (var_v0_2 != temp_v1_3) {
                            goto block_43;
                        }
                    } else {
block_43:
                        temp_a1 = arg3 + (var_v0_2 * 2);
                        temp_a0 = (temp_v1_3 * 2) + arg3;
                        temp_v1_3 = M2C_FIELD(temp_a1, u16 *, 0);
                        var_v0_3 = M2C_FIELD(temp_a1, u16 *, 2);
                        var_a1_4 = temp_a1 + 8;
                        var_v1 = M2C_FIELD(var_a1_4, u16 *, -4);
                        var_ft4 = var_fv1 * (f32) ((s32) (temp_v1_3 & 0xFF00) >> 8);
                        var_ft5_3 = (f32) ((s32) (var_v0_3 & 0xFF00) >> 8);
                        if (var_a1_4 != temp_a0) {
                            do {
                                temp_t0_2 = M2C_FIELD(var_a1_4, u16 *, -2);
                                temp_t5_2 = temp_v1_3 & 0xFF;
                                temp_v1_3 = M2C_FIELD(var_a1_4, u16 *, 0);
                                M2C_FIELD(var_a1_4, u16 *, -8) = (s16) (temp_t5_2 | ((s32) var_ft4 << 8));
                                temp_t2_3 = var_v0_3 & 0xFF;
                                var_v0_3 = M2C_FIELD(var_a1_4, u16 *, 2);
                                M2C_FIELD(var_a1_4, u16 *, -6) = (s16) (temp_t2_3 | ((s32) __repair_var_fv1_var_ft5_3 << 8));
                                temp_t4 = temp_t0_2 & 0xFF;
                                M2C_FIELD(var_a1_4, u16 *, -4) = (s16) ((var_v1 & 0xFF) | ((s32) (var_fv1 * (f32) ((s32) (var_v1 & 0xFF00) >> 8)) << 8));
                                temp_ft3_2 = (s32) (var_fv1 * (f32) ((s32) (temp_t0_2 & 0xFF00) >> 8));
                                var_ft4 = var_fv1 * (f32) ((s32) (temp_v1_3 & 0xFF00) >> 8);
                                do { var_a1_4 += 8; } while (0);
                                var_v1 = M2C_FIELD(var_a1_4, u16 *, -4);
                                var_ft5_3 = (f32) ((s32) (var_v0_3 & 0xFF00) >> 8);
                                M2C_FIELD(var_a1_4, u16 *, -0xA) = (s16) (temp_t4 | (temp_ft3_2 << 8));
                            } while (var_a1_4 != temp_a0);
                        }
                        temp_t0_3 = M2C_FIELD(var_a1_4, u16 *, -2);
                        M2C_FIELD(var_a1_4, u16 *, -8) = (s16) ((temp_v1_3 & 0xFF) | ((s32) var_ft4 << 8));
                        M2C_FIELD(var_a1_4, u16 *, -6) = (s16) ((var_v0_3 & 0xFF) | ((s32) __repair_var_fv1_var_ft5_3 << 8));
                        M2C_FIELD(var_a1_4, u16 *, -4) = (s16) ((var_v1 & 0xFF) | ((s32) (var_fv1 * (f32) ((s32) (var_v1 & 0xFF00) >> 8)) << 8));
                        M2C_FIELD(var_a1_4, u16 *, -2) = (u16) ((temp_t0_3 & 0xFF) | ((s32) (var_fv1 * (f32) ((s32) (temp_t0_3 & 0xFF00) >> 8)) << 8));
                    }
                }
            } else {
                do { var_v0_4 = 0; } while (0);
                if (arg2 > 0) {
                    temp_a1_2 = arg2 & 3;
                    if (temp_a1_2 != 0) {
                        var_a0 = arg3;
                        var_a1_5 = *var_a0;
                        do { var_v0_4 = 1; } while (0);
                        var_ft5_4 = (f32) ((s32) (var_a1_5 & 0xF0) >> 4);
                        if (temp_a1_2 != 1) {
                            do {
                                temp_t9 = var_a1_5 & 0xF;
                                var_a1_5 = M2C_FIELD(var_a0, u8 *, 1);
                                do { var_v0_4 += 1; } while (0);
                                do { var_a0 += 1; } while (0);
                                temp_ft4_3 = (s32) __repair_var_fv1_var_ft5_4;
                                var_ft5_4 = (f32) ((s32) (var_a1_5 & 0xF0) >> 4);
                                M2C_FIELD(var_a0, u8 *, -1) = (s8) (temp_t9 | (temp_ft4_3 * 0x10));
                            } while (temp_a1_2 != var_v0_4);
                        }
                        M2C_FIELD((var_a0 + 1), u8 *, -1) = (s8) ((var_a1_5 & 0xF) | ((s32) __repair_var_fv1_var_ft5_4 * 0x10));
                        if (var_v0_4 != arg2) {
                            goto block_35;
                        }
                    } else {
block_35:
                        var_a0_2 = &arg3[var_v0_4];
                        var_a1_6 = M2C_FIELD(var_a0_2, u8 *, 0);
                        var_v1_2 = M2C_FIELD(var_a0_2, u8 *, 1);
                        do { var_v0_4 = var_v0_4 + 4; } while (0);
                        var_t0 = M2C_FIELD(var_a0_2, u8 *, 2);
                        var_ft4_2 = var_fv1 * (f32) ((s32) (var_a1_6 & 0xF0) >> 4);
                        var_ft5_5 = (f32) ((s32) (var_v1_2 & 0xF0) >> 4);
                        if (var_v0_4 != arg2) {
                            do {
                                temp_t1 = M2C_FIELD(var_a0_2, u8 *, 3);
                                temp_t7 = var_a1_6 & 0xF;
                                var_a1_6 = M2C_FIELD(var_a0_2, u8 *, 4);
                                M2C_FIELD(var_a0_2, u8 *, 0) = temp_t7 | ((s32) var_ft4_2 * 0x10);
                                temp_t2_4 = var_v1_2 & 0xF;
                                var_v1_2 = M2C_FIELD(var_a0_2, u8 *, 5);
                                M2C_FIELD(var_a0_2, u8 *, 1) = (s8) (temp_t2_4 | ((s32) __repair_var_fv1_var_ft5_5 * 0x10));
                                temp_t9_2 = temp_t1 & 0xF;
                                M2C_FIELD(var_a0_2, s8 *, 2) = (s8) ((var_t0 & 0xF) | ((s32) (var_fv1 * (f32) ((s32) (var_t0 & 0xF0) >> 4)) * 0x10));
                                var_ft4_2 = var_fv1 * (f32) ((s32) (var_a1_6 & 0xF0) >> 4);
                                do { var_v0_4 += 4; } while (0);
                                temp_t3_2 = (s32) (var_fv1 * (f32) ((s32) (temp_t1 & 0xF0) >> 4));
                                do { var_a0_2 += 4; } while (0);
                                var_t0 = M2C_FIELD(var_a0_2, u8 *, 2);
                                var_ft5_5 = (f32) ((s32) (var_v1_2 & 0xF0) >> 4);
                                M2C_FIELD(var_a0_2, u8 *, -1) = (s8) (temp_t9_2 | (temp_t3_2 * 0x10));
                            } while (var_v0_4 != arg2);
                        }
                        temp_t1_2 = M2C_FIELD(var_a0_2, u8 *, 3);
                        M2C_FIELD(var_a0_2, u8 *, 0) = (var_a1_6 & 0xF) | ((s32) var_ft4_2 * 0x10);
                        temp_a0_2 = var_a0_2 + 4;
                        M2C_FIELD(temp_a0_2, u8 *, -3) = (s8) ((var_v1_2 & 0xF) | ((s32) __repair_var_fv1_var_ft5_5 * 0x10));
                        M2C_FIELD(temp_a0_2, u16 *, -2) = (s8) ((var_t0 & 0xF) | ((s32) (var_fv1 * (f32) ((s32) (var_t0 & 0xF0) >> 4)) * 0x10));
                        M2C_FIELD(temp_a0_2, u8 *, -1) = (s8) ((temp_t1_2 & 0xF) | ((s32) (var_fv1 * (f32) ((s32) (temp_t1_2 & 0xF0) >> 4)) * 0x10));
                    }
                }
            }
        } else {
            do { var_v0_6 = 0; } while (0);
            if (arg2 > 0) {
                temp_a1_3 = arg2 & 3;
                if (temp_a1_3 != 0) {
                    var_a0_3 = arg3;
                    var_a1_7 = *var_a0_3;
                    do { var_v0_6 = 1; } while (0);
                    var_ft5_6 = var_fv1 * (f32) ((s32) (var_a1_7 & 0xE) >> 1);
                    if (temp_a1_3 != 1) {
                        do {
                            do { var_v0_6 += 1; } while (0);
                            do { var_a0_3 += 1; } while (0);
                            temp_a1_4 = (var_a1_7 & 0xF1) | ((s32) var_ft5_6 * 2);
                            M2C_FIELD(var_a0_3, u8 *, -1) = temp_a1_4;
                            var_a1_7 = M2C_FIELD(var_a0_3, u8 *, 0);
                            M2C_FIELD(var_a0_3, u8 *, -1) = (s8) ((temp_a1_4 & 0x1F) | ((s32) (var_fv1 * (f32) ((s32) (temp_a1_4 & 0xE0) >> 5)) << 5));
                            var_ft5_6 = var_fv1 * (f32) ((s32) (var_a1_7 & 0xE) >> 1);
                        } while (temp_a1_3 != var_v0_6);
                    }
                    temp_a0_3 = var_a0_3 + 1;
                    temp_a1_5 = (var_a1_7 & 0xF1) | ((s32) var_ft5_6 * 2);
                    M2C_FIELD(temp_a0_3, u8 *, -1) = temp_a1_5;
                    M2C_FIELD(temp_a0_3, u8 *, -1) = (s8) ((temp_a1_5 & 0x1F) | ((s32) (var_fv1 * (f32) ((s32) (temp_a1_5 & 0xE0) >> 5)) << 5));
                    if (var_v0_6 != arg2) {
                        goto block_27;
                    }
                } else {
block_27:
                    var_a0_4 = &arg3[var_v0_6];
                    var_a1_8 = *var_a0_4;
                    var_v0_7 = var_v0_6 + 4;
                    var_ft5_7 = var_fv1 * (f32) ((s32) (var_a1_8 & 0xE) >> 1);
                    if (var_v0_7 != arg2) {
                        do {
                            temp_v1_4 = M2C_FIELD(var_a0_4, u8 *, 1);
                            temp_t0_4 = M2C_FIELD(var_a0_4, u8 *, 2);
                            temp_t1_3 = M2C_FIELD(var_a0_4, u8 *, 3);
                            temp_a1_6 = (var_a1_8 & 0xF1) | ((s32) var_ft5_7 * 2);
                            M2C_FIELD(var_a0_4, u8 *, 0) = temp_a1_6;
                            temp_t9_3 = temp_v1_4 & 0xF1;
                            var_a1_8 = M2C_FIELD(var_a0_4, u8 *, 4);
                            temp_fa1 = (f32) ((s32) (temp_v1_4 & 0xE) >> 1);
                            do { var_v0_7 += 4; } while (0);
                            do { var_a0_4 += 4; } while (0);
                            M2C_FIELD(var_a0_4, u16 *, -4) = (s8) ((temp_a1_6 & 0x1F) | ((s32) (var_fv1 * (f32) ((s32) (temp_a1_6 & 0xE0) >> 5)) << 5));
                            temp_v1_5 = temp_t9_3 | ((s32) (var_fv1 * temp_fa1) * 2);
                            M2C_FIELD(var_a0_4, u8 *, -3) = temp_v1_5;
                            M2C_FIELD(var_a0_4, u8 *, -3) = (s8) ((temp_v1_5 & 0x1F) | ((s32) (var_fv1 * (f32) ((s32) (temp_v1_5 & 0xE0) >> 5)) << 5));
                            temp_t0_5 = (temp_t0_4 & 0xF1) | ((s32) (var_fv1 * (f32) ((s32) (temp_t0_4 & 0xE) >> 1)) * 2);
                            M2C_FIELD(var_a0_4, u16 *, -2) = temp_t0_5;
                            M2C_FIELD(var_a0_4, u16 *, -2) = (s8) ((temp_t0_5 & 0x1F) | ((s32) (var_fv1 * (f32) ((s32) (temp_t0_5 & 0xE0) >> 5)) << 5));
                            temp_t1_4 = (temp_t1_3 & 0xF1) | ((s32) (var_fv1 * (f32) ((s32) (temp_t1_3 & 0xE) >> 1)) * 2);
                            M2C_FIELD(var_a0_4, u8 *, -1) = temp_t1_4;
                            M2C_FIELD(var_a0_4, u8 *, -1) = (s8) ((temp_t1_4 & 0x1F) | ((s32) (var_fv1 * (f32) ((s32) (temp_t1_4 & 0xE0) >> 5)) << 5));
                            var_ft5_7 = var_fv1 * (f32) ((s32) (var_a1_8 & 0xE) >> 1);
                        } while (var_v0_7 != arg2);
                    }
                    temp_v1_6 = M2C_FIELD(var_a0_4, u8 *, 1);
                    temp_t0_6 = M2C_FIELD(var_a0_4, u8 *, 2);
                    temp_t1_5 = M2C_FIELD(var_a0_4, u8 *, 3);
                    temp_a1_7 = (var_a1_8 & 0xF1) | ((s32) var_ft5_7 * 2);
                    M2C_FIELD(var_a0_4, u8 *, 0) = temp_a1_7;
                    temp_a0_4 = var_a0_4 + 4;
                    M2C_FIELD(temp_a0_4, u16 *, -4) = (s8) ((temp_a1_7 & 0x1F) | ((s32) (var_fv1 * (f32) ((s32) (temp_a1_7 & 0xE0) >> 5)) << 5));
                    temp_v1_7 = (temp_v1_6 & 0xF1) | ((s32) (var_fv1 * (f32) ((s32) (temp_v1_6 & 0xE) >> 1)) * 2);
                    M2C_FIELD(temp_a0_4, u8 *, -3) = temp_v1_7;
                    M2C_FIELD(temp_a0_4, u8 *, -3) = (s8) ((temp_v1_7 & 0x1F) | ((s32) (var_fv1 * (f32) ((s32) (temp_v1_7 & 0xE0) >> 5)) << 5));
                    temp_t0_7 = (temp_t0_6 & 0xF1) | ((s32) (var_fv1 * (f32) ((s32) (temp_t0_6 & 0xE) >> 1)) * 2);
                    M2C_FIELD(temp_a0_4, u16 *, -2) = temp_t0_7;
                    M2C_FIELD(temp_a0_4, u16 *, -2) = (s8) ((temp_t0_7 & 0x1F) | ((s32) (var_fv1 * (f32) ((s32) (temp_t0_7 & 0xE0) >> 5)) << 5));
                    temp_t1_6 = (temp_t1_5 & 0xF1) | ((s32) (var_fv1 * (f32) ((s32) (temp_t1_5 & 0xE) >> 1)) * 2);
                    M2C_FIELD(temp_a0_4, u8 *, -1) = temp_t1_6;
                    M2C_FIELD(temp_a0_4, u8 *, -1) = (s8) ((temp_t1_6 & 0x1F) | ((s32) (var_fv1 * (f32) ((s32) (temp_t1_6 & 0xE0) >> 5)) << 5));
                }
            }
        }
    } else if (arg1 != 4) {
        if (arg1 != 8) {
            do { var_v0_8 = 0; } while (0);
            if (arg1 != 0x10) {
                return;
            }
            temp_v1_8 = arg2 / 2;
            temp_a2_4 = temp_v1_8 & 3;
            if (temp_v1_8 > 0) {
                if (temp_a2_4 != 0) {
                    var_a1_9 = arg3 + (0 * 2);
                    do {
                        temp_t4_2 = *var_a1_9;
                        do { var_v0_8 += 1; } while (0);
                        var_fv0 = (f32) temp_t4_2;
                        if ((s32) temp_t4_2 < 0) {
                            var_fv0 += 4294967296.0f;
                        }
                        *var_a1_9 = (u16) (s32) (var_fv1 * var_fv0);
                        do { var_a1_9 += 2; } while (0);
                    } while (temp_a2_4 != var_v0_8);
                    if (var_v0_8 != temp_v1_8) {
                        goto block_83;
                    }
                } else {
block_83:
                    temp_t2_5 = temp_v1_8 * 2;
                    var_a1_10 = arg3 + (var_v0_8 * 2);
                    do {
                        temp_t7_2 = M2C_FIELD(var_a1_10, u16 *, 0);
                        var_fv0_2 = (f32) temp_t7_2;
                        if ((s32) temp_t7_2 < 0) {
                            var_fv0_2 += 4294967296.0f;
                        }
                        M2C_FIELD(var_a1_10, u16 *, 0) = (u16) (s32) (var_fv1 * var_fv0_2);
                        var_fv0_3 = (f32) unset_t4;
                        if (unset_t4 < 0) {
                            var_fv0_3 += 4294967296.0f;
                        }
                        M2C_FIELD(var_a1_10, s16 *, 2) = (s16) (s32) (var_fv1 * var_fv0_3);
                        var_fv0_4 = (f32) temp_t2_5;
                        if (temp_v1_8 & 0x40000000) {
                            var_fv0_4 += 4294967296.0f;
                        }
                        M2C_FIELD(var_a1_10, s16 *, 4) = (s16) (s32) (var_fv1 * var_fv0_4);
                        var_fv0_5 = (f32) unset_t3;
                        if (unset_t3 < 0) {
                            var_fv0_5 += 4294967296.0f;
                        }
                        do { var_a1_10 += 8; } while (0);
                        M2C_FIELD(var_a1_10, u16 *, -2) = (s16) (s32) (var_fv1 * var_fv0_5);
                    } while (var_a1_10 != (temp_t2_5 + arg3));
                }
            }
        } else {
            do { var_v0_9 = 0; } while (0);
            if (arg2 > 0) {
                temp_a1_8 = arg2 & 3;
                if (temp_a1_8 != 0) {
                    var_a0_5 = arg3;
                    do {
                        temp_t4_3 = *var_a0_5;
                        do { var_v0_9 += 1; } while (0);
                        var_fv0_6 = (f32) temp_t4_3;
                        if ((s32) temp_t4_3 < 0) {
                            var_fv0_6 += 4294967296.0f;
                        }
                        *var_a0_5 = (u8) (s32) (var_fv1 * var_fv0_6);
                        do { var_a0_5 += 1; } while (0);
                    } while (temp_a1_8 != var_v0_9);
                    if (var_v0_9 != arg2) {
                        goto block_65;
                    }
                } else {
block_65:
                    var_a0_6 = &arg3[var_v0_9];
                    do {
                        temp_t2_6 = M2C_FIELD(var_a0_6, u8 *, 0);
                        do { var_v0_9 += 4; } while (0);
                        var_fv0_7 = (f32) temp_t2_6;
                        if ((s32) temp_t2_6 < 0) {
                            var_fv0_7 += 4294967296.0f;
                        }
                        M2C_FIELD(var_a0_6, u8 *, 0) = (u8) (s32) (var_fv1 * var_fv0_7);
                        var_fv0_8 = (f32) unset_t3;
                        if (unset_t3 < 0) {
                            var_fv0_8 += 4294967296.0f;
                        }
                        M2C_FIELD(var_a0_6, u8 *, 1) = (s8) (s32) (var_fv1 * var_fv0_8);
                        var_fv0_9 = (f32) unset_t6;
                        if (unset_t6 < 0) {
                            var_fv0_9 += 4294967296.0f;
                        }
                        M2C_FIELD(var_a0_6, s8 *, 2) = (s8) (s32) (var_fv1 * var_fv0_9);
                        var_fv0_10 = (f32) unset_t8;
                        if (unset_t8 < 0) {
                            var_fv0_10 += 4294967296.0f;
                        }
                        M2C_FIELD(var_a0_6, u8 *, 3) = (s8) (s32) (var_fv1 * var_fv0_10);
                        do { var_a0_6 += 4; } while (0);
                    } while (var_v0_9 != arg2);
                }
            }
        }
    } else {
        do { var_v0_10 = 0; } while (0);
        if (arg2 > 0) {
            temp_a1_9 = arg2 & 3;
            if (temp_a1_9 != 0) {
                var_a0_7 = arg3;
                var_a1_11 = *var_a0_7;
                do { var_v0_10 = 1; } while (0);
                var_ft5_8 = var_fv1 * (f32) (var_a1_11 & 0xF);
                if (temp_a1_9 != 1) {
                    do {
                        do { var_v0_10 += 1; } while (0);
                        do { var_a0_7 += 1; } while (0);
                        temp_a1_10 = (var_a1_11 & 0xF0) | ((s32) var_ft5_8 & 0xF);
                        M2C_FIELD(var_a0_7, u8 *, -1) = temp_a1_10;
                        var_a1_11 = M2C_FIELD(var_a0_7, u8 *, 0);
                        M2C_FIELD(var_a0_7, u8 *, -1) = (s8) ((temp_a1_10 & 0xF) | ((s32) (var_fv1 * (f32) ((s32) (temp_a1_10 & 0xF0) >> 4)) * 0x10));
                        var_ft5_8 = var_fv1 * (f32) (var_a1_11 & 0xF);
                    } while (temp_a1_9 != var_v0_10);
                }
                temp_a0_5 = var_a0_7 + 1;
                temp_a1_11 = (var_a1_11 & 0xF0) | ((s32) var_ft5_8 & 0xF);
                M2C_FIELD(temp_a0_5, u8 *, -1) = temp_a1_11;
                M2C_FIELD(temp_a0_5, u8 *, -1) = (s8) ((temp_a1_11 & 0xF) | ((s32) (var_fv1 * (f32) ((s32) (temp_a1_11 & 0xF0) >> 4)) * 0x10));
                if (var_v0_10 != arg2) {
                    goto block_55;
                }
            } else {
block_55:
                var_a0_8 = &arg3[var_v0_10];
                var_a1_12 = *var_a0_8;
                var_v0_11 = var_v0_10 + 4;
                var_ft5_9 = var_fv1 * (f32) (var_a1_12 & 0xF);
                if (var_v0_11 != arg2) {
                    do {
                        temp_v1_9 = M2C_FIELD(var_a0_8, u8 *, 1);
                        temp_t0_8 = M2C_FIELD(var_a0_8, u8 *, 2);
                        temp_t1_7 = M2C_FIELD(var_a0_8, u8 *, 3);
                        do { var_v0_11 += 4; } while (0);
                        temp_a1_12 = (var_a1_12 & 0xF0) | ((s32) var_ft5_9 & 0xF);
                        M2C_FIELD(var_a0_8, u8 *, 0) = temp_a1_12;
                        temp_t4_4 = temp_v1_9 & 0xF0;
                        var_a1_12 = M2C_FIELD(var_a0_8, u8 *, 4);
                        temp_fa1_2 = (f32) (temp_v1_9 & 0xF);
                        do { var_a0_8 += 4; } while (0);
                        M2C_FIELD(var_a0_8, u16 *, -4) = (s8) ((temp_a1_12 & 0xF) | ((s32) (var_fv1 * (f32) ((s32) (temp_a1_12 & 0xF0) >> 4)) * 0x10));
                        temp_v1_10 = temp_t4_4 | ((s32) (var_fv1 * temp_fa1_2) & 0xF);
                        M2C_FIELD(var_a0_8, u8 *, -3) = temp_v1_10;
                        M2C_FIELD(var_a0_8, u8 *, -3) = (s8) ((temp_v1_10 & 0xF) | ((s32) (var_fv1 * (f32) ((s32) (temp_v1_10 & 0xF0) >> 4)) * 0x10));
                        temp_t0_9 = (temp_t0_8 & 0xF0) | ((s32) (var_fv1 * (f32) (temp_t0_8 & 0xF)) & 0xF);
                        M2C_FIELD(var_a0_8, u16 *, -2) = temp_t0_9;
                        M2C_FIELD(var_a0_8, u16 *, -2) = (s8) ((temp_t0_9 & 0xF) | ((s32) (var_fv1 * (f32) ((s32) (temp_t0_9 & 0xF0) >> 4)) * 0x10));
                        temp_t1_8 = (temp_t1_7 & 0xF0) | ((s32) (var_fv1 * (f32) (temp_t1_7 & 0xF)) & 0xF);
                        M2C_FIELD(var_a0_8, u8 *, -1) = temp_t1_8;
                        M2C_FIELD(var_a0_8, u8 *, -1) = (s8) ((temp_t1_8 & 0xF) | ((s32) (var_fv1 * (f32) ((s32) (temp_t1_8 & 0xF0) >> 4)) * 0x10));
                        var_ft5_9 = var_fv1 * (f32) (var_a1_12 & 0xF);
                    } while (var_v0_11 != arg2);
                }
                temp_v1_11 = M2C_FIELD(var_a0_8, u8 *, 1);
                temp_t0_10 = M2C_FIELD(var_a0_8, u8 *, 2);
                temp_t1_9 = M2C_FIELD(var_a0_8, u8 *, 3);
                temp_a0_6 = var_a0_8 + 4;
                temp_a1_13 = (var_a1_12 & 0xF0) | ((s32) var_ft5_9 & 0xF);
                M2C_FIELD(temp_a0_6, u16 *, -4) = temp_a1_13;
                temp_v1_12 = (temp_v1_11 & 0xF0) | ((s32) (var_fv1 * (f32) (temp_v1_11 & 0xF)) & 0xF);
                M2C_FIELD(temp_a0_6, u16 *, -4) = (s8) ((temp_a1_13 & 0xF) | ((s32) (var_fv1 * (f32) ((s32) (temp_a1_13 & 0xF0) >> 4)) * 0x10));
                M2C_FIELD(temp_a0_6, u8 *, -3) = temp_v1_12;
                temp_t0_11 = (temp_t0_10 & 0xF0) | ((s32) (var_fv1 * (f32) (temp_t0_10 & 0xF)) & 0xF);
                M2C_FIELD(temp_a0_6, u8 *, -3) = (s8) ((temp_v1_12 & 0xF) | ((s32) (var_fv1 * (f32) ((s32) (temp_v1_12 & 0xF0) >> 4)) * 0x10));
                M2C_FIELD(temp_a0_6, u16 *, -2) = temp_t0_11;
                temp_t1_10 = (temp_t1_9 & 0xF0) | ((s32) (var_fv1 * (f32) (temp_t1_9 & 0xF)) & 0xF);
                M2C_FIELD(temp_a0_6, u16 *, -2) = (s8) ((temp_t0_11 & 0xF) | ((s32) (var_fv1 * (f32) ((s32) (temp_t0_11 & 0xF0) >> 4)) * 0x10));
                M2C_FIELD(temp_a0_6, u8 *, -1) = temp_t1_10;
                M2C_FIELD(temp_a0_6, u8 *, -1) = (s8) ((temp_t1_10 & 0xF) | ((s32) (var_fv1 * (f32) ((s32) (temp_t1_10 & 0xF0) >> 4)) * 0x10));
            }
        }
    }
}

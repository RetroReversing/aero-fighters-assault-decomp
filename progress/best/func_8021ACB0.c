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

M2C_UNK copy_matrix(s32, s32);                    /* extern */
M2C_UNK func_8022A210(s32, f32, f32, f32);          /* extern */
M2C_UNK func_80231A24(M2C_UNK *, s32, M2C_UNK *, s32); /* extern */
M2C_UNK func_80231C58(s32, M2C_UNK *, M2C_UNK *); /* extern */
extern void *D_8024E710;
extern M2C_UNK D_80253130;
extern M2C_UNK D_80253160;
extern s32 D_8025C3E0;
extern s32 D_8025C3E4;
extern s32 D_8025C3E8;
extern s32 D_8025C3EC;
extern s32 D_8025C3F0;
extern u16 D_8025C3FA;
extern M2C_UNK D_80280BC0;
extern M2C_UNK D_80280BEA;

void func_8021ACB0(s32 arg0_in, s32 arg1_in) {
    s32 temp_index;
    s32 temp_base;
  s32 arg1;
s32 __repair_operand;

  s32 arg0;
    s32 sp44;
    void *sp54;
    f32 temp_fv0;
    int var_s0_3 ;
    int var_v0_4 ;
    s32 temp_a0_2;
    s32 temp_a1_2;
    s32 temp_a2;
    s32 temp_a3;
    s32 temp_s3;
    s32 temp_t2;
    s32 temp_v0;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s1;
    s32 var_s2;
    s32 var_s2_2;
    s32 var_s2_3;
    s32 var_s2_5;
    s32 var_s5;
    s32 var_v1;
    u16 *temp_v0_2;
    u16 *var_v0_2;
    u16 temp_s0;
    u16 temp_s0_2;
    u16 temp_s0_3;
    u16 temp_s0_4;
    u16 temp_s0_5;
    u16 temp_s0_6;
    u16 temp_t1;
    u16 temp_t9;
    u16 temp_v0_3;
    u16 temp_v1;
    u16 var_a0;
    u16 var_v0;
    u8 *var_v0_5;
    u8 temp_a1;
    u8 temp_t0;
    u8 var_a1;
    u8 var_s2_4;
    void *temp_a0;
    void *temp_s7;
    void *temp_t5;
    u8 *var_v0_3;
  arg1 = arg1_in;
  arg0 = arg0_in;

    __repair_operand = D_8025C3E0;
    temp_s7 = (arg0 * 0x24) + __repair_operand;
    temp_v1 = M2C_FIELD(temp_s7, u16 *, 0);
    temp_v0 = M2C_FIELD(D_8024E710, s32 *, 0x1C);
    if (arg1 != temp_v1) {
        if (arg0 >= (s32) M2C_FIELD(&D_80280BC0, u16 *, 0x26)) {
            func_80231A24(&D_80253130, arg0, &D_80280BC0, arg0);
            return;
        }
        temp_a0 = *(s32 *)(temp_v0 + (temp_v1 * 4));
        if (arg1 == 0xFFFF) {
            temp_a1 = M2C_FIELD(temp_a0, u8 *, 0x18);
            var_s2 = 0;
            if ((s32) temp_a1 > 0) {
                temp_a0_2 = temp_a1 & 3;
                if (temp_a0_2 != 0) {
                    var_s1 = 0 * 2;
                    loop_0: {
                        var_s2 += 1;
                        temp_s0 = *(s32 *)(M2C_FIELD(temp_s7, s32 *, 4) + var_s1);
                        var_s1 += 2;
                        * ( s8 * ) ( D_8025C3EC + temp_s0 ) = 0 ;
                        *(s32 *)(D_8025C3E8 + (temp_s0 * 4)) = 0;
                    } if (temp_a0_2 != var_s2) { goto loop_0; }
                    if (var_s2 != temp_a1) {
                        goto block_9;
                    }
                } else {
block_9:
                    var_s1 = var_s2 * 2;
                    loop_1: {
                        temp_s0_2 = *(s32 *)(M2C_FIELD(temp_s7, s32 *, 4) + var_s1);
                        * ( s8 * ) ( D_8025C3EC + temp_s0_2 ) = 0 ;
                        *(s32 *)(D_8025C3E8 + (temp_s0_2 * 4)) = 0;
                        temp_s0_3 = M2C_FIELD((M2C_FIELD(temp_s7, s32 *, 4) + var_s1), u16 *, 2);
                        * ( s8 * ) ( D_8025C3EC + temp_s0_3 ) = 0 ;
                        *(s32 *)(D_8025C3E8 + (temp_s0_3 * 4)) = 0;
                        temp_s0_4 = M2C_FIELD((M2C_FIELD(temp_s7, s32 *, 4) + var_s1), u16 *, 4);
                        * ( s8 * ) ( D_8025C3EC + temp_s0_4 ) = 0 ;
                        *(s32 *)(D_8025C3E8 + (temp_s0_4 * 4)) = 0;
                        temp_s0_5 = M2C_FIELD((M2C_FIELD(temp_s7, s32 *, 4) + var_s1), u16 *, 6);
                        var_s1 += 8;
                        * ( s8 * ) ( D_8025C3EC + temp_s0_5 ) = 0 ;
                        *(s32 *)(D_8025C3E8 + (temp_s0_5 * 4)) = 0;
                    } if (var_s1 != (temp_a1 * 2)) { goto loop_1; }
                }
                var_s2 = 0;
            }
            M2C_FIELD(temp_s7, u16 *, 0) = 0xFFFFU;
            var_a0 = D_8025C3FA;
            var_s1 = 0;
            var_v0 = var_a0;
            if ((s32) var_a0 > 0) {
                loop_2: {
                    if (arg0 == *(s32 *)(D_8025C3F0 + var_s1)) {
                        var_s0 = var_s2;
                        if (var_s2 < (s32) var_v0) {
                            var_v1 = var_s0 * 2;
                            do {
                                var_s0 += 1;
                                temp_v0_2 = D_8025C3F0 + var_v1;
                                temp_t9 = M2C_FIELD(temp_v0_2, u16 *, 2);
                                var_v1 += 2;
                                M2C_FIELD(temp_v0_2, u16 *, 0) = temp_t9;
                                var_a0 = D_8025C3FA;
                            } while (var_s0 < (s32) var_a0);
                        }
                        temp_t1 = var_a0 - 1;
                        var_a0 = temp_t1 & 0xFFFF;
                        var_v0 = var_a0;
                        D_8025C3FA = temp_t1;
                    }
                    var_s2 += 1;
                    var_s1 += 2;
                } if (var_s2 < (s32) var_v0) { goto loop_2; }
            }
        } else {
            temp_t5 = *(s32 *)(temp_v0 + (arg1 * 4));
            sp54 = temp_t5;
            if (temp_t5 == NULL) {
                func_80231A24(&D_80253160, arg0, (M2C_UNK *) arg1, arg0);
                return;
            }
            M2C_FIELD(temp_s7, s32 *, 0x10) = 0;
            M2C_FIELD(temp_s7, f32 *, 0xC) = (f32) M2C_FIELD(sp54, f32 *, 0x1C);
            if (temp_v1 == 0xFFFF) {
                var_a1 = 0;
                var_s0_2 = sp44;
            } else {
                var_s0_2 = sp44;
                if (temp_a0 != NULL) {
                    var_a1 = M2C_FIELD(temp_a0, u8 *, 0x18);
                } else {
                    var_a1 = 0;
                    var_s0_2 = -1;
                    var_s2_2 = 0;
                    if ((s32) M2C_FIELD(&D_80280BC0, u16 *, 0x28) > 0) {
                        var_s1 = 0;
loop_28:
                        temp_v0_3 = *(s32 *)(M2C_FIELD(temp_s7, s32 *, 4) + var_s1);
                        if (var_s0_2 < (s32) temp_v0_3) {
                            var_s2_2 += 1;
                            var_s1 += 2;
                            * ( s8 * ) ( D_8025C3EC + temp_v0_3 ) = 0 ;
                            var_s0_2 = (s32) temp_v0_3;
                            if (var_s2_2 < (s32) M2C_FIELD(&D_80280BC0, u16 *, 0x28)) {
                                goto loop_28;
                            }
                        }
                    }
                }
            }
            temp_t0 = M2C_FIELD(sp54, u8 *, 0x18);
            if ((s32) temp_t0 < (s32) var_a1) {
                temp_a1_2 = var_a1 - 1;
                var_s2_3 = temp_a1_2;
                if (temp_a1_2 >= (s32) temp_t0) {
                    temp_a2 = -(((temp_a1_2 - temp_t0) + 1) & 3);
                    temp_a3 = M2C_FIELD(temp_s7, s32 *, 4);
                    if (temp_a2 == 0) {
block_36:
                        var_v0_3 = temp_a3 + (var_s2_3 * 2);
                        do {
                            var_s2_3 -= 4;
                            var_s0_2 = (s32) M2C_FIELD(var_v0_3, u16 *, -6);
                            var_v0_3 -= 8;
                        } while (var_s2_3 != (temp_t0 - 1));
                    } else {
                        var_v0_2 = temp_a3 + (temp_a1_2 * 2);
                        do {
                            var_s2_3 -= 1;
                            var_s0_2 = (s32) *var_v0_2;
                            var_v0_2 -= 1;
                        } while ((temp_a2 + temp_a1_2) != var_s2_3);
                        if ((var_s2_3 + 1) != temp_t0) {
                            goto block_36;
                        }
                    }
                }
                * ( s8 * ) ( D_8025C3EC + var_s0_2 ) = 0 ;
                *(s32 *)(D_8025C3E8 + (var_s0_2 * 4)) = 0;
                goto block_49;
            }
            if ((s32) var_a1 < (s32) temp_t0) {
                var_v0_4 = 0;
                var_s2_4 = var_a1;
                if ((s32) var_a1 < (s32) temp_t0) {
loop_42:
                    var_s0_3 = var_v0_4;
                    if (var_v0_4 < (s32) M2C_FIELD(&D_80280BC0, u16 *, 0x2A)) {
                        var_v0_5 = D_8025C3EC + var_v0_4;
loop_44:
                        if (*var_v0_5 != 0) {
                            var_s0_3 += 1;
                            var_v0_5 += 1;
                            if (var_s0_3 < (s32) M2C_FIELD(&D_80280BC0, u16 *, 0x2A)) {
                                goto loop_44;
                            }
                        }
                    }
                    if (var_s0_3 >= (s32) M2C_FIELD(&D_80280BC0, u16 *, 0x2A)) {
                        func_80231C58((temp_t0 + var_s0_3) - var_s2_4, "OBJ_NPXFMS", &D_80280BEA);
                        return;
                    }
                    temp_t2 = var_s2_4 * 2;
                    * ( s8 * ) ( D_8025C3EC + var_s0_3 ) = 1 ;
                    var_s2_4 += 1;
                    var_v0_4 = var_s0_3 + 1;
                    *(s32 *)(D_8025C3E8 + (var_s0_3 * 4)) = 0;
                    *(s32 *)(M2C_FIELD(temp_s7, s32 *, 4) + temp_t2) = var_s0_3;
                    if (var_s2_4 == temp_t0) {
                        goto block_49;
                    }
                    goto loop_42;
                }
            }
block_49:
            *(s32 *)(M2C_FIELD(temp_s7, s32 *, 4) + (temp_t0 * 2)) = 0;
            var_s2_5 = 0;
            if ((s32) temp_t0 > 0) {
                do {
                    temp_s0_6 = *(s32 *)(M2C_FIELD(temp_s7, s32 *, 4) + (var_s2_5 * 2));
                    temp_s3 = temp_s0_6 << 6;
                    temp_index = var_s2_5 * 0x10;
                    temp_base = M2C_FIELD(sp54, s32 *, 0x14);
                    copy_matrix(D_8025C3E4 + temp_s3, temp_base + temp_index * 4);
                    *(s32 *)(D_8025C3E8 + (temp_s0_6 * 4)) = 0;
                    if (var_s2_5 == 0) {
                        do { do { temp_fv0 = 1.0f / M2C_FIELD(sp54, f32 *, 0x20); } while (0); } while (0);
                        func_8022A210(D_8025C3E4 + temp_s3, temp_fv0, temp_fv0, temp_fv0);
                    }
                    var_s2_5 += 1;
                } while (var_s2_5 != temp_t0);
            }
            M2C_FIELD(temp_s7, s8 *, 8) = 3;
            M2C_FIELD(temp_s7, u16 *, 0) = (u16) arg1;
        }
    }
}

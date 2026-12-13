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

s32 func_802450E8(void *);                          /* extern */
s32 __osCheckId();                                /* extern */
s32 __osPfsRWInode(void *, u16 *, M2C_UNK, s32); /* extern */
s32 __osPfsSelectBank(void *);                          /* extern */
s32 func_80245710(s32, s32, s32, s32 *);            /* extern */
s32 corrupted_init(void *, M2C_UNK *);               /* extern */
s32 corrupted(void *, s32, M2C_UNK *);          /* extern */
s32 func_80246660(s32, s32, s32, s32 *, s32);       /* extern */

s32 osPfsChecker(void *arg0_in) {
  void * arg0;
    s32 ret;
    s32 unksp4BD;
    s32 sp2BC[16];
    s32 subroutine_arg1;
    s32 sp27C[16];
    s32 sp3BC[16];
    u16 sp4BC;
    s16 sp2A6;
    s8 sp2A4;
    u16 sp2A2;
    u16 sp2A0;
    s32 sp29C;
    M2C_UNK sp78;
    s32 sp74;
    s32 sp60 ;
    s32 temp_t0;
    u8 temp_t5;
    s32 temp_v0;
    s32 temp_v0_10;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 var_a0;
    s32 var_a2;
    s32 var_s0;
    s32 var_s4 = 0;
    s32 var_s5_2;
    s32 var_v0;
    s32 var_v1;
    u16 *temp_a0;
    u16 *var_a0_2;
    u16 *var_v0_2;
    u16 *var_v0_3;
    u16 *var_v1_2;
    u16 *var_v1_3;
    u16 *var_v1_4;
    u16 temp_at;
    u16 temp_at_2;
    u16 temp_t1;
    u16 temp_t2;
    u16 temp_t7;
    u16 temp_t8;
    u16 temp_t9;
    u8 temp_v1;
    u8 var_s5;
    s32 temp;
  arg0 = arg0_in;

    sp74 = 0;
    var_v0 = __osCheckId();
    var_v1 = var_v0;
    if (var_v0 == 2) {
        var_v0 = func_802450E8(arg0);
        var_v1 = var_v0;
    }
    if (var_v0 != 0) {
        return var_v1;
    }
    temp_v0_10 = corrupted_init(arg0, &sp78);
    if (temp_v0_10 != 0) {
        return temp_v0_10;
    }
    temp = M2C_FIELD(arg0, s32 *, 0x50);
    if (temp > 0) {
loop_8:
        temp_v0_9 = func_80245710(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x5C) + var_s4) & 0xFFFF, &sp29C);
        if (temp_v0_9 != 0) {
            return temp_v0_9;
        }
        if ((sp2A0 != 0) && (sp29C != 0)) {
            var_a0 = 0;
            sp4BC = sp2A2;
            var_s0 = 0;
            var_s5 = 0xFF;
            if (((s32) sp4BC >= M2C_FIELD(arg0, s32 *, 0x60)) && ((s32) (u8) sp4BC < (s32) M2C_FIELD(arg0, u8 *, 0x64)) && ((s32) unksp4BD > 0) && ((s32) unksp4BD < 0x80)) {
loop_17:
                if ((u8) sp4BC != var_s5) {
                    var_s5 = (u8) sp4BC;
                    temp_v0_8 = __osPfsRWInode(arg0, (u16 *) &sp2BC[0], 0, (u8) sp4BC & 0xFF);
                    if ((temp_v0_8 != 0) && (temp_v0_8 != 3)) {
                        return temp_v0_8;
                    }
                }
                var_a0 = corrupted(arg0, subroutine_arg1, &sp78) - var_s0;
                if ((var_a0 != 0) || (var_s0 = 1, sp4BC = (&sp2BC[0])[unksp4BD], (((s32) sp4BC < M2C_FIELD(arg0, s32 *, 0x60)) != 0)) || ((s32) (u8) sp4BC >= (s32) M2C_FIELD(arg0, u8 *, 0x64)) || ((s32) unksp4BD <= 0) || ((s32) unksp4BD >= 0x80)) {
                    goto block_26;
                }
                goto loop_17;
            }
block_26:
            if ((var_a0 != 0) || (sp4BC != 1)) {
                sp2A0 = 0;
                sp29C = 0;
                sp2A2 = 0;
                sp2A4 = 0;
                sp2A6 = 0;
                if (M2C_FIELD(arg0, u8 *, 0x65) != 0) {
                    M2C_FIELD(arg0, u8 *, 0x65) = 0U;
                    temp_v0_7 = __osPfsSelectBank(arg0);
                    if (temp_v0_7 != 0) {
                        return temp_v0_7;
                    }
                }
                temp_v0_6 = func_80246660(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x5C) + var_s4) & 0xFFFF, &sp29C, 0);
                if (temp_v0_6 != 0) {
                    return temp_v0_6;
                }
                sp74 += 1;
                goto block_44;
            }
            goto block_44;
        }
        if ((sp2A0 != 0) || (sp29C != 0)) {
            sp2A0 = 0;
            sp29C = 0;
            sp2A2 = 0;
            sp2A4 = 0;
            sp2A6 = 0;
            if (M2C_FIELD(arg0, u8 *, 0x65) != 0) {
                M2C_FIELD(arg0, u8 *, 0x65) = 0U;
                temp_v0_5 = __osPfsSelectBank(arg0);
                if (temp_v0_5 != 0) {
                    return temp_v0_5;
                }
            }
            temp_v0_4 = func_80246660(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x5C) + var_s4) & 0xFFFF, &sp29C, 0);
            if (temp_v0_4 != 0) {
                return temp_v0_4;
            }
            sp74 += 1;
            goto block_44;
        }
block_44:
        var_s4 += 1;
        if (var_s4 >= M2C_FIELD(arg0, s32 *, 0x50)) {
            var_s4 = 0;
            goto block_46;
        }
        goto loop_8;
    }
block_46:
    if (M2C_FIELD(arg0, s32 *, 0x50) > 0) {
loop_47:
        temp_v0_3 = func_80245710(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), (M2C_FIELD(arg0, s32 *, 0x5C) + var_s4) & 0xFFFF, &sp29C);
        if (temp_v0_3 != 0) {
            return temp_v0_3;
        }
        temp_a0 = &(&sp27C[0])[var_s4];
        if (!((sp2A0 != 0) && (sp29C != 0) && ((s32) sp2A2 >= (s32) M2C_FIELD(arg0, u16 *, 0x62)))) {
            *temp_a0 = 0;
        } else {
            *temp_a0 = sp2A2;
        }
        var_s4 += 1;
        if (var_s4 >= M2C_FIELD(arg0, s32 *, 0x50)) {
            goto block_55;
        }
        goto loop_47;
    }
block_55:
    var_s5_2 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x64) > 0) {
loop_57:
        temp_v0_2 = __osPfsRWInode(arg0, (u16 *) &sp2BC[0], 0, var_s5_2 & 0xFF);
        if ((temp_v0_2 != 0) && (temp_v0_2 != 3)) {
            return temp_v0_2;
        }
        var_s4 = 0;
        if (var_s5_2 > 0) {
            var_a2 = 1;
        } else {
            var_a2 = M2C_FIELD(arg0, s32 *, 0x60);
        }
        temp_t0 = var_a2 & 3;
        if (var_a2 > 0) {
            if (temp_t0 != 0) {
                var_v1_2 = &(&sp3BC[0])[0];
                var_v0_2 = &(&sp2BC[0])[0];
                loop_0: {
                    temp_t7 = *var_v0_2;
                    var_s4 += 1;
                    var_v1_2 += 2;
                    (s8 *)var_v0_2 += 2;
                    M2C_FIELD(var_v1_2, u16 *, -2) = temp_t7;
                } if (temp_t0 != var_s4) { goto loop_0; }
                if (var_s4 != var_a2) {
                    goto block_68;
                }
            } else {
block_68:
                var_v0_3 = &(&sp2BC[0])[var_s4];
                var_v1_3 = &(&sp3BC[0])[var_s4];
                __repair_rows: {
                    temp_t1 = M2C_FIELD(var_v0_3, u16 *, 2);
                    temp_t9 = M2C_FIELD(var_v0_3, u16 *, 4);
                    temp_t2 = M2C_FIELD(var_v0_3, u16 *, 6);
                    temp_t8 = M2C_FIELD(var_v0_3, u16 *, 0);
                    var_s4 += 4;
                    var_v1_3 += 4;
                    var_v0_3 += 4;
                    M2C_FIELD(var_v1_3, u16 *, -6) = temp_t1;
                    M2C_FIELD(var_v1_3, u16 *, -4) = temp_t9;
                    M2C_FIELD(var_v1_3, u16 *, -2) = temp_t2;
                    M2C_FIELD(var_v1_3, u16 *, -8) = temp_t8;
                }
if (var_s4 != var_a2) goto __repair_rows;
            }
        }
        if (var_s4 < 0x80) {
            var_v1_4 = &(&sp3BC[0])[var_s4];
            do {
                var_v1_4 += 2;
                M2C_FIELD(var_v1_4, u16 *, -2) = 3;
            } while ((u32) var_v1_4 < (u32) &sp4BC);
        }
        var_s4 = 0;
        if (M2C_FIELD(arg0, s32 *, 0x50) > 0) {
            var_a0_2 = &sp27C[0];
            do {
                if ((var_s5_2 == M2C_FIELD(var_a0_2, u8 *, 0)) && ((s32) M2C_FIELD(var_a0_2, u16 *, 0) >= (s32) M2C_FIELD(arg0, u16 *, 0x62))) {
loop_77:
                    temp_v1 = M2C_FIELD(var_a0_2, u8 *, 1);
                    temp_at = (&sp2BC[0])[temp_v1];
                    sp60 = temp_at;
                    (&sp3BC[0])[temp_v1] = temp_at;
                    temp_at_2 = sp60;
                    M2C_FIELD(var_a0_2, u16 *, 0) = temp_at_2;
                    if (var_s5_2 == M2C_FIELD(var_a0_2, u8 *, 0)) {
                        if ((temp_at_2 & 0xFFFF) >= (s32) M2C_FIELD(arg0, u16 *, 0x62)) {
                            goto loop_77;
                        }
                    }
                }
                var_s4 += 1;
                var_a0_2 += 2;
            } while (var_s4 < M2C_FIELD(arg0, s32 *, 0x50));
        }
        temp_v0 = __osPfsRWInode(arg0, (u16 *) &sp3BC[0], 1, var_s5_2 & 0xFF);
        if (temp_v0 != 0) {
            return temp_v0;
        }
        temp_t5 = (var_s5_2 + 1);
        var_s5_2 = temp_t5;
        if (temp_t5 >= (s32) M2C_FIELD(arg0, u8 *, 0x64)) {
            goto block_83;
        }
        goto loop_57;
    }
block_83:
    if (sp74 != 0) {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) | 2);
        ret = 0;
    } else {
        M2C_FIELD(arg0, s32 *, 0) = (s32) (M2C_FIELD(arg0, s32 *, 0) & ~2);
        ret = 0;
    }
    return ret;
}

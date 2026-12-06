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

M2C_UNK func_80231A24(M2C_UNK *, s32);              /* extern */
f32 func_802AED10();                      /* extern */
s32 func_802E6DAC();                  /* extern */
s32 func_802E6E54();                  /* extern */
s32 func_802F6B00();  /* extern */
s32 func_803173BC(s32, s32, void *, void **);       /* extern */
f32 func_80318340(s32);                             /* extern */
f32 func_80318348();       /* extern */
extern u8 *D_80328244;
extern M2C_UNK D_80328248;
extern M2C_UNK D_80328254;
extern M2C_UNK D_80328260;
extern M2C_UNK D_8032826C;
extern M2C_UNK D_80328278;
extern M2C_UNK D_80328284;
extern M2C_UNK D_80328290;
extern M2C_UNK D_803282A0;
extern M2C_UNK D_803282A8;
extern void *D_8032AA74;
extern u8 D_8032AA80;

s32 func_802EA078(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7, s32 *arg8, s32 arg9) {
    s32 sp54;
    s32 sp4C;
    s32 sp48;
    f32 sp44;
    s32 sp24;
    s16 temp_v0_4;
    s16 temp_v0_7;
    s32 temp_a0;
    s32 temp_t5;
    s32 temp_t5_2;
    s32 temp_t8;
    s32 temp_t9;
    s32 temp_t9_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_8;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 var_a1;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v1;
    u8 temp_a1;
    u8 temp_v0_10;
    u8 temp_v0_9;
    u8 var_t5;
    void *temp_a0_2;
    void *temp_a0_3;
    u8 *temp_a2;
    s32 temp;

    sp54 = 0;
    M2C_FIELD(arg0, s8 *, 0xC0) = 1;
    if (D_80328244 == NULL) {
        D_80328244 = D_8032AA74;
    }
    M2C_FIELD(arg0, s32 *, 0xA0) = 0;
    temp_a1 = D_8032AA80;
    if (temp_a1 != 0xE) {
        *arg7 = 0;
        M2C_FIELD(arg0, u8 *, 0xE8) = 0U;
        temp = (s32) temp_a1;
        sp4C = temp;
        sp44 = func_80318348(arg9, temp_a1);
        temp_t5 = (s32) ((func_80318340(arg9) * 100.0f) / sp44) * 0x1F4;
        *arg1 = temp_t5;
        if (temp_t5 < 0) {
            *arg1 = 0;
        }
        sp4C = (s32) temp_a1;
        sp44 = func_80318348(arg9, temp_a1);
        if (func_80318340(arg9) == sp44) {
            *arg7 += 0x186A0;
            sp54 = 1;
        }
        sp4C = (s32) temp_a1;
        temp_v1 = func_802E6E54(arg9, temp_a1) * 0x2710;
        *arg3 = temp_v1;
        if (temp_v1 >= 0x4E21) {
            *arg3 = 0x4E20;
        }
        sp4C = (s32) temp_a1;
        if (func_802E6E54(arg9, temp_a1, arg3) == 2) {
            *arg7 += 0x9C40;
            sp54 |= 4;
        }
        sp4C = (s32) temp_a1;
        temp_v1_2 = func_802E6DAC(arg9, temp_a1) * 0x3E8;
        *arg2 = temp_v1_2;
        if (temp_v1_2 >= 0x2711) {
            *arg2 = 0x2710;
        }
        sp4C = (s32) temp_a1;
        if (func_802E6DAC(arg9, temp_a1, arg2) == 0xA) {
            *arg7 += 0x4E20;
            sp54 |= 2;
        }
        *arg5 = (s32) M2C_FIELD(arg0, f32 *, 0x170) * 0x64;
        if (M2C_FIELD(arg0, u8 *, 0xBF) != 0) {
            *arg5 = 0;
        }
        if (*arg5 < 0) {
            *arg5 = 0;
        }
        if (((temp_a1 == 5) || (temp_a1 == 0xA) || (temp_a1 == 7) || (temp_a1 == 4)) && (M2C_FIELD(D_80328244, f32 *, 0x32AC) == 3600.0f)) {
            *arg5 = 0;
        }
        if ((temp_a1 == 0xD) || (temp_a1 == 2) || (temp_a1 == 6) || ((temp_a1 == 0xE) && (temp_v0 = M2C_FIELD(arg0, s32 *, 0x1BC), (temp_v0 != 6)) && (temp_v0 != 7))) {
            *arg5 = 0;
        }
        temp_a2 = D_80328244;
        var_v1 = 0;
        var_a1 = 0;
        if ((s32) M2C_FIELD(temp_a2, u8 *, 0x6EFC) > 0) {
            do {
                temp_a0 = M2C_FIELD((temp_a2 + var_a1), s32 *, 0x6EEC);
                if (temp_a0 != 0) {
                    sp48 = var_v1;
                    sp24 = var_a1;
                    if (func_803173BC(temp_a0, var_a1, temp_a2, &D_80328244) == 0) {
                        M2C_FIELD(arg0, u8 *, 0xE8) = (u8) (M2C_FIELD(arg0, u8 *, 0xE8) + 1);
                    }
                }
                var_v1 += 1;
                var_a1 += 4;
            } while (var_v1 < (s32) M2C_FIELD(D_80328244, u8 *, 0x6EFC));
        }
        *arg4 = M2C_FIELD(arg0, u8 *, 0xE8) * 0xC350;
        if ((D_8032AA80 != 0xB) && (D_8032AA80 != 8) && (D_8032AA80 != 0xD) && (D_8032AA80 != 0xA) && (D_8032AA80 != 7)) {
            if ((s32) M2C_FIELD(arg0, u8 *, 0xE8) >= 3) {
                M2C_FIELD(arg0, s32 *, 0xF8) = 0x493E0;
                *arg7 += 0x493E0;
                sp54 |= 8;
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0xF8) = 0;
        }
        temp_v0_2 = func_802F6B00(arg0, D_80328244 + 0x8B4, arg4, &D_80328244);
        M2C_FIELD(arg0, s32 *, 0x1CC) = temp_v0_2;
        M2C_FIELD(arg0, s32 *, 0xA0) = temp_v0_2;
        if ((D_8032AA80 == 0xB) || (D_8032AA80 == 8) || (D_8032AA80 == 0xA) || (D_8032AA80 == 0xD) || (D_8032AA80 == 7)) {
            *arg4 = 0;
        }
        *arg6 = *arg5 + *arg4 + *arg1 + *arg2 + *arg3;
        var_v0 = M2C_FIELD(D_80328244, s32 *, 0x8C0);
        temp_a0_2 = D_80328244 + 0x8B4;
        if ((var_v0 == 3) && (M2C_FIELD(temp_a0_2, s32 *, 0x10) == 1)) {
            *arg7 += 0x3A980;
            var_v0 = M2C_FIELD(temp_a0_2, s32 *, 0xC);
        }
        if ((var_v0 == 3) && (M2C_FIELD(temp_a0_2, s32 *, 0x10) == 1)) {
            M2C_FIELD(arg0, s32 *, 0xEC) = 0x3A980;
            sp54 |= 0x100;
        } else {
            M2C_FIELD(arg0, s32 *, 0xEC) = 0;
        }
        var_v0 = M2C_FIELD(D_80328244, s32 *, 0xC);
        if ((M2C_FIELD(temp_a0_2, s32 *, 8) >= var_v0) && (temp_v1_3 = M2C_FIELD(D_80328244, s32 *, 8), ((M2C_FIELD(temp_a0_2, s32 *, 4) < temp_v1_3) == 0))) {
            M2C_FIELD(arg0, s32 *, 0xF0) = (s32) (((temp_v1_3 * 0x3E8) + (var_v0 * 0x2710)) * 2);
            *arg7 += ((M2C_FIELD(D_80328244, s32 *, 8) * 0x3E8) + (M2C_FIELD(D_80328244, s32 *, 0xC) * 0x2710)) * 2;
            sp54 |= 0x200;
        } else {
            M2C_FIELD(arg0, s32 *, 0xF0) = 0;
        }
        temp_v0_4 = M2C_FIELD(D_80328244, s16 *, 0x6C38);
        if (temp_v0_4 == M2C_FIELD(temp_a0_2, s32 *, 0x18)) {
            M2C_FIELD(arg0, s32 *, 0xF4) = (s32) (temp_v0_4 * 0x186A0);
            *arg7 += M2C_FIELD(D_80328244, s16 *, 0x6C38) * 0x186A0;
            sp54 |= 0x10;
        }
        if ((M2C_FIELD(arg0, u8 *, 0x1D8) == 0) && (D_8032AA80 == 8)) {
            sp54 |= 0x80;
            *arg7 += M2C_FIELD(D_80328244, s16 *, 0x6C38) * 0x186A0;
            M2C_FIELD(arg0, s32 *, 0xF4) = (s32) (M2C_FIELD(D_80328244, s16 *, 0x6C38) * 0x186A0);
        }
        *arg8 = M2C_FIELD(temp_a0_2, s32 *, 0x24) * 0x3E8;
        if ((D_8032AA80 == 1) || (D_8032AA80 == 8)) {
            sp44 = func_80318348(M2C_FIELD(D_80328244, s32 *, 0x6F00), (u8) arg7, 0x186A0, &D_80328244);
            if (func_80318340(M2C_FIELD(D_80328244, s32 *, 0x6F00)) == sp44) {
                sp54 |= 0x40;
                M2C_FIELD(arg0, s32 *, 0xFC) = 0x186A0;
                *arg7 += 0x186A0;
            } else {
                M2C_FIELD(arg0, s32 *, 0xFC) = 0;
            }
        } else {
            M2C_FIELD(arg0, s32 *, 0xFC) = 0;
        }
        if (D_8032AA80 == 9) {
            *arg6 = M2C_FIELD(arg0, s32 *, 0x134) + M2C_FIELD(arg0, s32 *, 0x138) + M2C_FIELD(arg0, s32 *, 0x13C) + M2C_FIELD(arg0, s32 *, 0x140) + M2C_FIELD(arg0, s32 *, 0x144);
            M2C_FIELD(arg0, s32 *, 0x1D0) = 0;
            *arg7 = 0;
            M2C_FIELD(arg0, s32 *, 0xEC) = 0;
            M2C_FIELD(arg0, s32 *, 0xF0) = 0;
            M2C_FIELD(arg0, s32 *, 0xF8) = 0;
            M2C_FIELD(arg0, s32 *, 0xFC) = 0;
            M2C_FIELD(arg0, s32 *, 0x108) = 0;
            M2C_FIELD(arg0, s32 *, 0x10C) = 0;
            M2C_FIELD(arg0, s32 *, 0x100) = 0;
            M2C_FIELD(arg0, s32 *, 0x104) = 0;
        }
    } else if (M2C_FIELD(arg0, s32 *, 0x1BC) == 7) {
        *arg7 = 0;
        sp44 = func_80318348(arg9, temp_a1);
        temp_t5_2 = (s32) ((func_80318340(arg9) * 100.0f) / sp44) * 0x1F4;
        *arg1 = temp_t5_2;
        if (temp_t5_2 < 0) {
            *arg1 = 0;
        }
        sp44 = func_80318348(arg9);
        if (func_80318340(arg9) == sp44) {
            *arg7 += 0x186A0;
            sp54 = 1;
        }
        *arg3 = func_802E6E54(arg9) * 0x2710;
        if (func_802E6E54(arg9) == 2) {
            *arg7 += 0x9C40;
            sp54 |= 4;
        }
        *arg2 = func_802E6DAC(arg9) * 0x3E8;
        if (func_802E6DAC(arg9) == 0xA) {
            *arg7 += 0x4E20;
            sp54 |= 2;
        }
        temp_t9 = (s32) (M2C_FIELD(D_80328244, f32 *, 0x32AC) - func_802AED10(D_80328244)) * 0x64;
        *arg5 = temp_t9;
        if (temp_t9 < 0) {
            *arg5 = 0;
        }
        temp_v0_5 = func_802F6B00(arg0, D_80328244 + 0x8B4);
        M2C_FIELD(arg0, s32 *, 0x1CC) = temp_v0_5;
        M2C_FIELD(arg0, s32 *, 0xA0) = temp_v0_5;
        *arg6 = *arg5 + *arg1 + *arg2 + *arg3;
        temp_a0_3 = D_80328244 + 0x8B4;
        if ((M2C_FIELD(temp_a0_3, s32 *, 0x10) != 0) && (M2C_FIELD(temp_a0_3, s32 *, 0xC) == 3)) {
            *arg7 += 0x3A980;
        }
        temp_v1_4 = M2C_FIELD(D_80328244, s32 *, 8);
        temp_v0_6 = M2C_FIELD(D_80328244, s32 *, 0xC);
        if ((temp_v0_6 + temp_v1_4) == (M2C_FIELD(temp_a0_3, s32 *, 4) + M2C_FIELD(temp_a0_3, s32 *, 8))) {
            *arg7 += ((temp_v1_4 * 0x3E8) + (temp_v0_6 * 0x2710)) * 2;
        }
        temp_v0_7 = M2C_FIELD(D_80328244, s16 *, 0x6C38);
        if (temp_v0_7 == M2C_FIELD(temp_a0_3, s32 *, 0x18)) {
            *arg7 += temp_v0_7 * 0x7D0;
        }
    } else {
        *arg7 = 0;
        sp4C = (s32) temp_a1;
        temp_t8 = (s32) (M2C_FIELD(D_80328244, f32 *, 0x32AC) - func_802AED10(D_80328244, temp_a1)) * 0x64;
        *arg5 = temp_t8;
        if (temp_t8 < 0) {
            *arg5 = 0;
        }
        sp4C = (s32) temp_a1;
        *arg3 = func_802E6E54(arg9, temp_a1) * 0x2710;
        if (temp_a1 == 0xE) {
            temp_v0_8 = M2C_FIELD(arg0, s32 *, 0x1BC);
            if ((temp_v0_8 != 6) && (temp_v0_8 != 7)) {
                *arg5 = 0;
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0x1BC) == 6) {
            if (func_802E6E54(arg9, temp_a1) == 2) {
                *arg7 += 0x9C40;
                sp54 = 4;
            }
            *arg2 = func_802E6DAC(arg9) * 0x3E8;
            if (func_802E6DAC(arg9) == 0xA) {
                *arg7 += 0x4E20;
                sp54 |= 2;
            }
            temp_v0_9 = M2C_FIELD(arg0, u8 *, 0x1C8);
            M2C_FIELD(arg0, s32 *, 0x1C0) = (s32) temp_v0_9;
            if (temp_v0_9 == 0x32) {
                sp54 |= 1;
                M2C_FIELD(arg0, s32 *, 0x1C4) = 0x186A0;
                *arg7 += 0x186A0;
            } else {
                M2C_FIELD(arg0, s32 *, 0x1C4) = 0;
            }
            *arg6 = (M2C_FIELD(arg0, u8 *, 0x1C8) * 0x3E8) + *arg5 + *arg2 + *arg3;
            *arg8 = 0;
        } else {
            M2C_FIELD(arg0, s32 *, 0x1D0) = 0;
            *arg7 = 0;
            M2C_FIELD(arg0, s32 *, 0x1DC) = 0;
            M2C_FIELD(arg0, s32 *, 0x1E0) = 0;
            *arg3 = func_802E6E54(arg9, temp_a1) * 0x2710;
            *arg2 = func_802E6DAC(arg9) * 0x3E8;
            if (func_802E6E54(arg9) == 2) {
                M2C_FIELD(arg0, s32 *, 0x1D0) = (s32) (M2C_FIELD(arg0, s32 *, 0x1D0) + 0x9C40);
                sp54 = 8;
            }
            if (func_802E6DAC(arg9) == 0xA) {
                M2C_FIELD(arg0, s32 *, 0x1D0) = (s32) (M2C_FIELD(arg0, s32 *, 0x1D0) + 0x4E20);
                sp54 |= 4;
            }
            *arg8 = M2C_FIELD(D_80328244, s32 *, 0x8BC) * 0x2710;
            temp_t9_2 = M2C_FIELD(arg0, s32 *, 0x1BC);
            switch (temp_t9_2) {
            case 2:
                var_v0_2 = M2C_FIELD(D_80328244, s32 *, 0x8BC);
                var_t5 = 0x16;
                if (var_v0_2 >= 9) {
                    M2C_FIELD(D_80328244, s32 *, 0x8BC) = 8;
                    var_v0_2 = M2C_FIELD(D_80328244, s32 *, 0x8BC);
                }
                if (var_v0_2 == 8) {
                    sp54 |= 2;
                    M2C_FIELD(arg0, s32 *, 0x1DC) = 0x27100;
                    M2C_FIELD(arg0, s8 *, 0xBE) = 1;
                }
block_134:
                M2C_FIELD(arg0, u8 *, 0x1C9) = var_t5;
                break;
            case 4:
                var_v0_3 = M2C_FIELD(D_80328244, s32 *, 0x8BC);
                var_t5 = 0x1B;
                if (var_v0_3 >= 4) {
                    M2C_FIELD(D_80328244, s32 *, 0x8BC) = 3;
                    var_v0_3 = M2C_FIELD(D_80328244, s32 *, 0x8BC);
                }
                if (var_v0_3 == 3) {
                    sp54 |= 2;
                    M2C_FIELD(arg0, s32 *, 0x1DC) = 0xEA60;
                    M2C_FIELD(arg0, s8 *, 0xBE) = 1;
                }
                goto block_134;
            case 1:
                var_v0_4 = M2C_FIELD(D_80328244, s32 *, 0x8BC);
                var_t5 = 0x18;
                if (var_v0_4 >= 7) {
                    M2C_FIELD(D_80328244, s32 *, 0x8BC) = 6;
                    var_v0_4 = M2C_FIELD(D_80328244, s32 *, 0x8BC);
                }
                if (var_v0_4 == 6) {
                    sp54 |= 2;
                    M2C_FIELD(arg0, s32 *, 0x1DC) = 0x1D4C0;
                    M2C_FIELD(arg0, s8 *, 0xBE) = 1;
                }
                goto block_134;
            case 3:
                var_v0_5 = M2C_FIELD(D_80328244, s32 *, 0x8BC);
                var_t5 = 0x18;
                if (var_v0_5 >= 7) {
                    M2C_FIELD(D_80328244, s32 *, 0x8BC) = 6;
                    var_v0_5 = M2C_FIELD(D_80328244, s32 *, 0x8BC);
                }
                if (var_v0_5 == 6) {
                    sp54 |= 2;
                    M2C_FIELD(arg0, s32 *, 0x1DC) = 0x1D4C0;
                    M2C_FIELD(arg0, s8 *, 0xBE) = 1;
                }
                goto block_134;
            }
            temp_v0_10 = M2C_FIELD(arg0, u8 *, 0x1C9);
            temp_v1_5 = M2C_FIELD(D_80328244, s32 *, 0x8B8);
            if (temp_v1_5 >= (s32) temp_v0_10) {
                M2C_FIELD(arg0, s32 *, 0x1E0) = (s32) (temp_v0_10 * 0x7D0);
                M2C_FIELD(arg0, s32 *, 0x1C0) = (s32) (temp_v0_10 * 0x3E8);
                M2C_FIELD(D_80328244, s32 *, 0x8B8) = (s32) temp_v0_10;
                sp54 |= 1;
                *arg1 = 0x2710;
            } else {
                M2C_FIELD(arg0, s32 *, 0x1C0) = (s32) (temp_v1_5 * 0x3E8);
            }
            func_80231A24(&D_80328248, *arg6);
            func_80231A24(&D_80328254, M2C_FIELD(arg0, s32 *, 0x1E0));
            func_80231A24(&D_80328260, M2C_FIELD(arg0, s32 *, 0x1DC));
            func_80231A24(&D_8032826C, *arg5);
            func_80231A24(&D_80328278, *arg2);
            func_80231A24(&D_80328284, *arg3);
            func_80231A24(&D_80328290, *arg8);
            func_80231A24(&D_803282A0, M2C_FIELD(arg0, s32 *, 0x1D0));
            func_80231A24(&D_803282A8, M2C_FIELD(arg0, s32 *, 0x1C0));
            *arg6 = M2C_FIELD(arg0, s32 *, 0x1E0) + M2C_FIELD(arg0, s32 *, 0x1DC) + *arg5 + *arg2 + *arg3 + *arg8 + M2C_FIELD(arg0, s32 *, 0x1C0);
        }
    }
    return sp54;
}

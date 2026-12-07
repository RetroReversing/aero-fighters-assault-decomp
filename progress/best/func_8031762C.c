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

s32 func_80223FC4(s32, s32, s32, s32);               /* extern */
M2C_UNK func_8022A0D0(s32, s32, s32, s32);          /* extern */
s32 func_802AECD8(s32);                             /* extern */
void *func_802AED18(s32);                           /* extern */
s32 func_802AEE00(s32);                             /* extern */
M2C_UNK func_802CF148(s32, s32 *, s32 *, s32 *, s32 *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_802D0154(s32, s32, M2C_UNK);           /* extern */
s32 func_80319298(void);            /* extern */
s32 func_803195E0(void *);                          /* extern */
s32 func_803198D0(void *);                          /* extern */
M2C_UNK math_mtx4Identity(s32);                     /* extern */
extern u8 D_8032AA80;
extern M2C_UNK D_8032AA94;
extern s32 D_8032AAE8;
extern s32 D_8032AAEC;
extern s32 D_8032AAF0;
extern s32 D_8032AAF4;
extern s32 D_8032AAF8;
extern s32 D_8032B734;

void func_8031762C(u8 *arg0_in, s32 arg1, s32 *arg2) {
  u8 * arg0;
    M2C_UNK *hoist_D_8032AA94;
    u8 sp67;
    u8 sp66;
    u8 sp65;
    u8 sp64;
    s32 sp48;
    s32 sp44;
    s32 sp40;
    s32 sp3C;
    M2C_UNK sp38;
    M2C_UNK sp34;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a1;
    s32 temp_a1_2;
    s32 temp_a1_3;
    s32 temp_a2;
    s32 temp_a2_2;
    s32 temp_a2_3;
    s32 temp_a2_4;
    s32 temp_a2_5;
    s32 temp_v0;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_7;
    s32 var_a1;
    s32 var_a3;
    s32 var_a3_2;
    s32 var_a3_3;
    s32 var_a3_4;
    s32 var_a3_5;
    s32 var_v1;
    u8 temp_t2;
    u8 temp_v0_2;
    void *temp_a3;
    void *temp_a3_2;
    u8 *temp_v0_6;
    void *temp_v1;
  arg0 = arg0_in;

    temp_v0 = *arg2;
    if ((temp_v0 != 0xA) && (temp_v0 != 0xC)) {
        temp_a2 = M2C_FIELD(arg0, s32 *, 0x20);
        temp_a0 = temp_a2 & 0xFF;
        if (temp_a0 == 0) {
            hoist_D_8032AA94 = &D_8032AA94;
            var_a3 = M2C_FIELD(hoist_D_8032AA94, s32 *, 0x20);
        } else {
            if (temp_a0 == 1) {
                var_a3 = D_8032AAE8;
            } else {
                hoist_D_8032AA94 = &D_8032AA94;
                var_a3 = M2C_FIELD(hoist_D_8032AA94, s32 *, 0x20);
            }
        }
        sp67 = func_80223FC4(temp_a2, var_a3, temp_a2, var_a3);
        temp_a2_2 = M2C_FIELD(arg0, s32 *, 0x20);
        temp_a0_2 = temp_a2_2 & 0xFF;
        if (temp_a0_2 == 0) {
            goto block_12;
        }
        if (temp_a0_2 == 1) {
            var_a3_2 = D_8032AAF4;
        } else {
block_12:
            var_a3_2 = M2C_FIELD(hoist_D_8032AA94, s32 *, 0x2C);
        }
        sp66 = func_80223FC4(temp_a2_2, var_a3_2, temp_a2_2, var_a3_2);
        temp_a2_3 = M2C_FIELD(arg0, s32 *, 0x20);
        temp_a0_3 = temp_a2_3 & 0xFF;
        if (temp_a0_3 == 0) {
            goto block_17;
        }
        if (temp_a0_3 == 1) {
            var_a3_3 = D_8032AAEC;
        } else {
block_17:
            var_a3_3 = M2C_FIELD(hoist_D_8032AA94, s32 *, 0x24);
        }
        sp65 = func_80223FC4(temp_a2_3, var_a3_3, temp_a2_3, var_a3_3);
        temp_a2_4 = M2C_FIELD(arg0, s32 *, 0x20);
        temp_a0_4 = temp_a2_4 & 0xFF;
        if (temp_a0_4 == 0) {
            goto block_22;
        }
        if (temp_a0_4 == 1) {
            var_a3_4 = D_8032AAF0;
        } else {
block_22:
            var_a3_4 = M2C_FIELD(hoist_D_8032AA94, s32 *, 0x28);
        }
        temp_a2_5 = M2C_FIELD(arg0, s32 *, 0x20);
        temp_t2 = func_80223FC4(temp_a2_4, var_a3_4, temp_a2_4, var_a3_4) & 0xFF;
        temp_a0_5 = temp_a2_5 & 0xFF;
        if (temp_a0_5 == 0) {
            goto block_27;
        }
        if (temp_a0_5 == 1) {
            var_a3_5 = D_8032AAF8;
        } else {
block_27:
            var_a3_4 = M2C_FIELD(hoist_D_8032AA94, s32 *, 0x30);
        }
        sp64 = temp_t2;
        temp_v0_2 = func_80223FC4(temp_a2_5, var_a3_4, temp_a2_5, var_a3_4);
        if (sp67 != 0) {
            if (*arg2 == 9) {
                if (func_802AEE00(D_8032B734) != 0) {
                    M2C_FIELD(arg0, s32 *, 0xE8) = func_802AEE00(D_8032B734);
                    M2C_FIELD(arg0, u8 *, 0xEC) = 0U;
                } else if (func_802AECD8(D_8032B734) != 0) {
                    M2C_FIELD(arg0, s32 *, 0xE8) = func_802AECD8(D_8032B734);
                    M2C_FIELD(arg0, u8 *, 0xEC) = 0U;
                }
            } else {
                *arg2 = 1;
            }
        } else if (sp66 != 0) {
            if (*arg2 == 9) {
                temp_v0_3 = func_803195E0(arg0);
                if (temp_v0_3 != 0) {
                    M2C_FIELD(arg0, s32 *, 0xE8) = temp_v0_3;
                }
            } else {
                *arg2 = 3;
            }
        } else if (sp65 != 0) {
            temp_a1 = *arg2;
            if ((temp_a1 == 5) || (temp_a1 == 0xB)) {
                *arg2 = 9;
                if ((M2C_FIELD(arg0, u8 *, 0xEC) != 0) || (var_v1 = M2C_FIELD(arg0, s32 *, 0xE8), (var_v1 == 0))) {
                    temp_v0_4 = func_80319298();
                    var_v1 = temp_v0_4;
                    M2C_FIELD(arg0, s32 *, 0xE8) = temp_v0_4;
                }
                if (var_v1 == 0) {
                    if (M2C_FIELD(arg0, s32 *, 0xF0) == 5) {
                        goto block_65;
                    }
                    *arg2 = 0xB;
                }
            } else if (M2C_FIELD(arg0, s32 *, 0xF0) == 5) {
                *arg2 = 5;
            } else {
                *arg2 = 0xB;
            }
        } else if (temp_t2 != 0) {
            if (*arg2 == 9) {
                temp_v0_5 = func_803198D0(arg0);
                if (temp_v0_5 != 0) {
                    M2C_FIELD(arg0, s32 *, 0xE8) = temp_v0_5;
                }
            } else {
                *arg2 = 7;
            }
        } else if (temp_v0_2 & 0xFF) {
            temp_a1_2 = *arg2;
            if (temp_a1_2 != 0) {
                if (temp_a1_2 != 5) {
                    if (temp_a1_2 != 0xB) {
                        *arg2 = 0xB;
                    } else {
block_65:
                        *arg2 = 5;
                    }
                } else {
                    *arg2 = 0xB;
                }
            }
        }
        if (D_8032AA80 == 7) {
            temp_v0_6 = func_802AED18(D_8032B734);
            temp_v1 = M2C_FIELD(temp_v0_6, M2C_UNK **, 0x6C);
            if (M2C_FIELD(temp_v1, s32 (**)(void *), 0xAC)(M2C_FIELD(temp_v1, s16 *, 0xA8) + temp_v0_6) != 6) {
                temp_a1_3 = *arg2;
                if ((temp_a1_3 == 0xA) || (temp_a1_3 == 0xC)) {
                    *arg2 = 0xC;
                } else if (temp_a1_3 == 0) {
                    *arg2 = 0;
                } else if (temp_a1_3 == 0xB) {
                    M2C_FIELD(arg0, s32 *, 0xF0) = 0xB;
                } else if (temp_a1_3 == 5) {
                    M2C_FIELD(arg0, s32 *, 0xF0) = 5;
                } else {
                    temp_v0_7 = M2C_FIELD(arg0, s32 *, 0xF0);
                    if (temp_v0_7 == 0xB) {
                        *arg2 = 0xB;
                    } else if (temp_v0_7 == 5) {
                        *arg2 = 5;
                    }
                }
            }
        }
    }
    temp_a3 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_a3, M2C_UNK (**)(void *, s32), 0x64)(M2C_FIELD(temp_a3, s16 *, 0x60) + arg0, arg1);
    var_a1 = *arg2;
    if ((var_a1 != 5) && (var_a1 != 1)) {
        func_802CF148(arg1, &sp48, &sp44, &sp40, &sp3C, &sp38, &sp34);
        math_mtx4Identity(arg1);
        func_8022A0D0(arg1, sp48, sp44, sp40);
        func_802D0154(arg1, sp3C, 0x7A);
        var_a1 = *arg2;
    }
    temp_a3_2 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_a3_2, M2C_UNK (**)(void *, s32, s32, void *), 0xC)(M2C_FIELD(temp_a3_2, s16 *, 8) + arg0, var_a1, arg1, temp_a3_2);
}

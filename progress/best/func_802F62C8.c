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

s32 getVehicleState(void *); /* matched callee */
M2C_UNK loadLevelDs(M2C_UNK);                     /* extern */
M2C_UNK debugPrintf();        /* extern */
u8 *uvSprtGetId();                                /* extern */
M2C_UNK applySpriteProps(u8 *, M2C_UNK, s32, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
void *getObjectSlot(s32, M2C_UNK);                  /* extern */
extern M2C_UNK D_803288A0;
extern M2C_UNK D_803288E8;
extern M2C_UNK D_80328904;
extern M2C_UNK D_80328950;
extern M2C_UNK D_8032896C;
extern M2C_UNK D_803289B0;
extern M2C_UNK D_803289CC;
extern M2C_UNK D_80328A10;
extern M2C_UNK D_80328A2C;
extern M2C_UNK D_80328A74;
extern M2C_UNK D_80328A90;
extern M2C_UNK D_80328AD4;
extern s32 gSlotBase;
extern M2C_UNK menuCursorFlags;
extern u8 D_80348B6D;
extern u8 D_80348BB7;

void func_802F62C8(void *arg0, u8 arg1) {
    s32 sp54[16];
    s32 sp58;
    s32 sp5C;
    u32 sp4C;
    u8 *sp38;
    s32 *sp30;
    s32 *var_v0;
    s32 *var_v1_3;
    s32 temp_ret;
    s32 temp_v0;
    u32 var_v1;
    u32 var_v1_2;
    u8 *temp_a0;
    u8 *temp_a0_2;
    u8 *temp_a0_3;
    u8 *temp_a0_4;
    u8 *temp_a0_5;
    u8 *temp_a0_6;
    u8 *temp_t2;
    u8 *temp_t7;
    u8 *var_a1;
    u8 temp_v0_2;
    u8 var_a0;

    temp_ret = getVehicleState(getObjectSlot(gSlotBase, 1));
    temp_v0 = temp_ret;
    if ((u32) (temp_v0 - 1) < 0xBU) {
        var_v1 = (u32) (u64) temp_ret;
        switch (temp_v0) {
case 0: break;
                          /* switch 1 */
case 12: goto switch_1_12;
case 13: goto switch_1_13;
case 14: goto switch_1_14;
case 15: goto switch_1_15;
case 16: goto switch_1_16;
case 17: goto switch_1_17;
        case 1:                                     /* switch 1 */
block_8:
            var_v1_2 = 4;
            sp4C = var_v1_2;
            goto block_9;
        case 2:                                     /* switch 1 */
            var_v1_2 = 2;
            goto block_8;
        case 3:                                     /* switch 1 */
            var_v1_2 = 1;
            goto block_8;
        case 4:                                     /* switch 1 */
            var_v1_2 = 8;
            goto block_8;
        case 10:                                    /* switch 1 */
            var_v1_2 = 0x10;
            goto block_8;
        case 11:                                    /* switch 1 */
            var_v1_2 = 0x20;
            goto block_8;
        }
    } else {
block_9:
        var_v1 = sp4C;
        switch (arg1) {                             /* switch 2 */
        case 0:                                     /* switch 2 */
switch_1_12:
            M2C_FIELD(arg0, u8 **, 0x50) = uvSprtGetId();
            M2C_FIELD(arg0, u8 **, 0x54) = uvSprtGetId();
            M2C_FIELD(arg0, u8 **, 0x58) = uvSprtGetId();
            var_a0 = M2C_FIELD(&menuCursorFlags, u8 *, 0x67);
            var_a1 = &D_80348B6D;
            if ((s32) var_a0 > 0) {
                var_v1_3 = &sp54[0];
                loop_0: {
                    temp_v0_2 = *var_a1;
                    if (temp_v0_2 & 1) {
                        *var_v1_3 = 0x17;
                        var_v0 = &(&sp54[0])[var_a0];
                    } else if (temp_v0_2 & 2) {
                        *var_v1_3 = 0x18;
                        var_v0 = &(&sp54[0])[var_a0];
                    } else if (temp_v0_2 & 4) {
                        *var_v1_3 = 0x19;
                        var_v0 = &(&sp54[0])[var_a0];
                    } else if (temp_v0_2 & 8) {
                        *var_v1_3 = 0x16;
                        var_v0 = &(&sp54[0])[var_a0];
                    } else if (temp_v0_2 & 0x10) {
                        *var_v1_3 = 0x1A;
                        var_v0 = &(&sp54[0])[var_a0];
                    } else if (temp_v0_2 & 0x20) {
                        *var_v1_3 = 0x1B;
                        var_v0 = &(&sp54[0])[var_a0];
                    } else {
                        *var_v1_3 = 0x17;
                        sp38 = var_a1;
                        sp30 = (s32 *) var_v1_3;
                        debugPrintf(&D_803288A0, var_a1);
                        debugPrintf(&D_803288E8);
                        var_a0 = D_80348BB7;
                        var_v0 = &(&sp54[0])[var_a0];
                    }
                    var_v1_3 += 1;
                } do { var_a1 += 1; if ((u32) var_v1_3 < (u32) var_v0) { goto loop_0; } } while (0);
            }
            if ((s32) var_a0 > 0) {
                temp_t7 = M2C_FIELD(arg0, u8 **, 0x50);
                sp38 = temp_t7;
                if (temp_t7 != (u8 *)-1) {
                    applySpriteProps(temp_t7, 9, sp54[0], 2, 0x2D, 0xBE, 0xB, 0, 0);
                    var_a0 = D_80348BB7;
                }
            }
            if ((s32) var_a0 >= 2) {
                temp_t2 = M2C_FIELD(arg0, u8 **, 0x54);
                sp38 = temp_t2;
                if (temp_t2 != (u8 *)-1) {
                    applySpriteProps(temp_t2, 9, sp58, 2, 0x2D, 0x8E, 0xB, 0, 0);
                    var_a0 = D_80348BB7;
                }
            }
            if ((s32) var_a0 >= 3) {
                temp_a0 = M2C_FIELD(arg0, u8 **, 0x58);
                if (temp_a0 != (u8 *)-1) {
                    applySpriteProps(temp_a0, 9, sp5C, 2, 0x2D, 0x5E, 0xB, 0, 0);
                    return;
                }
            }
        default:                                    /* switch 2 */
            return;
        case 1:                                     /* switch 2 */
switch_1_13:
            M2C_FIELD(arg0, u8 **, 0x50) = uvSprtGetId();
            if ((s32) M2C_FIELD(&menuCursorFlags, u8 *, 0x68) > 0) {
                if (M2C_FIELD(&menuCursorFlags, u8 *, 0x2F) & 1) {
                    sp54[0] = 0x17;
                } else if (M2C_FIELD(&menuCursorFlags, u8 *, 0x2F) & 2) {
                    sp54[0] = 0x18;
                } else if (M2C_FIELD(&menuCursorFlags, u8 *, 0x2F) & 4) {
                    sp54[0] = 0x19;
                } else if (M2C_FIELD(&menuCursorFlags, u8 *, 0x2F) & 8) {
                    sp54[0] = 0x16;
                } else if (M2C_FIELD(&menuCursorFlags, u8 *, 0x2F) & 0x10) {
                    sp54[0] = 0x1A;
                } else if (M2C_FIELD(&menuCursorFlags, u8 *, 0x2F) & 0x20) {
                    sp54[0] = 0x1B;
                } else {
                    sp54[0] = 0x17;
                    debugPrintf(&D_80328904);
                    debugPrintf(&D_80328950);
                }
                temp_a0_2 = M2C_FIELD(arg0, u8 **, 0x50);
                if (temp_a0_2 != (u8 *)-1) {
                    applySpriteProps(temp_a0_2, 9, sp54[0], 2, 0x2A, 0x8E, 0xB, 0, 0);
                    return;
                }
            }
            break;
        case 2:                                     /* switch 2 */
switch_1_14:
            M2C_FIELD(arg0, u8 **, 0x50) = uvSprtGetId();
            if ((s32) M2C_FIELD(&menuCursorFlags, u8 *, 0x69) > 0) {
                if (M2C_FIELD(&menuCursorFlags, u8 *, 0x37) & 1) {
                    sp54[0] = 0x17;
                } else if (M2C_FIELD(&menuCursorFlags, u8 *, 0x37) & 2) {
                    sp54[0] = 0x18;
                } else if (M2C_FIELD(&menuCursorFlags, u8 *, 0x37) & 4) {
                    sp54[0] = 0x19;
                } else if (M2C_FIELD(&menuCursorFlags, u8 *, 0x37) & 8) {
                    sp54[0] = 0x16;
                } else if (M2C_FIELD(&menuCursorFlags, u8 *, 0x37) & 0x10) {
                    sp54[0] = 0x1A;
                } else if (M2C_FIELD(&menuCursorFlags, u8 *, 0x37) & 0x20) {
                    sp54[0] = 0x1B;
                } else {
                    sp54[0] = 0x17;
                    debugPrintf(&D_8032896C);
                    debugPrintf(&D_803289B0);
                }
                temp_a0_3 = M2C_FIELD(arg0, u8 **, 0x50);
                if (temp_a0_3 != (u8 *)-1) {
                    applySpriteProps(temp_a0_3, 9, sp54[0], 2, 0x2A, 0x8E, 0xB, 0, 0);
                    return;
                }
            }
            break;
        case 3:                                     /* switch 2 */
switch_1_15:
            M2C_FIELD(arg0, u8 **, 0x50) = uvSprtGetId();
            if ((s32) M2C_FIELD(&menuCursorFlags, u8 *, 0x6A) > 0) {
                if (M2C_FIELD(&menuCursorFlags, u8 *, 0x3F) & 1) {
                    sp54[0] = 0x17;
                } else if (M2C_FIELD(&menuCursorFlags, u8 *, 0x3F) & 2) {
                    sp54[0] = 0x18;
                } else if (M2C_FIELD(&menuCursorFlags, u8 *, 0x3F) & 4) {
                    sp54[0] = 0x19;
                } else if (M2C_FIELD(&menuCursorFlags, u8 *, 0x3F) & 8) {
                    sp54[0] = 0x16;
                } else if (M2C_FIELD(&menuCursorFlags, u8 *, 0x3F) & 0x10) {
                    sp54[0] = 0x1A;
                } else if (M2C_FIELD(&menuCursorFlags, u8 *, 0x3F) & 0x20) {
                    sp54[0] = 0x1B;
                } else {
                    sp54[0] = 0x17;
                    debugPrintf(&D_803289CC);
                    debugPrintf(&D_80328A10);
                }
                temp_a0_4 = M2C_FIELD(arg0, u8 **, 0x50);
                if (temp_a0_4 != (u8 *)-1) {
                    applySpriteProps(temp_a0_4, 9, sp54[0], 2, 0x2A, 0x8E, 0xB, 0, 0);
                    return;
                }
            }
            break;
        case 4:                                     /* switch 2 */
switch_1_16:
            M2C_FIELD(arg0, u8 **, 0x50) = uvSprtGetId();
            if ((s32) M2C_FIELD(&menuCursorFlags, u8 *, 0x6B) > 0) {
                if (M2C_FIELD(&menuCursorFlags, u8 *, 0x47) & 1) {
                    sp54[0] = 0x17;
                } else if (M2C_FIELD(&menuCursorFlags, u8 *, 0x47) & 2) {
                    sp54[0] = 0x18;
                } else if (M2C_FIELD(&menuCursorFlags, u8 *, 0x47) & 4) {
                    sp54[0] = 0x19;
                } else if (M2C_FIELD(&menuCursorFlags, u8 *, 0x47) & 8) {
                    sp54[0] = 0x16;
                } else if (M2C_FIELD(&menuCursorFlags, u8 *, 0x47) & 0x10) {
                    sp54[0] = 0x1A;
                } else if (M2C_FIELD(&menuCursorFlags, u8 *, 0x47) & 0x20) {
                    sp54[0] = 0x1B;
                } else {
                    sp54[0] = 0x17;
                    debugPrintf(&D_80328A2C);
                    debugPrintf(&D_80328A74);
                }
                temp_a0_5 = M2C_FIELD(arg0, u8 **, 0x50);
                if (temp_a0_5 != (u8 *)-1) {
                    applySpriteProps(temp_a0_5, 9, sp54[0], 2, 0x2A, 0x8E, 0xB, 0, 0);
                    return;
                }
            }
            break;
        case 5:                                     /* switch 2 */
switch_1_17:
            sp4C = var_v1;
            loadLevelDs(0x10);
            M2C_FIELD(arg0, u8 **, 0x5C) = uvSprtGetId();
            if (var_v1 & 1) {
                sp54[0] = 2;
            } else if (var_v1 & 2) {
                sp54[0] = 5;
            } else if (var_v1 & 4) {
                sp54[0] = 4;
            } else if (var_v1 & 8) {
                sp54[0] = 1;
            } else if (var_v1 & 0x10) {
                sp54[0] = 3;
            } else if (var_v1 & 0x20) {
                sp54[0] = 6;
            } else {
                sp54[0] = 0x17;
                debugPrintf(&D_80328A90);
                debugPrintf(&D_80328AD4);
            }
            temp_a0_6 = M2C_FIELD(arg0, u8 **, 0x5C);
            if (temp_a0_6 != (u8 *)-1) {
                applySpriteProps(temp_a0_6, 9, sp54[0], 2, 0x30, 0xAA, 0xB, 0, 0);
            }
            break;
        }
    }
}

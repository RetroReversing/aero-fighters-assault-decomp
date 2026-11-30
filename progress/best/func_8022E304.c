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

f32 func_8022AA40(f32, u32);                        /* extern */
M2C_UNK func_80231A24();              /* extern */
extern s32 D_802508D0;
extern M2C_UNK D_8025489C;
extern M2C_UNK D_802548B8;
extern M2C_UNK D_802548D8;
extern M2C_UNK D_802548F8;
extern M2C_UNK D_80254918;
extern M2C_UNK D_80254938;
extern M2C_UNK D_8025495C;
extern M2C_UNK D_80254980;
extern u16 D_80280C06;

void func_8022E304(s32 arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    M2C_UNK *var_s0;
    M2C_UNK *var_v0_10;
    M2C_UNK *var_v0_11;
    M2C_UNK *var_v0_12;
    M2C_UNK *var_v0_13;
    M2C_UNK *var_v0_3;
    M2C_UNK *var_v0_6;
    M2C_UNK *var_v1_10;
    M2C_UNK *var_v1_11;
    M2C_UNK *var_v1_12;
    M2C_UNK *var_v1_13;
    M2C_UNK *var_v1_3;
    M2C_UNK *var_v1_6;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs0_3;
    f32 temp_fs0_4;
    f32 temp_fs0_5;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_fs0;
    f32 var_fs0_2;
    s32 temp_s0;
    s32 temp_s0_10;
    s32 temp_s0_11;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_s0_7;
    s32 temp_s0_8;
    s32 temp_s0_9;
    s32 temp_t8;
    s32 temp_v0;
    u32 temp_a1;
    void *temp_s1;
    u8 *var_s0_2;
    u8 *var_s0_3;
    u8 *var_s0_4;
    u8 *var_s0_5;
    u8 *var_s0_6;
    u8 *var_s0_7;
    u8 *var_s0_8;
    void *var_v0;
    void *var_v0_2;
    void *var_v0_4;
    void *var_v0_5;
    void *var_v0_7;
    void *var_v0_8;
    void *var_v0_9;
    void *var_v1;
    void *var_v1_2;
    void *var_v1_4;
    void *var_v1_5;
    void *var_v1_7;
    void *var_v1_8;
    void *var_v1_9;

    if ((arg0 < 0) || (arg0 >= (s32) D_80280C06)) {
        func_80231A24(&D_8025489C, (u32) arg0);
        return;
    }
    var_s0 = &arg1;
    temp_s1 = (arg0 * 0x78) + D_802508D0;
loop_4:
    temp_s0 = (s32) ((s8 *) var_s0 + 3) & ~3;
    temp_a1 = *(u32 *)temp_s0;
    temp_s0_2 = temp_s0 + 4;
    switch (temp_a1) {
    case 1:
        if (temp_s0_2 & 1) {
            var_s0_2 = temp_s0_2 + 7;
            var_v0 = var_s0_2 - 0x16;
        } else {
            if (temp_s0_2 & 2) {
                var_s0_2 = temp_s0_2 + 0xA;
                var_v1 = var_s0_2 - 0x28;
            } else {
                var_s0_2 = ((temp_s0_2 + 7) & ~7) + 8;
                var_v1 = var_s0_2;
            }
            var_v0 = var_v1;
        }
        M2C_FIELD(temp_s1, f32 *, 0x60) = (f32) M2C_FIELD(var_v0, f64 *, -8);
        if ((s32) var_s0_2 & 1) {
            var_s0_3 = var_s0_2 + 7;
            var_v0_2 = var_s0_3 - 0x16;
        } else {
            if ((s32) var_s0_2 & 2) {
                var_s0_3 = var_s0_2 + 0xA;
                var_v1_2 = var_s0_3 - 0x28;
            } else {
                var_s0_3 = ((s32) (var_s0_2 + 7) & ~7) + 8;
                var_v1_2 = var_s0_3;
            }
            var_v0_2 = var_v1_2;
        }
        M2C_FIELD(temp_s1, f32 *, 0x64) = (f32) M2C_FIELD(var_v0_2, f64 *, -8);
        if ((s32) var_s0_3 & 1) {
            var_s0 = var_s0_3 + 7;
            var_v0_3 = var_s0 - 0x16;
        } else {
            if ((s32) var_s0_3 & 2) {
                var_s0 = var_s0_3 + 0xA;
                var_v1_3 = var_s0 - 0x28;
            } else {
                var_s0 = ((s32) (var_s0_3 + 7) & ~7) + 8;
                var_v1_3 = var_s0;
            }
            var_v0_3 = var_v1_3;
        }
        M2C_FIELD(temp_s1, f32 *, 0x68) = (f32) M2C_FIELD(var_v0_3, f64 *, -8);
        goto loop_4;
    case 2:
        temp_s0_3 = (temp_s0_2 + 3) & ~3;
        var_s0 = temp_s0_3 + 4;
        M2C_FIELD(temp_s1, s8 *, 3) = (s8) *(s32 *)temp_s0_3;
        goto loop_4;
    case 3:
        temp_s0_4 = (temp_s0_2 + 3) & ~3;
        temp_v0 = *(s32 *)temp_s0_4;
        var_s0 = temp_s0_4 + 4;
        if ((temp_v0 <= 0) || (temp_v0 >= 4)) {
            func_80231A24(&D_802548B8, temp_a1);
        } else {
            M2C_FIELD(temp_s1, s8 *, 0) = (s8) temp_v0;
        }
        goto loop_4;
    case 4:
        temp_s0_5 = (temp_s0_2 + 3) & ~3;
        var_s0 = temp_s0_5 + 4;
        M2C_FIELD(temp_s1, s16 *, 8) = (s16) *(s32 *)temp_s0_5;
        goto loop_4;
    case 5:
        temp_s0_6 = (temp_s0_2 + 3) & ~3;
        var_s0 = temp_s0_6 + 4;
        M2C_FIELD(temp_s1, s16 *, 0xA) = (s16) *(s32 *)temp_s0_6;
        goto loop_4;
    case 6:
        temp_s0_7 = (temp_s0_2 + 3) & ~3;
        temp_t8 = *(s32 *)temp_s0_7;
        var_s0 = temp_s0_7 + 4;
        M2C_FIELD(temp_s1, u8 *, 4) = (u8) temp_t8;
        if (temp_t8 & 0xFF) {
            var_fs0 = M2C_FIELD(temp_s1, f32 *, 0x1C);
        } else {
            var_fs0 = 2.0f * M2C_FIELD(temp_s1, f32 *, 0x1C);
        }
        temp_fv0 = M2C_FIELD(temp_s1, f32 *, 0x14);
        M2C_FIELD(temp_s1, f32 *, 0xC) = func_8022AA40((temp_fv0 * temp_fv0) + (var_fs0 * var_fs0), temp_a1);
        goto loop_4;
    case 7:
        if (temp_s0_2 & 1) {
            var_s0_4 = temp_s0_2 + 7;
            var_v0_4 = var_s0_4 - 0x16;
        } else {
            if (temp_s0_2 & 2) {
                var_s0_4 = temp_s0_2 + 0xA;
                var_v1_4 = var_s0_4 - 0x28;
            } else {
                var_s0_4 = ((temp_s0_2 + 7) & ~7) + 8;
                var_v1_4 = var_s0_4;
            }
            var_v0_4 = var_v1_4;
        }
        M2C_FIELD(temp_s1, f32 *, 0x14) = (f32) M2C_FIELD(var_v0_4, f64 *, -8);
        if ((s32) var_s0_4 & 1) {
            var_s0_5 = var_s0_4 + 7;
            var_v0_5 = var_s0_5 - 0x16;
        } else {
            if ((s32) var_s0_4 & 2) {
                var_s0_5 = var_s0_4 + 0xA;
                var_v1_5 = var_s0_5 - 0x28;
            } else {
                var_s0_5 = ((s32) (var_s0_4 + 7) & ~7) + 8;
                var_v1_5 = var_s0_5;
            }
            var_v0_5 = var_v1_5;
        }
        M2C_FIELD(temp_s1, f32 *, 0x18) = (f32) M2C_FIELD(var_v0_5, f64 *, -8);
        if ((s32) var_s0_5 & 1) {
            var_s0 = var_s0_5 + 7;
            var_v0_6 = var_s0 - 0x16;
        } else {
            if ((s32) var_s0_5 & 2) {
                var_s0 = var_s0_5 + 0xA;
                var_v1_6 = var_s0 - 0x28;
            } else {
                var_s0 = ((s32) (var_s0_5 + 7) & ~7) + 8;
                var_v1_6 = var_s0;
            }
            var_v0_6 = var_v1_6;
        }
        M2C_FIELD(temp_s1, f32 *, 0x1C) = (f32) M2C_FIELD(var_v0_6, f64 *, -8);
        if (M2C_FIELD(temp_s1, u8 *, 4) != 0) {
            var_fs0_2 = M2C_FIELD(temp_s1, f32 *, 0x1C);
        } else {
            var_fs0_2 = 2.0f * M2C_FIELD(temp_s1, f32 *, 0x1C);
        }
        temp_fv0_2 = M2C_FIELD(temp_s1, f32 *, 0x14);
        M2C_FIELD(temp_s1, f32 *, 0xC) = func_8022AA40((temp_fv0_2 * temp_fv0_2) + (var_fs0_2 * var_fs0_2), temp_a1);
        goto loop_4;
    case 9:
        temp_s0_8 = (temp_s0_2 + 3) & ~3;
        var_s0 = temp_s0_8 + 4;
        M2C_FIELD(temp_s1, s32 *, 0x28) = (s32) *(s32 *)temp_s0_8;
        goto loop_4;
    case 8:
        if (temp_s0_2 & 1) {
            var_s0_6 = temp_s0_2 + 7;
            var_v0_7 = var_s0_6 - 0x16;
        } else {
            if (temp_s0_2 & 2) {
                var_s0_6 = temp_s0_2 + 0xA;
                var_v1_7 = var_s0_6 - 0x28;
            } else {
                var_s0_6 = ((temp_s0_2 + 7) & ~7) + 8;
                var_v1_7 = var_s0_6;
            }
            var_v0_7 = var_v1_7;
        }
        temp_fs0 = (f32) M2C_FIELD(var_v0_7, f64 *, -8);
        if ((temp_fs0 < 0.0f) || (temp_fs0 > 1.0f)) {
            func_80231A24(&D_802548D8, temp_a1);
        }
        M2C_FIELD(temp_s1, s8 *, 0x24) = (s8) (u32) (temp_fs0 * 255.0f);
        if ((s32) var_s0_6 & 1) {
            var_s0_7 = var_s0_6 + 7;
            var_v0_8 = var_s0_7 - 0x16;
        } else {
            if ((s32) var_s0_6 & 2) {
                var_s0_7 = var_s0_6 + 0xA;
                var_v1_8 = var_s0_7 - 0x28;
            } else {
                var_s0_7 = ((s32) (var_s0_6 + 7) & ~7) + 8;
                var_v1_8 = var_s0_7;
            }
            var_v0_8 = var_v1_8;
        }
        temp_fs0_2 = (f32) M2C_FIELD(var_v0_8, f64 *, -8);
        if ((temp_fs0_2 < 0.0f) || (temp_fs0_2 > 1.0f)) {
            func_80231A24(&D_802548F8);
        }
        M2C_FIELD(temp_s1, s8 *, 0x25) = (s8) (u32) (temp_fs0_2 * 255.0f);
        if ((s32) var_s0_7 & 1) {
            var_s0_8 = var_s0_7 + 7;
            var_v0_9 = var_s0_8 - 0x16;
        } else {
            if ((s32) var_s0_7 & 2) {
                var_s0_8 = var_s0_7 + 0xA;
                var_v1_9 = var_s0_8 - 0x28;
            } else {
                var_s0_8 = ((s32) (var_s0_7 + 7) & ~7) + 8;
                var_v1_9 = var_s0_8;
            }
            var_v0_9 = var_v1_9;
        }
        temp_fs0_3 = (f32) M2C_FIELD(var_v0_9, f64 *, -8);
        if ((temp_fs0_3 < 0.0f) || (temp_fs0_3 > 1.0f)) {
            func_80231A24(&D_80254918);
        }
        M2C_FIELD(temp_s1, s8 *, 0x26) = (s8) (u32) (temp_fs0_3 * 255.0f);
        if ((s32) var_s0_8 & 1) {
            var_s0 = var_s0_8 + 7;
            var_v0_10 = var_s0 - 0x16;
        } else {
            if ((s32) var_s0_8 & 2) {
                var_s0 = var_s0_8 + 0xA;
                var_v1_10 = var_s0 - 0x28;
            } else {
                var_s0 = ((s32) (var_s0_8 + 7) & ~7) + 8;
                var_v1_10 = var_s0;
            }
            var_v0_10 = var_v1_10;
        }
        temp_fs0_4 = (f32) M2C_FIELD(var_v0_10, f64 *, -8);
        if ((temp_fs0_4 < 0.0f) || (temp_fs0_4 > 1.0f)) {
            func_80231A24(&D_80254938);
        }
        M2C_FIELD(temp_s1, s8 *, 0x27) = (s8) (u32) (temp_fs0_4 * 255.0f);
        goto loop_4;
    case 10:
        if (temp_s0_2 & 1) {
            var_s0 = temp_s0_2 + 7;
            var_v0_11 = var_s0 - 0x16;
        } else {
            if (temp_s0_2 & 2) {
                var_s0 = temp_s0_2 + 0xA;
                var_v1_11 = var_s0 - 0x28;
            } else {
                var_s0 = ((temp_s0_2 + 7) & ~7) + 8;
                var_v1_11 = var_s0;
            }
            var_v0_11 = var_v1_11;
        }
        M2C_FIELD(temp_s1, f32 *, 0x20) = (f32) M2C_FIELD(var_v0_11, f64 *, -8);
        goto loop_4;
    case 11:
        if (temp_s0_2 & 1) {
            var_s0 = temp_s0_2 + 7;
            var_v0_12 = var_s0 - 0x16;
        } else {
            if (temp_s0_2 & 2) {
                var_s0 = temp_s0_2 + 0xA;
                var_v1_12 = var_s0 - 0x28;
            } else {
                var_s0 = ((temp_s0_2 + 7) & ~7) + 8;
                var_v1_12 = var_s0;
            }
            var_v0_12 = var_v1_12;
        }
        M2C_FIELD(temp_s1, f32 *, 0x10) = (f32) M2C_FIELD(var_v0_12, f64 *, -8);
        goto loop_4;
    case 12:
        if (temp_s0_2 & 1) {
            var_s0 = temp_s0_2 + 7;
            var_v0_13 = var_s0 - 0x16;
        } else {
            if (temp_s0_2 & 2) {
                var_s0 = temp_s0_2 + 0xA;
                var_v1_13 = var_s0 - 0x28;
            } else {
                var_s0 = ((temp_s0_2 + 7) & ~7) + 8;
                var_v1_13 = var_s0;
            }
            var_v0_13 = var_v1_13;
        }
        temp_fs0_5 = (f32) M2C_FIELD(var_v0_13, f64 *, -8);
        if ((temp_fs0_5 < 0.0f) || (temp_fs0_5 > 1.0f)) {
            func_80231A24(&D_8025495C, temp_a1);
        }
        M2C_FIELD(temp_s1, s8 *, 0x27) = (s8) (u32) (temp_fs0_5 * 255.0f);
        goto loop_4;
    case 13:
        temp_s0_9 = (temp_s0_2 + 3) & ~3;
        var_s0 = temp_s0_9 + 4;
        M2C_FIELD(temp_s1, s8 *, 2) = (s8) *(s32 *)temp_s0_9;
        goto loop_4;
    case 14:
        temp_s0_10 = (temp_s0_2 + 3) & ~3;
        var_s0 = temp_s0_10 + 4;
        M2C_FIELD(temp_s1, s8 *, 5) = (s8) *(s32 *)temp_s0_10;
        goto loop_4;
    case 15:
        temp_s0_11 = (temp_s0_2 + 3) & ~3;
        var_s0 = temp_s0_11 + 4;
        M2C_FIELD(temp_s1, s8 *, 6) = (s8) *(s32 *)temp_s0_11;
        goto loop_4;
    default:
        func_80231A24(&D_80254980, temp_a1);
        break;
    }
}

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

M2C_UNK func_80223E48();                            /* extern */
M2C_UNK func_80287988(s32);                         /* extern */
M2C_UNK func_80289B20(s32);                         /* extern */
M2C_UNK func_8028A790(s32);                         /* extern */
M2C_UNK func_8028AD1C(s32);                         /* extern */
M2C_UNK func_8028C218(s32);                         /* extern */
M2C_UNK func_8029166C(void *, M2C_UNK);             /* extern */
M2C_UNK func_8029DB7C(s32);                         /* extern */
M2C_UNK func_8029EF80(s32);                         /* extern */
M2C_UNK func_802B3474(s32);                         /* extern */
M2C_UNK func_802B3958(s32);                         /* extern */
M2C_UNK func_802BCAA8(void *);                      /* extern */
M2C_UNK func_802C1164(s32);                         /* extern */
M2C_UNK func_802C63B0(s32);                         /* extern */
M2C_UNK func_802D709C(s32);                         /* extern */
M2C_UNK func_802D730C(s32);                         /* extern */
M2C_UNK func_802E54E4(void *);                      /* extern */
M2C_UNK func_802E8878(s32);                         /* extern */
M2C_UNK func_802E9A28(s32);                         /* extern */
M2C_UNK func_802FA1D4(void *);                      /* extern */
M2C_UNK func_80308C0C(s32);                         /* extern */
M2C_UNK func_80309050(void *);                      /* extern */
s32 func_803096B0(void *);                          /* extern */
M2C_UNK func_803164D8(s32);                         /* extern */
M2C_UNK func_8031A63C();                            /* extern */
M2C_UNK func_803204C0(s32);                         /* extern */
extern u8 D_8032AA80;

void func_802B0AC4(u8 *arg0) {
    s32 temp_a0;
    s32 temp_a0_10;
    s32 temp_a0_11;
    s32 temp_a0_12;
    s32 temp_a0_13;
    s32 temp_a0_14;
    s32 temp_a0_15;
    s32 temp_a0_16;
    s32 temp_a0_19;
    s32 temp_a0_20;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_a0_7;
    s32 temp_a0_8;
    s32 temp_a0_9;
    s32 var_s1;
    s32 var_s1_2;
    s32 var_v0;
    u8 temp_v0;
    void *temp_a0_17;
    void *temp_a0_18;
    void *temp_s0;
    void *temp_v0_10;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;
    u8 *temp_v1;
    u8 *temp_v1_2;
    u8 *temp_v1_3;
    u8 *temp_v1_4;
    u8 *temp_v1_5;
    u8 *temp_v1_6;
    u8 *temp_v1_7;
    u8 *temp_v1_8;
    u8 *temp_v1_9;
    u8 *var_s0;
    u8 *var_s0_10;
    u8 *var_s0_11;
    u8 *var_s0_12;
    u8 *var_s0_13;
    u8 *var_s0_14;
    u8 *var_s0_15;
    u8 *var_s0_16;
    u8 *var_s0_17;
    u8 *var_s0_18;
    u8 *var_s0_19;
    u8 *var_s0_20;
    u8 *var_s0_21;
    u8 *var_s0_22;
    u8 *var_s0_23;
    u8 *var_s0_24;
    u8 *var_s0_25;
    u8 *var_s0_26;
    u8 *var_s0_27;
    u8 *var_s0_28;
    u8 *var_s0_29;
    u8 *var_s0_2;
    u8 *var_s0_30;
    u8 *var_s0_31;
    u8 *var_s0_32;
    u8 *var_s0_3;
    u8 *var_s0_4;
    u8 *var_s0_5;
    u8 *var_s0_6;
    u8 *var_s0_7;
    u8 *var_s0_8;
    u8 *var_s0_9;

    func_8031A63C();
    M2C_FIELD(arg0, s8 *, 0x716C) = 0;
    var_s1 = 0;
    var_s0 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6790) > 0) {
        do {
            temp_a0 = M2C_FIELD(var_s0, s32 *, 0x676C);
            if (temp_a0 != 0) {
                func_8028A790(temp_a0);
                M2C_FIELD(var_s0, s32 *, 0x676C) = 0;
            }
            var_s1 += 1;
            var_s0 += 4;
        } while (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x6790));
        var_s1 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x6790) = 0U;
    M2C_FIELD(arg0, s8 *, 0x6791) = 0;
    var_s0_2 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x67A8) > 0) {
        do {
            temp_a0_2 = M2C_FIELD(var_s0_2, s32 *, 0x6794);
            if (temp_a0_2 != 0) {
                func_802B3474(temp_a0_2);
                M2C_FIELD(var_s0_2, s32 *, 0x6794) = 0;
            }
            var_s1 += 1;
            var_s0_2 += 4;
        } while (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x67A8));
        var_s1 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x67A8) = 0U;
    M2C_FIELD(arg0, s8 *, 0x67A9) = 0;
    var_s0_3 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x680C) > 0) {
        do {
            temp_a0_3 = M2C_FIELD(var_s0_3, s32 *, 0x6800);
            if (temp_a0_3 != 0) {
                func_80289B20(temp_a0_3);
                M2C_FIELD(var_s0_3, s32 *, 0x6800) = 0;
            }
            var_s1 += 1;
            var_s0_3 += 4;
        } while (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x680C));
        var_s1 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x680C) = 0U;
    M2C_FIELD(arg0, s8 *, 0x680D) = 0;
    var_s0_4 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x68A8) > 0) {
        do {
            if (M2C_FIELD(var_s0_4, s32 *, 0x6888) != 0) {
                func_802B3958(M2C_FIELD(var_s0_4, s32 *, 0x68A4));
                M2C_FIELD(var_s0_4, s32 *, 0x68A4) = 0;
            }
            var_s1 += 1;
            var_s0_4 += 4;
        } while (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x68A8));
        var_s1 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x68A8) = 0U;
    M2C_FIELD(arg0, s8 *, 0x68A9) = 0;
    var_s0_5 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x68A0) > 0) {
        do {
            temp_a0_4 = M2C_FIELD(var_s0_5, s32 *, 0x689C);
            if (temp_a0_4 != 0) {
                func_802C63B0(temp_a0_4);
                M2C_FIELD(var_s0_5, s32 *, 0x689C) = 0;
            }
            var_s1 += 1;
            var_s0_5 += 4;
        } while (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x68A0));
        var_s1 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x68A0) = 0U;
    M2C_FIELD(arg0, s8 *, 0x68A1) = 0;
    var_s0_6 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x68B0) > 0) {
        do {
            temp_a0_5 = M2C_FIELD(var_s0_6, s32 *, 0x68AC);
            if (temp_a0_5 != 0) {
                func_8029DB7C(temp_a0_5);
                M2C_FIELD(var_s0_6, s32 *, 0x68AC) = 0;
            }
            var_s1 += 1;
            var_s0_6 += 4;
        } while (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x68B0));
        var_s1 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x68B0) = 0U;
    M2C_FIELD(arg0, s8 *, 0x68B1) = 0;
    var_s0_7 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6898) > 0) {
        do {
            temp_a0_6 = M2C_FIELD(var_s0_7, s32 *, 0x6888);
            if (temp_a0_6 != 0) {
                func_8029EF80(temp_a0_6);
                M2C_FIELD(var_s0_7, s32 *, 0x6888) = 0;
            }
            var_s1 += 1;
            var_s0_7 += 4;
        } while (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x6898));
        var_s1 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x6898) = 0U;
    M2C_FIELD(arg0, s8 *, 0x6899) = 0;
    var_s0_8 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6824) > 0) {
        do {
            temp_a0_7 = M2C_FIELD(var_s0_8, s32 *, 0x6810);
            if (temp_a0_7 != 0) {
                func_8028AD1C(temp_a0_7);
                M2C_FIELD(var_s0_8, s32 *, 0x6810) = 0;
            }
            var_s1 += 1;
            var_s0_8 += 4;
        } while (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x6824));
        var_s1 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x6824) = 0U;
    M2C_FIELD(arg0, s8 *, 0x6825) = 0;
    var_s0_9 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x71E4) > 0) {
        do {
            temp_a0_8 = M2C_FIELD(var_s0_9, s32 *, 0x71C4);
            if (temp_a0_8 != 0) {
                func_80308C0C(temp_a0_8);
                M2C_FIELD(var_s0_9, s32 *, 0x71C4) = 0;
            }
            var_s1 += 1;
            var_s0_9 += 4;
        } while (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x71E4));
        var_s1 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x71E4) = 0U;
    M2C_FIELD(arg0, s8 *, 0x71E5) = 0;
    var_s0_10 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6884) > 0) {
        do {
            temp_a0_9 = M2C_FIELD(var_s0_10, s32 *, 0x6854);
            if (temp_a0_9 != 0) {
                func_802C1164(temp_a0_9);
                M2C_FIELD(var_s0_10, s32 *, 0x6854) = 0;
            }
            var_s1 += 1;
            var_s0_10 += 4;
        } while (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x6884));
        var_s1 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x6884) = 0U;
    M2C_FIELD(arg0, s8 *, 0x6885) = 0;
    var_s0_11 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6830) > 0) {
        do {
            temp_a0_10 = M2C_FIELD(var_s0_11, s32 *, 0x6828);
            if (temp_a0_10 != 0) {
                func_802D709C(temp_a0_10);
                M2C_FIELD(var_s0_11, s32 *, 0x6828) = 0;
            }
            var_s1 += 1;
            var_s0_11 += 4;
        } while (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x6830));
        var_s1 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x6830) = 0U;
    M2C_FIELD(arg0, s8 *, 0x6831) = 0;
    var_s0_12 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6850) > 0) {
        do {
            temp_a0_11 = M2C_FIELD(var_s0_12, s32 *, 0x6834);
            if (temp_a0_11 != 0) {
                func_803204C0(temp_a0_11);
                M2C_FIELD(var_s0_12, s32 *, 0x6834) = 0;
            }
            var_s1 += 1;
            var_s0_12 += 4;
        } while (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x6850));
        var_s1 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x6850) = 0U;
    M2C_FIELD(arg0, s8 *, 0x6851) = 0;
    var_s0_13 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6648) > 0) {
        do {
            temp_a0_12 = M2C_FIELD(var_s0_13, s32 *, 0x6600);
            if (temp_a0_12 != 0) {
                func_803164D8(temp_a0_12);
                M2C_FIELD(var_s0_13, s32 *, 0x6600) = 0;
            }
            var_s1 += 1;
            var_s0_13 += 4;
        } while (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x6648));
        var_s1 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x6648) = 0U;
    M2C_FIELD(arg0, s8 *, 0x6649) = 0;
    var_s0_14 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x67BC) > 0) {
        do {
            temp_a0_13 = M2C_FIELD(var_s0_14, s32 *, 0x67AC);
            if (temp_a0_13 != 0) {
                func_802E8878(temp_a0_13);
                M2C_FIELD(var_s0_14, s32 *, 0x67AC) = 0;
            }
            var_s1 += 1;
            var_s0_14 += 4;
        } while (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x67BC));
        var_s1 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x67BC) = 0U;
    M2C_FIELD(arg0, s8 *, 0x67BD) = 0;
    var_s0_15 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6674) > 0) {
        do {
            temp_a0_14 = M2C_FIELD(var_s0_15, s32 *, 0x664C);
            if (temp_a0_14 != 0) {
                func_802D730C(temp_a0_14);
                M2C_FIELD(var_s0_15, s32 *, 0x664C) = 0;
            }
            var_s1 += 1;
            var_s0_15 += 4;
        } while (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x6674));
        var_s1 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x6674) = 0U;
    M2C_FIELD(arg0, s8 *, 0x6675) = 0;
    var_s0_16 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6768) > 0) {
        do {
            temp_a0_15 = M2C_FIELD(var_s0_16, s32 *, 0x6678);
            if (temp_a0_15 != 0) {
                func_80287988(temp_a0_15);
                M2C_FIELD(var_s0_16, s32 *, 0x6678) = 0;
            }
            var_s1 += 1;
            var_s0_16 += 4;
        } while (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x6768));
        var_s1 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x6768) = 0U;
    M2C_FIELD(arg0, s8 *, 0x6769) = 0;
    var_s0_17 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x67FC) > 0) {
        do {
            temp_a0_16 = M2C_FIELD(var_s0_17, s32 *, 0x67C0);
            if (temp_a0_16 != 0) {
                func_802E9A28(temp_a0_16);
                M2C_FIELD(var_s0_17, s32 *, 0x67C0) = 0;
            }
            var_s1 += 1;
            var_s0_17 += 4;
        } while (var_s1 < (s32) M2C_FIELD(arg0, u8 *, 0x67FC));
        var_s1 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x67FC) = 0U;
    M2C_FIELD(arg0, s8 *, 0x67FD) = 0;
    var_s0_18 = arg0;
    do {
        var_s1 += 1;
        M2C_FIELD(var_s0_18, s32 *, 0x68B4) = 0xFFFF;
        M2C_FIELD(var_s0_18, s32 *, 0x69E0) = 0xFFFF;
        M2C_FIELD(var_s0_18, s32 *, 0x6B0C) = 0;
        var_s0_18 += 4;
    } while (var_s1 < 0x4B);
    M2C_FIELD(arg0, s16 *, 0x6C38) = 0;
    var_s1_2 = 0;
    var_s0_19 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6EFC) > 0) {
        do {
            temp_a0_17 = M2C_FIELD(var_s0_19, M2C_UNK **, 0x6EEC);
            if (temp_a0_17 != NULL) {
                func_802E54E4(temp_a0_17);
                M2C_FIELD(var_s0_19, M2C_UNK **, 0x6EEC) = NULL;
            }
            var_s1_2 += 1;
            var_s0_19 += 4;
        } while (var_s1_2 < (s32) M2C_FIELD(arg0, u8 *, 0x6EFC));
        var_s1_2 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x6EFC) = 0U;
    M2C_FIELD(arg0, s8 *, 0x6EFD) = 0;
    var_s0_20 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6FB8) > 0) {
        do {
            temp_a0_18 = M2C_FIELD(var_s0_20, M2C_UNK **, 0x6F94);
            if (temp_a0_18 != NULL) {
                func_802E54E4(temp_a0_18);
                M2C_FIELD(var_s0_20, M2C_UNK **, 0x6F94) = NULL;
            }
            var_s1_2 += 1;
            var_s0_20 += 4;
        } while (var_s1_2 < (s32) M2C_FIELD(arg0, u8 *, 0x6FB8));
        var_s1_2 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x6FB8) = 0U;
    M2C_FIELD(arg0, s8 *, 0x6FB9) = 0;
    var_s0_21 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x70F0) > 0) {
        do {
            M2C_FIELD(var_s0_21, s32 *, 0x7050) = 0;
            var_s1_2 += 1;
            var_s0_21 += 4;
        } while (var_s1_2 < (s32) M2C_FIELD(arg0, u8 *, 0x70F0));
        var_s1_2 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x70F0) = 0U;
    M2C_FIELD(arg0, s8 *, 0x70F1) = 0;
    var_s0_22 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x704C) > 0) {
        do {
            temp_a0_19 = M2C_FIELD(var_s0_22, s32 *, 0x6FC0);
            if (temp_a0_19 != 0) {
                func_8028C218(temp_a0_19);
                M2C_FIELD(var_s0_22, s32 *, 0x6FC0) = 0;
            }
            var_s1_2 += 1;
            var_s0_22 += 4;
        } while (var_s1_2 < (s32) M2C_FIELD(arg0, u8 *, 0x704C));
        var_s1_2 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x704C) = 0U;
    M2C_FIELD(arg0, s8 *, 0x704D) = 0;
    var_s0_23 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6F90) > 0) {
        do {
            temp_a0_20 = M2C_FIELD(var_s0_23, s32 *, 0x6F04);
            if (temp_a0_20 != 0) {
                func_8028C218(temp_a0_20);
                M2C_FIELD(var_s0_23, s32 *, 0x6F04) = 0;
            }
            var_s1_2 += 1;
            var_s0_23 += 4;
        } while (var_s1_2 < (s32) M2C_FIELD(arg0, u8 *, 0x6F90));
        var_s1_2 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x6F90) = 0U;
    M2C_FIELD(arg0, s8 *, 0x6F91) = 0;
    M2C_FIELD(arg0, s32 *, 0x6F00) = 0;
    M2C_FIELD(arg0, s32 *, 0x6FBC) = 0;
    func_802BCAA8(arg0 + 0x4B88);
    temp_v0 = D_8032AA80;
    if ((s32) temp_v0 < 0x10) {
        func_802E54E4(arg0 + 0x365C);
    }
    if (temp_v0 == 0xC) {
        var_v0 = 1;
    } else {
        var_v0 = 0;
    }
    if (var_v0 != 0) {
        func_802E54E4(arg0 + 0x4E3C);
        func_802BCAA8(arg0 + 0x6368);
    }
    var_s0_24 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6CDC) > 0) {
        do {
            temp_v1 = M2C_FIELD(var_s0_24, M2C_UNK **, 0x6C3C);
            if (temp_v1 != NULL) {
                temp_v0_2 = M2C_FIELD(temp_v1, M2C_UNK **, 0x7C);
                M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *), 0x14)(M2C_FIELD(temp_v0_2, s16 *, 0x10) + temp_v1);
                M2C_FIELD(var_s0_24, M2C_UNK **, 0x6C3C) = NULL;
            }
            var_s1_2 += 1;
            var_s0_24 += 4;
        } while (var_s1_2 < (s32) M2C_FIELD(arg0, u8 *, 0x6CDC));
        var_s1_2 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x6CDC) = 0U;
    M2C_FIELD(arg0, s8 *, 0x6CDD) = 0;
    var_s0_25 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6EDC) > 0) {
        do {
            temp_v1_2 = M2C_FIELD(var_s0_25, M2C_UNK **, 0x6E64);
            if (temp_v1_2 != NULL) {
                temp_v0_3 = M2C_FIELD(temp_v1_2, M2C_UNK **, 0x7C);
                M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *), 0x14)(M2C_FIELD(temp_v0_3, s16 *, 0x10) + temp_v1_2);
                M2C_FIELD(var_s0_25, M2C_UNK **, 0x6E64) = NULL;
            }
            var_s1_2 += 1;
            var_s0_25 += 4;
        } while (var_s1_2 < (s32) M2C_FIELD(arg0, u8 *, 0x6EDC));
        var_s1_2 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x6EDC) = 0U;
    M2C_FIELD(arg0, s8 *, 0x6EDD) = 0;
    var_s0_26 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6E24) > 0) {
        do {
            temp_v1_3 = M2C_FIELD(var_s0_26, M2C_UNK **, 0x6DAC);
            if (temp_v1_3 != NULL) {
                temp_v0_4 = M2C_FIELD(temp_v1_3, M2C_UNK **, 0x7C);
                M2C_FIELD(temp_v0_4, M2C_UNK (**)(void *), 0x14)(M2C_FIELD(temp_v0_4, s16 *, 0x10) + temp_v1_3);
                M2C_FIELD(var_s0_26, M2C_UNK **, 0x6DAC) = NULL;
            }
            var_s1_2 += 1;
            var_s0_26 += 4;
        } while (var_s1_2 < (s32) M2C_FIELD(arg0, u8 *, 0x6E24));
        var_s1_2 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x6E24) = 0U;
    M2C_FIELD(arg0, s8 *, 0x6E25) = 0;
    var_s0_27 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6D44) > 0) {
        do {
            temp_v1_4 = M2C_FIELD(var_s0_27, M2C_UNK **, 0x6CE0);
            if (temp_v1_4 != NULL) {
                temp_v0_5 = M2C_FIELD(temp_v1_4, M2C_UNK **, 0x7C);
                M2C_FIELD(temp_v0_5, M2C_UNK (**)(void *), 0x14)(M2C_FIELD(temp_v0_5, s16 *, 0x10) + temp_v1_4);
                M2C_FIELD(var_s0_27, M2C_UNK **, 0x6CE0) = NULL;
            }
            var_s1_2 += 1;
            var_s0_27 += 4;
        } while (var_s1_2 < (s32) M2C_FIELD(arg0, u8 *, 0x6D44));
        var_s1_2 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x6D44) = 0U;
    M2C_FIELD(arg0, s8 *, 0x6D45) = 0;
    var_s0_28 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6DA8) > 0) {
        do {
            temp_v1_5 = M2C_FIELD(var_s0_28, M2C_UNK **, 0x6D48);
            if (temp_v1_5 != NULL) {
                temp_v0_6 = M2C_FIELD(temp_v1_5, M2C_UNK **, 0x7C);
                M2C_FIELD(temp_v0_6, M2C_UNK (**)(void *), 0x14)(M2C_FIELD(temp_v0_6, s16 *, 0x10) + temp_v1_5);
                M2C_FIELD(var_s0_28, M2C_UNK **, 0x6D48) = NULL;
            }
            var_s1_2 += 1;
            var_s0_28 += 4;
        } while (var_s1_2 < (s32) M2C_FIELD(arg0, u8 *, 0x6DA8));
        var_s1_2 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x6DA8) = 0U;
    M2C_FIELD(arg0, s8 *, 0x6DA9) = 0;
    var_s0_29 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6E3C) > 0) {
        do {
            temp_v1_6 = M2C_FIELD(var_s0_29, M2C_UNK **, 0x6E28);
            if (temp_v1_6 != NULL) {
                temp_v0_7 = M2C_FIELD(temp_v1_6, M2C_UNK **, 0x7C);
                M2C_FIELD(temp_v0_7, M2C_UNK (**)(void *), 0x14)(M2C_FIELD(temp_v0_7, s16 *, 0x10) + temp_v1_6);
                M2C_FIELD(var_s0_29, M2C_UNK **, 0x6E28) = NULL;
            }
            var_s1_2 += 1;
            var_s0_29 += 4;
        } while (var_s1_2 < (s32) M2C_FIELD(arg0, u8 *, 0x6E3C));
        var_s1_2 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x6E3C) = 0U;
    M2C_FIELD(arg0, s8 *, 0x6E3D) = 0;
    var_s0_30 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6E54) > 0) {
        do {
            temp_v1_7 = M2C_FIELD(var_s0_30, M2C_UNK **, 0x6E40);
            if (temp_v1_7 != NULL) {
                temp_v0_8 = M2C_FIELD(temp_v1_7, M2C_UNK **, 0x7C);
                M2C_FIELD(temp_v0_8, M2C_UNK (**)(void *), 0x14)(M2C_FIELD(temp_v0_8, s16 *, 0x10) + temp_v1_7);
                M2C_FIELD(var_s0_30, M2C_UNK **, 0x6E40) = NULL;
            }
            var_s1_2 += 1;
            var_s0_30 += 4;
        } while (var_s1_2 < (s32) M2C_FIELD(arg0, u8 *, 0x6E54));
        var_s1_2 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x6E54) = 0U;
    M2C_FIELD(arg0, s8 *, 0x6E55) = 0;
    var_s0_31 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6E60) > 0) {
        do {
            temp_v1_8 = M2C_FIELD(var_s0_31, M2C_UNK **, 0x6E58);
            if (temp_v1_8 != NULL) {
                temp_v0_9 = M2C_FIELD(temp_v1_8, M2C_UNK **, 0x7C);
                M2C_FIELD(temp_v0_9, M2C_UNK (**)(void *), 0x14)(M2C_FIELD(temp_v0_9, s16 *, 0x10) + temp_v1_8);
                M2C_FIELD(var_s0_31, M2C_UNK **, 0x6E58) = NULL;
            }
            var_s1_2 += 1;
            var_s0_31 += 4;
        } while (var_s1_2 < (s32) M2C_FIELD(arg0, u8 *, 0x6E60));
        var_s1_2 = 0;
    }
    M2C_FIELD(arg0, u8 *, 0x6E60) = 0U;
    M2C_FIELD(arg0, s8 *, 0x6E61) = 0;
    var_s0_32 = arg0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6EE8) > 0) {
        do {
            temp_v1_9 = M2C_FIELD(var_s0_32, M2C_UNK **, 0x6EE0);
            if (temp_v1_9 != NULL) {
                temp_v0_10 = M2C_FIELD(temp_v1_9, M2C_UNK **, 0x7C);
                M2C_FIELD(temp_v0_10, M2C_UNK (**)(void *), 0x14)(M2C_FIELD(temp_v0_10, s16 *, 0x10) + temp_v1_9);
                M2C_FIELD(var_s0_32, M2C_UNK **, 0x6EE0) = NULL;
            }
            var_s1_2 += 1;
            var_s0_32 += 4;
        } while (var_s1_2 < (s32) M2C_FIELD(arg0, u8 *, 0x6EE8));
    }
    M2C_FIELD(arg0, u8 *, 0x6EE8) = 0U;
    M2C_FIELD(arg0, s8 *, 0x6EE9) = 0;
    func_802FA1D4(arg0 + 0x10);
    temp_s0 = arg0 + 0x70F8;
    if (func_803096B0(temp_s0) != 0) {
        func_80309050(temp_s0);
    }
    func_8029166C(arg0 + 0x20, 0);
    M2C_FIELD(arg0, f32 *, 0x7160) = 8.0f;
    func_80223E48();
}

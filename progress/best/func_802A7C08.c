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

s32 func_80320CE0(void *);                          /* extern */

void func_802A7C08(u8 *arg0) {
    u8 temp_t0;
    s32 temp_t1;
    s32 temp_t2;
    s32 temp_t3;
    s32 temp_t4;
    u8 temp_t5;
    s32 temp_t6;
    s32 temp_t7;
    s32 temp_t8;
    s32 var_s1;
    void *temp_a3;
    void *temp_a3_10;
    u8 *temp_a3_11;
    void *temp_a3_13;
    u8 *temp_a3_14;
    u8 *temp_a3_15;
    void *temp_a3_16;
    u8 *temp_a3_17;
    u8 *temp_a3_18;
    void *temp_a3_19;
    u8 *temp_a3_20;
    u8 *temp_a3_21;
    void *temp_a3_22;
    u8 *temp_a3_23;
    u8 *temp_a3_24;
    void *temp_a3_25;
    u8 *temp_a3_26;
    u8 *temp_a3_27;
    u8 *temp_a3_2;
    u8 *temp_a3_3;
    void *temp_a3_4;
    u8 *temp_a3_5;
    void *temp_a3_7;
    u8 *temp_a3_8;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s0_8;
    void *temp_s0_9;
    void *temp_v0;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_12;
    void *temp_v0_13;
    void *temp_v0_14;
    void *temp_v0_15;
    void *temp_v0_16;
    void *temp_v0_17;
    void *temp_v0_18;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;
    void *temp_v0_9;

    var_s1 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6CDC) > 0) {
        do {
            temp_s0 = arg0 + (var_s1 * 4);
            temp_a3 = M2C_FIELD(temp_s0, M2C_UNK **, 0x6C3C);
            if ((temp_a3 != NULL) && (func_80320CE0(temp_a3) != 0)) {
                temp_a3_2 = M2C_FIELD(temp_s0, M2C_UNK **, 0x6C3C);
                temp_v0 = M2C_FIELD(temp_a3_2, M2C_UNK **, 0x7C);
                if (!(M2C_FIELD(temp_v0, s32 (**)(void *, s32, s32, void *), 0x24)(M2C_FIELD(temp_v0, s16 *, 0x20) + temp_a3_2, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0), temp_a3_2) & 0xFF)) {
                    do { do { do { do { temp_a3_3 = M2C_FIELD(temp_s0, M2C_UNK **, 0x6C3C); } while (0); } while (0); } while (0); } while (0);
                    temp_v0_2 = M2C_FIELD(temp_a3_3, M2C_UNK **, 0x7C);
                    M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK), 0x2C)(M2C_FIELD(temp_v0_2, s16 *, 0x28) + temp_a3_3, 0);
                }
            }
            temp_t2 = (var_s1 + 1) & 0xFF;
            var_s1 = temp_t2 | 0; var_s1 &= 0xFF;
        } while (temp_t2 < (s32) M2C_FIELD(arg0, u8 *, 0x6CDC));
        var_s1 = 0;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6D44) > 0) {
        do {
            temp_s0_2 = arg0 + (var_s1 * 4);
            temp_a3_4 = M2C_FIELD(temp_s0_2, M2C_UNK **, 0x6CE0);
            if ((temp_a3_4 != NULL) && (func_80320CE0(temp_a3_4) != 0)) {
                temp_a3_5 = M2C_FIELD(temp_s0_2, M2C_UNK **, 0x6CE0);
                temp_v0_3 = M2C_FIELD(temp_a3_5, M2C_UNK **, 0x7C);
                if (!(M2C_FIELD(temp_v0_3, s32 (**)(void *, s32, s32, void *), 0x24)(M2C_FIELD(temp_v0_3, s16 *, 0x20) + temp_a3_5, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0), temp_a3_5) & 0xFF)) {
                    temp_a3_5 = M2C_FIELD(temp_s0_2, M2C_UNK **, 0x6CE0);
                    temp_v0_4 = M2C_FIELD(temp_a3_5, M2C_UNK **, 0x7C);
                    M2C_FIELD(temp_v0_4, M2C_UNK (**)(void *, M2C_UNK), 0x2C)(M2C_FIELD(temp_v0_4, s16 *, 0x28) + temp_a3_5, 0);
                }
            }
            temp_t0 = (var_s1 + 1);
            var_s1 = temp_t0;
        } while (temp_t0 < (s32) M2C_FIELD(arg0, u8 *, 0x6D44));
        var_s1 = 0;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6DA8) > 0) {
        do {
            temp_s0_3 = arg0 + (var_s1 * 4);
            temp_a3_7 = M2C_FIELD(temp_s0_3, M2C_UNK **, 0x6D48);
            if ((temp_a3_7 != NULL) && (func_80320CE0(temp_a3_7) != 0)) {
                temp_a3_8 = M2C_FIELD(temp_s0_3, M2C_UNK **, 0x6D48);
                temp_v0_5 = M2C_FIELD(temp_a3_8, M2C_UNK **, 0x7C);
                if (!(M2C_FIELD(temp_v0_5, s32 (**)(void *, s32, s32, void *), 0x24)(M2C_FIELD(temp_v0_5, s16 *, 0x20) + temp_a3_8, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0), temp_a3_8) & 0xFF)) {
                    temp_a3_8 = M2C_FIELD(temp_s0_3, M2C_UNK **, 0x6D48);
                    temp_v0_6 = M2C_FIELD(temp_a3_8, M2C_UNK **, 0x7C);
                    M2C_FIELD(temp_v0_6, M2C_UNK (**)(void *, M2C_UNK), 0x2C)(M2C_FIELD(temp_v0_6, s16 *, 0x28) + temp_a3_8, 0);
                }
            }
            temp_t7 = (var_s1 + 1) & 0xFF;
            var_s1 = temp_t7 | 0; var_s1 &= 0xFF;
        } while (temp_t7 < (s32) M2C_FIELD(arg0, u8 *, 0x6DA8));
        var_s1 = 0;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6E24) > 0) {
        do {
            temp_s0_4 = arg0 + (var_s1 * 4);
            temp_a3_10 = M2C_FIELD(temp_s0_4, M2C_UNK **, 0x6DAC);
            if ((temp_a3_10 != NULL) && (func_80320CE0(temp_a3_10) != 0)) {
                temp_a3_11 = M2C_FIELD(temp_s0_4, M2C_UNK **, 0x6DAC);
                temp_v0_7 = M2C_FIELD(temp_a3_11, M2C_UNK **, 0x7C);
                if (!(M2C_FIELD(temp_v0_7, s32 (**)(void *, s32, s32, void *), 0x24)(M2C_FIELD(temp_v0_7, s16 *, 0x20) + temp_a3_11, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0), temp_a3_11) & 0xFF)) {
                    temp_a3_11 = M2C_FIELD(temp_s0_4, M2C_UNK **, 0x6DAC);
                    temp_v0_8 = M2C_FIELD(temp_a3_11, M2C_UNK **, 0x7C);
                    M2C_FIELD(temp_v0_8, M2C_UNK (**)(void *, M2C_UNK), 0x2C)(M2C_FIELD(temp_v0_8, s16 *, 0x28) + temp_a3_11, 0);
                }
            }
            temp_t5 = (var_s1 + 1) & 0xFF;
            var_s1 = temp_t5;
        } while (temp_t5 < (s32) M2C_FIELD(arg0, u8 *, 0x6E24));
        var_s1 = 0;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6E3C) > 0) {
        do {
            temp_s0_5 = arg0 + (var_s1 * 4);
            temp_a3_13 = M2C_FIELD(temp_s0_5, M2C_UNK **, 0x6E28);
            if ((temp_a3_13 != NULL) && (func_80320CE0(temp_a3_13) != 0)) {
                temp_a3_14 = M2C_FIELD(temp_s0_5, M2C_UNK **, 0x6E28);
                temp_v0_9 = M2C_FIELD(temp_a3_14, M2C_UNK **, 0x7C);
                if (!(M2C_FIELD(temp_v0_9, s32 (**)(void *, s32, s32, void *), 0x24)(M2C_FIELD(temp_v0_9, s16 *, 0x20) + temp_a3_14, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0), temp_a3_14) & 0xFF)) {
                    temp_a3_15 = M2C_FIELD(temp_s0_5, M2C_UNK **, 0x6E28);
                    temp_v0_10 = M2C_FIELD(temp_a3_15, M2C_UNK **, 0x7C);
                    M2C_FIELD(temp_v0_10, M2C_UNK (**)(void *, M2C_UNK), 0x2C)(M2C_FIELD(temp_v0_10, s16 *, 0x28) + temp_a3_15, 0);
                }
            }
            temp_t3 = (var_s1 + 1) & 0xFF;
            var_s1 = temp_t3;
        } while (temp_t3 < (s32) M2C_FIELD(arg0, u8 *, 0x6E3C));
        var_s1 = 0;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6E54) > 0) {
        do {
            temp_s0_6 = arg0 + (var_s1 * 4);
            temp_a3_16 = M2C_FIELD(temp_s0_6, M2C_UNK **, 0x6E40);
            if ((temp_a3_16 != NULL) && (func_80320CE0(temp_a3_16) != 0)) {
                temp_a3_17 = M2C_FIELD(temp_s0_6, M2C_UNK **, 0x6E40);
                temp_v0_11 = M2C_FIELD(temp_a3_17, M2C_UNK **, 0x7C);
                if (!(M2C_FIELD(temp_v0_11, s32 (**)(void *, s32, s32, void *), 0x24)(M2C_FIELD(temp_v0_11, s16 *, 0x20) + temp_a3_17, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0), temp_a3_17) & 0xFF)) {
                    temp_a3_18 = M2C_FIELD(temp_s0_6, M2C_UNK **, 0x6E40);
                    temp_v0_12 = M2C_FIELD(temp_a3_18, M2C_UNK **, 0x7C);
                    M2C_FIELD(temp_v0_12, M2C_UNK (**)(void *, M2C_UNK), 0x2C)(M2C_FIELD(temp_v0_12, s16 *, 0x28) + temp_a3_18, 0);
                }
            }
            temp_t1 = (var_s1 + 1) & 0xFF;
            var_s1 = temp_t1;
        } while (temp_t1 < (s32) M2C_FIELD(arg0, u8 *, 0x6E54));
        var_s1 = 0;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6E60) > 0) {
        do {
            temp_s0_7 = arg0 + (var_s1 * 4);
            temp_a3_19 = M2C_FIELD(temp_s0_7, M2C_UNK **, 0x6E58);
            if ((temp_a3_19 != NULL) && (func_80320CE0(temp_a3_19) != 0)) {
                temp_a3_20 = M2C_FIELD(temp_s0_7, M2C_UNK **, 0x6E58);
                temp_v0_13 = M2C_FIELD(temp_a3_20, M2C_UNK **, 0x7C);
                if (!(M2C_FIELD(temp_v0_13, s32 (**)(void *, s32, s32, void *), 0x24)(M2C_FIELD(temp_v0_13, s16 *, 0x20) + temp_a3_20, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0), temp_a3_20) & 0xFF)) {
                    temp_a3_21 = M2C_FIELD(temp_s0_7, M2C_UNK **, 0x6E58);
                    temp_v0_14 = M2C_FIELD(temp_a3_21, M2C_UNK **, 0x7C);
                    M2C_FIELD(temp_v0_14, M2C_UNK (**)(void *, M2C_UNK), 0x2C)(M2C_FIELD(temp_v0_14, s16 *, 0x28) + temp_a3_21, 0);
                }
            }
            temp_t8 = (var_s1 + 1) & 0xFF;
            var_s1 = temp_t8;
        } while (temp_t8 < (s32) M2C_FIELD(arg0, u8 *, 0x6E60));
        var_s1 = 0;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6EDC) > 0) {
        do {
            temp_s0_8 = arg0 + (var_s1 * 4);
            temp_a3_22 = M2C_FIELD(temp_s0_8, M2C_UNK **, 0x6E64);
            if ((temp_a3_22 != NULL) && (func_80320CE0(temp_a3_22) != 0)) {
                temp_a3_23 = M2C_FIELD(temp_s0_8, M2C_UNK **, 0x6E64);
                temp_v0_15 = M2C_FIELD(temp_a3_23, M2C_UNK **, 0x7C);
                if (!(M2C_FIELD(temp_v0_15, s32 (**)(void *, s32, s32, void *), 0x24)(M2C_FIELD(temp_v0_15, s16 *, 0x20) + temp_a3_23, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0), temp_a3_23) & 0xFF)) {
                    temp_a3_24 = M2C_FIELD(temp_s0_8, M2C_UNK **, 0x6E64);
                    temp_v0_16 = M2C_FIELD(temp_a3_24, M2C_UNK **, 0x7C);
                    M2C_FIELD(temp_v0_16, M2C_UNK (**)(void *, M2C_UNK), 0x2C)(M2C_FIELD(temp_v0_16, s16 *, 0x28) + temp_a3_24, 0);
                }
            }
            temp_t6 = (var_s1 + 1) & 0xFF;
            var_s1 = temp_t6;
        } while (temp_t6 < (s32) M2C_FIELD(arg0, u8 *, 0x6EDC));
        var_s1 = 0;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6EE8) > 0) {
        do {
            temp_s0_9 = arg0 + (var_s1 * 4);
            temp_a3_25 = M2C_FIELD(temp_s0_9, M2C_UNK **, 0x6EE0);
            if ((temp_a3_25 != NULL) && (func_80320CE0(temp_a3_25) != 0)) {
                temp_a3_26 = M2C_FIELD(temp_s0_9, M2C_UNK **, 0x6EE0);
                temp_v0_17 = M2C_FIELD(temp_a3_26, M2C_UNK **, 0x7C);
                if (!(M2C_FIELD(temp_v0_17, s32 (**)(void *, s32, s32, void *), 0x24)(M2C_FIELD(temp_v0_17, s16 *, 0x20) + temp_a3_26, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0), temp_a3_26) & 0xFF)) {
                    temp_a3_27 = M2C_FIELD(temp_s0_9, M2C_UNK **, 0x6EE0);
                    temp_v0_18 = M2C_FIELD(temp_a3_27, M2C_UNK **, 0x7C);
                    M2C_FIELD(temp_v0_18, M2C_UNK (**)(void *, M2C_UNK), 0x2C)(M2C_FIELD(temp_v0_18, s16 *, 0x28) + temp_a3_27, 0);
                }
            }
            temp_t4 = (var_s1 + 1) & 0xFF;
            var_s1 = temp_t4;
        } while (temp_t4 < (s32) M2C_FIELD(arg0, u8 *, 0x6EE8));
    }
}

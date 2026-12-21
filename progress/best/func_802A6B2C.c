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

s32 func_802879C0(void *, s32, s32);                /* extern */
M2C_UNK setObjActiveState(void *, M2C_UNK);             /* extern */
s32 func_8028A038(void *, s32, s32);                /* extern */
s32 updateTumblingPart(u8 *, s32, s32);                  /* extern */
s32 updateFallingParts(void *, s32, s32);                /* extern */
s32 updateTargetReticle(void *, s32, s32);                /* extern */
s32 updateSlotTrajectories(void *, s32, s32);                /* extern */
s32 isObjReady(void *, s32, s32);                /* extern */
s32 updateVehicleReset(void *, s32, s32);                /* extern */
s32 isObjEnabled(void *, s32, s32);                /* extern */
s32 isObjSlotEnabled(void *, s32, s32);                /* extern */
s32 tickTimedObject(void *, s32, s32);                /* extern */
s32 updateTimedEffect(void *, s32, s32);                /* extern */
s32 isObjEnabled6C(void *, s32, s32);                /* extern */
s32 updatePartTransform(void *, s32, s32);                /* extern */
s32 func_80316528(void *, s32, s32);                /* extern */
s32 isObjEnabled158(void *, s32, s32);                /* extern */

void func_802A6B2C(u8 *arg0) {
    u8 temp_t0;
    s32 temp_t0_2;
    s32 temp_t0_3;
    s32 temp_t1;
    u8 temp_t1_2;
    s32 temp_t2;
    s32 temp_t3;
    s32 temp_t3_2;
    s32 temp_t3_3;
    s32 temp_t4;
    s32 temp_t5;
    s32 temp_t6;
    s32 temp_t6_2;
    s32 temp_t7;
    s32 temp_t7_2;
    s32 temp_t8;
    s32 var_s1;
    u8 *temp_a0;
    void *temp_a0_10;
    void *temp_a0_11;
    void *temp_a0_12;
    void *temp_a0_13;
    void *temp_a0_14;
    void *temp_a0_15;
    void *temp_a0_16;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    void *temp_a0_6;
    void *temp_a0_7;
    void *temp_a0_8;
    void *temp_a0_9;
    void *temp_s0;
    void *temp_s0_10;
    void *temp_s0_11;
    void *temp_s0_12;
    void *temp_s0_13;
    void *temp_s0_14;
    void *temp_s0_15;
    void *temp_s0_16;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s0_8;
    void *temp_s0_9;
    u8 *temp_v0;
    u8 *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;

    var_s1 = 0;
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6790) > 0) {
        do {
            temp_s0 = (void *)(arg0); temp_s0 = (void *)((char *)temp_s0 + (s32)((var_s1 * 4)));
            temp_a0 = M2C_FIELD(temp_s0, u8 **, 0x676C);
            if ((temp_a0 != NULL) && (*temp_a0 != 0) && !(updateTumblingPart(temp_a0, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0)) & 0xFF)) {
                *M2C_FIELD(temp_s0, u8 **, 0x676C) = 0;
            }
            temp_t0 = (var_s1 + 1);
            var_s1 = temp_t0;
        } while (temp_t0 < (s32) M2C_FIELD(arg0, u8 *, 0x6790));
        var_s1 = 0;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x67A8) > 0) {
        do {
            temp_s0_2 = (void *)(arg0); temp_s0_2 = (void *)((char *)temp_s0_2 + (s32)((var_s1 * 4)));
            temp_a0_2 = M2C_FIELD(temp_s0_2, M2C_UNK **, 0x6794);
            if ((temp_a0_2 != NULL) && (M2C_FIELD(temp_a0_2, u8 *, 0x1E1) != 0) && !(isObjReady(temp_a0_2, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0)) & 0xFF)) {
                M2C_FIELD(M2C_FIELD(temp_s0_2, M2C_UNK **, 0x6794), s16 *, 0x1E0) = 0;
            }
            temp_t6 = (var_s1 + 1) & 0xFF;
            var_s1 = temp_t6 | 0; var_s1 &= 0xFF;
        } while (temp_t6 < (s32) M2C_FIELD(arg0, u8 *, 0x67A8));
        var_s1 = 0;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x680C) > 0) {
        do {
            temp_t6 = (var_s1 * 4); temp_s0_3 = arg0 + temp_t6;
            temp_a0_3 = M2C_FIELD(temp_s0_3, M2C_UNK **, 0x6800);
            if ((temp_a0_3 != NULL) && (M2C_FIELD(temp_a0_3, u8 *, 0x1891) != 0) && !(func_8028A038(temp_a0_3, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0)) & 0xFF)) {
                M2C_FIELD(M2C_FIELD(temp_s0_3, M2C_UNK **, 0x6800), s16 *, 0x1890) = 0;
            }
            temp_t2 = (var_s1 + 1) & 0xFF;
            var_s1 = temp_t2 | 0; var_s1 &= 0xFF;
        } while (temp_t2 < (s32) M2C_FIELD(arg0, u8 *, 0x680C));
        var_s1 = 0;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6898) > 0) {
        do {
            temp_s0_4 = (void *) ((s32) arg0 + ((var_s1 * 4)));
            temp_a0_4 = M2C_FIELD(temp_s0_4, M2C_UNK **, 0x6888);
            if ((temp_a0_4 != NULL) && (M2C_FIELD(temp_a0_4, u8 *, 0x1391) != 0) && !(updateSlotTrajectories(temp_a0_4, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0)) & 0xFF)) {
                M2C_FIELD(M2C_FIELD(temp_s0_4, M2C_UNK **, 0x6888), s16 *, 0x1390) = 0;
            }
            temp_t8 = (var_s1 + 1) & 0xFF;
            var_s1 = temp_t8 | 0; var_s1 &= 0xFF;
        } while (temp_t8 < (s32) M2C_FIELD(arg0, u8 *, 0x6898));
        var_s1 = 0;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6824) > 0) {
        do {
            temp_s0_5 = (void *) ((s32) arg0 + ((var_s1 * 4)));
            temp_a0_5 = M2C_FIELD(temp_s0_5, M2C_UNK **, 0x6810);
            if ((temp_a0_5 != NULL) && (M2C_FIELD(temp_a0_5, u8 *, 0x1305) != 0) && !(updateFallingParts(temp_a0_5, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0)) & 0xFF)) {
                M2C_FIELD(M2C_FIELD(temp_s0_5, M2C_UNK **, 0x6810), s16 *, 0x1304) = 0;
            }
            temp_t4 = (var_s1 + 1) & 0xFF;
            var_s1 = temp_t4 | 0; var_s1 &= 0xFF;
        } while (temp_t4 < (s32) M2C_FIELD(arg0, u8 *, 0x6824));
        var_s1 = 0;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6830) > 0) {
        do {
            temp_s0_6 = (void *) ((s32) arg0 + ((var_s1 * 4)));
            temp_a0_6 = M2C_FIELD(temp_s0_6, M2C_UNK **, 0x6828);
            if ((temp_a0_6 != NULL) && (M2C_FIELD(temp_a0_6, u8 *, 0x349) != 0) && !(isObjSlotEnabled(temp_a0_6, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0)) & 0xFF)) {
                M2C_FIELD(M2C_FIELD(temp_s0_6, M2C_UNK **, 0x6828), s16 *, 0x348) = 0;
            }
            temp_t0_2 = (var_s1 + 1);
            var_s1 = ((u8) temp_t0_2);
        } while (((u8) temp_t0_2) < (s32) M2C_FIELD(arg0, u8 *, 0x6830));
        var_s1 = 0;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6850) > 0) {
        do {
            temp_s0_7 = (void *) ((s32) arg0 + ((var_s1 * 4)));
            temp_a0_7 = M2C_FIELD(temp_s0_7, M2C_UNK **, 0x6834);
            if ((temp_a0_7 != NULL) && (M2C_FIELD(temp_a0_7, u8 *, 0x30D) != 0) && !(isObjEnabled158(temp_a0_7, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0)) & 0xFF)) {
                M2C_FIELD(M2C_FIELD(temp_s0_7, M2C_UNK **, 0x6834), s16 *, 0x30C) = 0;
            }
            temp_t6_2 = (var_s1 + 1) & 0xFF;
            var_s1 = temp_t6_2 | 0; var_s1 &= 0xFF;
        } while (temp_t6_2 < (s32) M2C_FIELD(arg0, u8 *, 0x6850));
        var_s1 = 0;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x67BC) > 0) {
        do {
            temp_s0_8 = (void *) ((s32) arg0 + ((var_s1 * 4)));
            temp_a0_8 = M2C_FIELD(temp_s0_8, M2C_UNK **, 0x67AC);
            if ((temp_a0_8 != NULL) && (M2C_FIELD(temp_a0_8, u8 *, 4) != 0) && !(updateTimedEffect(temp_a0_8, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0)) & 0xFF)) {
                temp_v0 = M2C_FIELD(temp_s0_8, M2C_UNK **, 0x67AC);
                temp_v1 = M2C_FIELD(temp_v0, M2C_UNK **, 0xB8);
                M2C_FIELD(temp_v0, u8 *, 4) = 0U;
                M2C_FIELD(temp_v1, M2C_UNK (**)(void *), 0x4C)(M2C_FIELD(temp_v1, s16 *, 0x48) + temp_v0 + 8);
            }
            temp_t3 = (var_s1 + 1) & 0xFF;
            var_s1 = temp_t3 | 0; var_s1 &= 0xFF;
        } while (temp_t3 < (s32) M2C_FIELD(arg0, u8 *, 0x67BC));
        var_s1 = 0;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6648) > 0) {
        do {
            temp_s0_9 = (void *) ((s32) arg0 + ((var_s1 * 4)));
            temp_a0_9 = M2C_FIELD(temp_s0_9, M2C_UNK **, 0x6600);
            if ((temp_a0_9 != NULL) && (M2C_FIELD(temp_a0_9, u8 *, 0x1B5) != 0) && !(func_80316528(temp_a0_9, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0)) & 0xFF)) {
                temp_v0_2 = M2C_FIELD(temp_s0_9, M2C_UNK **, 0x6600);
                temp_v1_2 = M2C_FIELD(temp_v0_2, M2C_UNK **, 0x100);
                M2C_FIELD(temp_v0_2, s16 *, 0x1B4) = 0;
                M2C_FIELD(temp_v1_2, M2C_UNK (**)(void *), 0x7C)(M2C_FIELD(temp_v1_2, s16 *, 0x78) + temp_v0_2 + 0x50);
            }
            temp_t1 = (var_s1 + 1);
            var_s1 = ((u8) temp_t1);
        } while (((u8) temp_t1) < (s32) M2C_FIELD(arg0, u8 *, 0x6648));
        var_s1 = 0;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6674) > 0) {
        do {
            temp_s0_10 = (void *) ((s32) arg0 + ((var_s1 * 4)));
            temp_a0_10 = M2C_FIELD(temp_s0_10, M2C_UNK **, 0x664C);
            if ((temp_a0_10 != NULL) && (M2C_FIELD(temp_a0_10, u8 *, 0x14) != 0) && !(tickTimedObject(temp_a0_10, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0)) & 0xFF)) {
                M2C_FIELD(M2C_FIELD(temp_s0_10, M2C_UNK **, 0x664C), u8 *, 0x14) = 0U;
            }
            temp_t7 = (var_s1 + 1) & 0xFF;
            var_s1 = temp_t7 | 0; var_s1 &= 0xFF;
        } while (temp_t7 < (s32) M2C_FIELD(arg0, u8 *, 0x6674));
        var_s1 = 0;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x6768) > 0) {
        do {
            temp_s0_11 = (void *) ((s32) arg0 + ((var_s1 * 4)));
            temp_a0_11 = M2C_FIELD(temp_s0_11, M2C_UNK **, 0x6678);
            if ((temp_a0_11 != NULL) && (M2C_FIELD(temp_a0_11, u8 *, 0x18) != 0) && !(func_802879C0(temp_a0_11, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0)) & 0xFF)) {
                setObjActiveState(M2C_FIELD(temp_s0_11, M2C_UNK **, 0x6678), 0);
            }
            temp_t3_2 = (var_s1 + 1) & 0xFF;
            var_s1 = temp_t3_2 | 0; var_s1 &= 0xFF;
        } while (temp_t3_2 < (s32) M2C_FIELD(arg0, u8 *, 0x6768));
        var_s1 = 0;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x67FC) > 0) {
        do {
            temp_s0_12 = (void *) ((s32) arg0 + ((var_s1 * 4)));
            temp_a0_12 = M2C_FIELD(temp_s0_12, M2C_UNK **, 0x67C0);
            if ((temp_a0_12 != NULL) && (M2C_FIELD(temp_a0_12, u8 *, 0x275) != 0) && !(isObjEnabled6C(temp_a0_12, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0)) & 0xFF)) {
                M2C_FIELD(M2C_FIELD(temp_s0_12, M2C_UNK **, 0x67C0), s16 *, 0x274) = 0;
            }
            temp_t0_3 = (var_s1 + 1);
            var_s1 = ((u8) temp_t0_3);
        } while (((u8) temp_t0_3) < (s32) M2C_FIELD(arg0, u8 *, 0x67FC));
        var_s1 = 0;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x68A8) > 0) {
        do {
            temp_s0_13 = (void *) ((s32) arg0 + ((var_s1 * 4)));
            temp_a0_13 = M2C_FIELD(temp_s0_13, M2C_UNK **, 0x68A4);
            if ((temp_a0_13 != NULL) && (M2C_FIELD(temp_a0_13, u8 *, 0x1591) != 0) && !(updateVehicleReset(temp_a0_13, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0)) & 0xFF)) {
                M2C_FIELD(M2C_FIELD(temp_s0_13, M2C_UNK **, 0x68A4), s16 *, 0x1590) = 0;
            }
            temp_t5 = (var_s1 + 1) & 0xFF;
            var_s1 = temp_t5 | 0; var_s1 &= 0xFF;
        } while (temp_t5 < (s32) M2C_FIELD(arg0, u8 *, 0x68A8));
        var_s1 = 0;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x68A0) > 0) {
        do {
            temp_s0_14 = (void *) ((s32) arg0 + ((var_s1 * 4)));
            temp_a0_14 = M2C_FIELD(temp_s0_14, M2C_UNK **, 0x689C);
            if ((temp_a0_14 != NULL) && (M2C_FIELD(temp_a0_14, u8 *, 1) != 0) && !(isObjEnabled(temp_a0_14, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0)) & 0xFF)) {
                M2C_FIELD(M2C_FIELD(temp_s0_14, M2C_UNK **, 0x689C), s16 *, 0) = 0;
            }
            temp_t1_2 = (var_s1 + 1);
            var_s1 = temp_t1_2;
        } while (temp_t1_2 < (s32) M2C_FIELD(arg0, u8 *, 0x68A0));
        var_s1 = 0;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x68B0) > 0) {
        do {
            temp_s0_15 = (void *) ((s32) arg0 + ((var_s1 * 4)));
            temp_a0_15 = M2C_FIELD(temp_s0_15, M2C_UNK **, 0x68AC);
            if ((temp_a0_15 != NULL) && (M2C_FIELD(temp_a0_15, u8 *, 0xF1) != 0) && !(updateTargetReticle(temp_a0_15, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0)) & 0xFF)) {
                M2C_FIELD(M2C_FIELD(temp_s0_15, M2C_UNK **, 0x68AC), s16 *, 0xF0) = 0;
            }
            temp_t7_2 = (var_s1 + 1) & 0xFF;
            var_s1 = temp_t7_2 | 0; var_s1 &= 0xFF;
        } while (temp_t7_2 < (s32) M2C_FIELD(arg0, u8 *, 0x68B0));
        var_s1 = 0;
    }
    if ((s32) M2C_FIELD(arg0, u8 *, 0x71E4) > 0) {
        do {
            temp_s0_16 = (void *) ((s32) arg0 + ((var_s1 * 4)));
            temp_a0_16 = M2C_FIELD(temp_s0_16, M2C_UNK **, 0x71C4);
            if ((temp_a0_16 != NULL) && (M2C_FIELD(temp_a0_16, u8 *, 0xF1) != 0) && !(updatePartTransform(temp_a0_16, M2C_FIELD(arg0, s32 *, 0x32A8), M2C_FIELD(arg0, s32 *, 0x32B0)) & 0xFF)) {
                M2C_FIELD(M2C_FIELD(temp_s0_16, M2C_UNK **, 0x71C4), s16 *, 0xF0) = 0;
            }
            temp_t3_3 = (var_s1 + 1) & 0xFF;
            var_s1 = temp_t3_3 | 0; var_s1 &= 0xFF;
        } while (temp_t3_3 < (s32) M2C_FIELD(arg0, u8 *, 0x71E4));
    }
}

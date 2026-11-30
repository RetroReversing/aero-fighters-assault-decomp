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

M2C_UNK func_80205C7C(); /* extern */
M2C_UNK func_80206BE4();                            /* extern */
M2C_UNK func_80206D04(void *, M2C_UNK, f32, f32);   /* extern */
M2C_UNK func_802073D8(void *);                      /* extern */
M2C_UNK func_8021BE28(void *, M2C_UNK);             /* extern */
M2C_UNK func_8021C1F0(void *);                      /* extern */
M2C_UNK func_8021D44C(s32, u16);                    /* extern */
s32 func_8021D9E0(s32, u16);                        /* extern */
M2C_UNK func_80220534(M2C_UNK);                     /* extern */
M2C_UNK func_802206A0();                            /* extern */
M2C_UNK func_8022149C(void *);                      /* extern */
M2C_UNK func_80221B2C(void *);                      /* extern */
M2C_UNK func_802223E0(s32);                         /* extern */
M2C_UNK func_80222B90(s32);                         /* extern */
M2C_UNK func_8022B780(M2C_UNK *, M2C_UNK, s32);     /* extern */
M2C_UNK func_8022E044(void *);                      /* extern */
M2C_UNK func_80231EE0(); /* extern */
M2C_UNK func_80232004(void *, void *, f32);         /* extern */
M2C_UNK func_802320B4(void *, u8);                  /* extern */
M2C_UNK func_8023403C();                            /* extern */
extern void *D_8024E710;
extern f32 D_8024E870;
extern f32 D_80252A90;
extern f32 D_80252A94;
extern f32 D_80252A98;
extern f32 D_80252A9C;
extern s32 D_8025BEA0;
extern s32 D_8025BEA4;
extern s32 D_8025BEA8;
extern M2C_UNK D_8025BEB8;
extern void *D_80273B90;

void func_80205FA0(s32 arg0) {
    void *spA0;
    f32 sp98;
    f32 sp94;
    f32 sp90;
    f32 sp8C;
    f32 sp88;
    f32 sp84;
    f32 sp80;
    s32 sp78;
    s32 sp74;
    void *sp30;
    M2C_UNK (*temp_v0)();
    M2C_UNK (*temp_v0_17)();
    f32 temp_fa0;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 var_fa1;
    f32 var_fv1;
    s32 var_v0;
    void *temp_a0;
    u8 *temp_s0;
    void *temp_t4;
    u8 *temp_v0_10;
    u8 *temp_v0_11;
    u8 *temp_v0_12;
    u8 *temp_v0_13;
    u8 *temp_v0_14;
    u8 *temp_v0_15;
    u8 *temp_v0_16;
    u8 *temp_v0_2;
    u8 *temp_v0_3;
    u8 *temp_v0_4;
    u8 *temp_v0_5;
    u8 *temp_v0_6;
    u8 *temp_v0_7;
    u8 *temp_v0_8;
    u8 *temp_v0_9;

    temp_s0 = (arg0 * 0x2D8) + D_8025BEA0;
    if (M2C_FIELD(temp_s0, u8 *, 0) != 0) {
        func_802073D8(temp_s0);
        temp_v0 = M2C_FIELD(temp_s0, M2C_UNK (**)(), 0x2D0);
        if (temp_v0 != NULL) {
            temp_v0();
        }
        temp_a0 = temp_s0 + 8;
        sp30 = temp_a0;
        func_80221B2C(temp_a0);
        func_8022149C(temp_s0 + 0xC8);
        temp_v0_2 = D_80273B90;
        D_80273B90 = temp_v0_2 + 8;
        M2C_FIELD(temp_v0_2, s32 *, 0) = 0xBC00000E;
        M2C_FIELD(temp_v0_2, s32 *, 4) = (s32) (s16) (s32) (131072.0f / (M2C_FIELD(temp_s0, f32 *, 0x134) + M2C_FIELD(temp_s0, f32 *, 0x130)));
        func_80222B90(arg0);
        if (!(M2C_FIELD(temp_s0, u8 *, 0) & 4)) {
            func_802223E0(arg0);
        }
        temp_v0_3 = D_80273B90;
        D_80273B90 = temp_v0_3 + 8;
        M2C_FIELD(temp_v0_3, s32 *, 0) = 0xBC000404;
        M2C_FIELD(temp_v0_3, s32 *, 4) = 1;
        temp_v0_4 = D_80273B90;
        D_80273B90 = temp_v0_4 + 8;
        M2C_FIELD(temp_v0_4, s32 *, 4) = 1;
        M2C_FIELD(temp_v0_4, s32 *, 0) = 0xBC000C04;
        temp_v0_5 = D_80273B90;
        D_80273B90 = temp_v0_5 + 8;
        M2C_FIELD(temp_v0_5, s32 *, 0) = 0xBC001404;
        M2C_FIELD(temp_v0_5, s32 *, 4) = 0xFFFF;
        temp_v0_6 = D_80273B90;
        D_80273B90 = temp_v0_6 + 8;
        M2C_FIELD(temp_v0_6, s32 *, 4) = 0xFFFF;
        M2C_FIELD(temp_v0_6, s32 *, 0) = 0xBC001C04;
        sp74 = func_8021D9E0(arg0, M2C_FIELD(temp_s0, u16 *, 2));
        if (!(M2C_FIELD(temp_s0, u8 *, 0) & 8)) {
            temp_v0_7 = D_80273B90;
            D_80273B90 = temp_v0_7 + 8;
            M2C_FIELD(temp_v0_7, s32 *, 0) = 0xBC000404;
            M2C_FIELD(temp_v0_7, s32 *, 4) = 2;
            temp_v0_8 = D_80273B90;
            D_80273B90 = temp_v0_8 + 8;
            M2C_FIELD(temp_v0_8, s32 *, 4) = 2;
            M2C_FIELD(temp_v0_8, s32 *, 0) = 0xBC000C04;
            temp_v0_9 = D_80273B90;
            D_80273B90 = temp_v0_9 + 8;
            M2C_FIELD(temp_v0_9, s32 *, 0) = 0xBC001404;
            M2C_FIELD(temp_v0_9, s32 *, 4) = 0xFFFE;
            temp_v0_10 = D_80273B90;
            D_80273B90 = temp_v0_10 + 8;
            M2C_FIELD(temp_v0_10, s32 *, 4) = 0xFFFE;
            M2C_FIELD(temp_v0_10, s32 *, 0) = 0xBC001C04;
        }
        temp_v0_11 = D_80273B90;
        D_80273B90 = temp_v0_11 + 8;
        M2C_FIELD(temp_v0_11, s32 *, 4) = 0;
        M2C_FIELD(temp_v0_11, s32 *, 0) = 0xE7000000;
        temp_v0_12 = D_80273B90;
        D_80273B90 = temp_v0_12 + 8;
        M2C_FIELD(temp_v0_12, s32 *, 4) = 1;
        M2C_FIELD(temp_v0_12, s32 *, 0) = 0xB7000000;
        temp_v0_13 = D_80273B90;
        D_80273B90 = temp_v0_13 + 8;
        M2C_FIELD(temp_v0_13, s32 *, 4) = 4;
        M2C_FIELD(temp_v0_13, s32 *, 0) = 0xB7000000;
        temp_v0_14 = D_80273B90;
        D_80273B90 = temp_v0_14 + 8;
        M2C_FIELD(temp_v0_14, s32 *, 4) = 0xFFFE7838;
        M2C_FIELD(temp_v0_14, s32 *, 0) = 0xFCFFFFFF;
        if (D_8024E870 > 0.0f) {
            temp_v0_15 = D_80273B90;
            D_80273B90 = temp_v0_15 + 8;
            M2C_FIELD(temp_v0_15, s32 *, 0) = 0xB900031D;
            M2C_FIELD(temp_v0_15, s32 *, 4) = 0xC8112078;
        } else {
            temp_v0_16 = D_80273B90;
            D_80273B90 = temp_v0_16 + 8;
            M2C_FIELD(temp_v0_16, s32 *, 0) = 0xB900031D;
            M2C_FIELD(temp_v0_16, s32 *, 4) = 0x0C192078;
        }
        if (M2C_FIELD(temp_s0, u8 *, 0) & 2) {
            func_802320B4(temp_s0, M2C_FIELD(temp_s0, u8 *, 5));
            temp_t4 = *(s32 *)(M2C_FIELD(D_8024E710, s32 *, 4) + (M2C_FIELD(temp_s0, u16 *, 4) * 4));
            spA0 = temp_t4;
            if (temp_t4 != NULL) {
                func_8022B780(&D_8025BEB8, 0, M2C_FIELD(temp_t4, u8 *, 0x18) * M2C_FIELD(temp_t4, u8 *, 0x19));
            }
        } else {
            spA0 = NULL;
        }
        func_8022E044(temp_s0);
        func_8021BE28(temp_s0, 0);
        if (D_8024E870 < D_80252A90) {
            var_fv1 = D_80252A90 - D_8024E870;
        } else {
            var_fv1 = -(D_80252A90 - D_8024E870);
        }
        var_v0 = 0;
        if (var_fv1 < D_80252A94) {
            var_v0 = 1;
        }
        if ((var_v0 != 0) && (spA0 != NULL)) {
            temp_ft4 = M2C_FIELD(temp_s0, f32 *, 0x120);
            temp_ft5 = M2C_FIELD(temp_s0, f32 *, 0x124);
            sp8C = M2C_FIELD(temp_s0, f32 *, 0x128);
            sp88 = M2C_FIELD(temp_s0, f32 *, 0x12C);
            temp_fa0 = M2C_FIELD(temp_s0, f32 *, 0x130);
            temp_fv0 = M2C_FIELD(temp_s0, f32 *, 0x134);
            sp80 = temp_fv0;
            var_fa1 = temp_fv0 * D_80252A98;
            temp_fv1 = temp_fv0 / (temp_fa0 * 50.0f);
            if (var_fa1 < M2C_FIELD(spA0, f32 *, 0x24)) {
                var_fa1 = D_80252A9C;
            }
            sp84 = temp_fa0;
            sp98 = var_fa1;
            sp94 = temp_ft4;
            sp90 = temp_ft5;
            func_80205C7C(temp_fa0, var_fa1, (s32) ((s32) temp_s0 - (s32) D_8025BEA0) / 728, temp_ft4 * temp_fv1, temp_ft5 * temp_fv1, sp8C * temp_fv1, sp88 * temp_fv1, temp_fa0 * temp_fv1, sp80);
            func_80221B2C(sp30);
            func_80231EE0(temp_s0, spA0, sp98);
            func_80220534(0);
            sp78 = D_8025BEA4;
            func_80206BE4();
            func_80206D04(temp_s0, 0, sp98 - M2C_FIELD(spA0, f32 *, 0x24), 1e12f);
            func_80206D04(temp_s0, 1, sp98 - M2C_FIELD(spA0, f32 *, 0x24), 1e12f);
            func_802206A0();
            func_802223E0(arg0);
            func_80205C7C(M2C_BITWISE(f32, ((s32) ((s32) temp_s0 - (s32) D_8025BEA0) / 728)), sp94, M2C_BITWISE(s32, sp90), sp8C, sp88, sp84, sp80);
            func_80221B2C(sp30);
            func_80232004(temp_s0, spA0, sp98);
            if (sp78 != D_8025BEA4) {
                func_80206BE4();
            }
            func_80206D04(temp_s0, 0, 0.0f, sp98 - M2C_FIELD(spA0, f32 *, 0x24));
            func_80206D04(temp_s0, 1, 0.0f, sp98 - M2C_FIELD(spA0, f32 *, 0x24));
        } else {
            if (spA0 != NULL) {
                func_80231EE0(*(void **)&D_80252A90, temp_s0, M2C_BITS_F32(spA0), 0);
            }
            func_80206BE4();
            func_80206D04(temp_s0, 0, -1.0f, 1e12f);
            func_80206D04(temp_s0, 1, -1.0f, 1e12f);
        }
        if (sp74 != 0) {
            func_8021D44C(arg0, M2C_FIELD(temp_s0, u16 *, 2));
        }
        func_8021BE28(temp_s0, 1);
        func_8023403C();
        func_8021C1F0(temp_s0);
        func_802206A0();
        temp_v0_17 = M2C_FIELD(temp_s0, M2C_UNK (**)(), 0x2D4);
        if (temp_v0_17 != NULL) {
            temp_v0_17();
        }
        D_8025BEA4 = 0;
        D_8025BEA8 = 0;
    }
}

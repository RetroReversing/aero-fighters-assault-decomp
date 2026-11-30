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

M2C_UNK func_8021B240(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8022A0D0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8022A614(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_8022FBDC(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8029025C(void *, M2C_UNK);             /* extern */
s32 func_802AAC48(void *, M2C_UNK *);               /* extern */
void *func_802AED6C(void *, M2C_UNK);               /* extern */
void *func_802AEDD4(void *, M2C_UNK);               /* extern */
M2C_UNK func_802AFFA4(void *, M2C_UNK, M2C_UNK *);  /* extern */
M2C_UNK func_802AFFF8(void *, f32);                 /* extern */
M2C_UNK func_802BCEA0(void *);                      /* extern */
M2C_UNK func_802D0154(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_802F71A0(void *, M2C_UNK);             /* extern */
M2C_UNK func_802F9668(void *, M2C_UNK);             /* extern */
M2C_UNK func_802FA148(void *, M2C_UNK);             /* extern */
s32 func_802FA208(void *);                          /* extern */
M2C_UNK func_802FA278(void *, M2C_UNK *);           /* extern */
M2C_UNK func_802FA298(void *, M2C_UNK *);           /* extern */
M2C_UNK func_802FD440();                            /* extern */
M2C_UNK func_802FD4E4(void *);                      /* extern */
M2C_UNK func_802FEA78(void *);                      /* extern */
s32 func_802FFF38(f32, void *);                     /* extern */
M2C_UNK func_802FFF68(void *);                      /* extern */
M2C_UNK func_803096C0();                 /* extern */
M2C_UNK func_8030CAA4(u8);                          /* extern */
s32 func_80317D90(void *);                          /* extern */
s32 func_803183A0(void *);                          /* extern */
M2C_UNK func_80318E00(void *, M2C_UNK);             /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern u8 D_8032AA80;

s32 func_802FEF48(u8 *arg0, f32 arg1, f32 arg2) {
    M2C_UNK sp10C;
    M2C_UNK spCC;
    M2C_UNK sp8C;
    M2C_UNK sp2C;
    s32 sp24;
    void *sp20;
    s32 var_s0;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    void *temp_a0;
    u8 *temp_a0_2;
    void *temp_a0_3;
    u8 *temp_a0_4;
    void *temp_a0_5;
    u8 *temp_s0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    u8 *var_a0;

    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) + arg2);
    if (M2C_FIELD(arg0, u8 *, 0x9AFC) == 0) {
        func_802FD440();
    }
    if (M2C_FIELD(arg0, u8 *, 0x3DC) != 0) {
        if (M2C_FIELD(arg0, u8 *, 0x9B2A) == 0) {
            M2C_FIELD(arg0, u8 *, 0x9B2A) = 1U;
        }
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x210);
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0, s16 *, 0x60) + arg0 + 0x70, &spCC);
        if (M2C_FIELD(arg0, u8 *, 0x9B29) == 0) {
            temp_s0 = func_802AEDD4(M2C_FIELD(arg0, M2C_UNK **, 0x14), 1);
            M2C_FIELD(arg0, s32 *, 0x9B2C) = func_802AAC48(M2C_FIELD(arg0, M2C_UNK **, 0x14), &spCC);
            func_802F9668(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x10, 0xA);
            func_802FA148(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x10, 0xA);
            func_8029025C(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x78, 6);
            func_8021B240(func_803183A0(arg0 + 0x70), 3, 0, 0);
            func_8022FBDC(M2C_FIELD(arg0, s32 *, 0x9B30), 3, 2, 0);
            func_8022FBDC(M2C_FIELD(arg0, s32 *, 0x9B30), 3, 1, 0);
            func_8022FBDC(M2C_FIELD(arg0, s32 *, 0x9B30), 3, 4, 0);
            func_8022FBDC(M2C_FIELD(arg0, s32 *, 0x9B30), 3, 5, 0);
            func_8022FBDC(M2C_FIELD(arg0, s32 *, 0x9B30), 3, 6, 0);
            func_8022FBDC(M2C_FIELD(arg0, s32 *, 0x9B30), 2, 3, 0);
            func_802FEA78(arg0);
            temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
            func_802AFFF8(temp_a0, M2C_FIELD(temp_a0, f32 *, 0x32AC) + 60.0f);
            temp_v0_2 = func_802AED6C(M2C_FIELD(arg0, M2C_UNK **, 0x14), 1);
            M2C_FIELD(temp_v0_2, s32 *, 0x78) = 0;
            func_802BCEA0(temp_v0_2);
            temp_v0_3 = M2C_FIELD(temp_s0, M2C_UNK **, 0x1A0);
            M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, M2C_UNK), 0xAC)(M2C_FIELD(temp_v0_3, s16 *, 0xA8) + temp_s0, 0);
            M2C_FIELD(arg0, u8 *, 0x9B29) = 1U;
        }
        func_802FA278(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x10, &sp10C);
        func_8022A614(&sp8C, &spCC, &sp10C);
        func_802FA298(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x10, &sp8C);
        if (func_802FA208(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x10) == 0) {
            func_80318E00(arg0 + 0x70, 0);
            M2C_FIELD(arg0, s8 *, 0x410) = 1;
            func_8029025C(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x78, 3);
        }
    }
    func_802FD4E4(arg0);
    if (M2C_FIELD(arg0, u8 *, 0x3DC) == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x9B28) == 0) {
            if (arg1 >= 314.0f) {
                M2C_FIELD(arg0, u8 *, 0x9B28) = 1U;
                func_803096C0(arg1);
                temp_a0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
                M2C_FIELD((temp_a0_2 + 0x6D0), f32 *, 0x170) = (f32) (M2C_FIELD(temp_a0_2, f32 *, 0x32AC) - arg1);
                temp_a0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
                func_802AFFF8(temp_a0_3, M2C_FIELD(temp_a0_3, f32 *, 0x32AC) + 60.0f);
                temp_v0_4 = func_802AED6C(M2C_FIELD(arg0, M2C_UNK **, 0x14), 1);
                M2C_FIELD(temp_v0_4, s32 *, 0x78) = (s32) (M2C_FIELD(temp_v0_4, s32 *, 0x78) & ~4);
                func_802BCEA0(temp_v0_4);
                func_802FEA78(arg0);
            } else {
                var_s0 = 1;
                var_v1 = 0;
                var_a0 = arg0 + 0x17F4;
                if (M2C_FIELD(arg0, f32 *, 0x9B08) >= 5.0f) {
                    __repair_rows: {
                        sp24 = var_v1;
                        sp20 = var_a0;
                        if (func_80317D90(var_a0) != 0) {
                            var_s0 = 0;
                        }
                        var_v1 += 0x68C;
                        var_a0 += 0x68C;
                    }
if (var_v1 < 0x4804) goto __repair_rows;
                    var_v1_2 = 0;
                    if (var_s0 != 0) {
                        var_a0 = arg0 + 0x5FF8;
                        do {
                            sp24 = var_v1_2;
                            sp20 = var_a0;
                            if (func_80317D90(var_a0) != 0) {
                                var_s0 = 0;
                            }
                            var_v1_2 += 0x68C;
                            var_a0 += 0x68C;
                        } while (var_v1_2 != 0x3AEC);
                    }
                    var_v1_3 = 0;
                    if (var_s0 != 0) {
                        var_a0 = arg0 + 0x414;
                        do {
                            sp24 = var_v1_3;
                            sp20 = var_a0;
                            if (func_80317D90(var_a0) != 0) {
                                var_s0 = 0;
                            }
                            var_v1_3 += 0x6A0;
                            var_a0 += 0x6A0;
                        } while (var_v1_3 != 0x13E0);
                    }
                    if (var_s0 != 0) {
                        func_803096C0(arg1, var_a0);
                        temp_a0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
                        M2C_FIELD((temp_a0_4 + 0x6D0), f32 *, 0x170) = (f32) (M2C_FIELD(temp_a0_4, f32 *, 0x32AC) - arg1);
                        temp_a0_5 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
                        func_802AFFF8(temp_a0_5, M2C_FIELD(temp_a0_5, f32 *, 0x32AC) + 60.0f);
                        func_802FFF68(arg0 + 0x70);
                        M2C_FIELD(arg0, u8 *, 0x9B28) = 1U;
                    } else {
                        M2C_FIELD(arg0, f32 *, 0x9B08) = 0.0f;
                    }
                } else {
                    M2C_FIELD(arg0, f32 *, 0x9B08) = (f32) (M2C_FIELD(arg0, f32 *, 0x9B08) + arg2);
                }
            }
        } else if (func_802FFF38(arg1, arg0 + 0x70) != 0) {
            func_802F71A0(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x6D0, 1);
            func_8030CAA4(D_8032AA80);
            math_mtx4Identity(&sp2C);
            func_8022A0D0(&sp2C, 0xC53C8000, 0x43FDB5C3, 0x435787AE);
            func_802D0154(&sp2C, 0xBAB702D8, 0x7A);
            func_802D0154(&sp2C, 0xBD83E58D, 0x78);
            func_802AFFA4(M2C_FIELD(arg0, M2C_UNK **, 0x14), 1, &sp2C);
        }
    }
    return 1;
}

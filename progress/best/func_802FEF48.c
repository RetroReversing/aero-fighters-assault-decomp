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

void func_8029025C(void *, unsigned short); /* matched callee */
void * func_802AAC48(s32, s32); /* matched callee */
void func_802AFFF8(void *, f32); /* matched callee */
void func_802BCEA0(void *); /* matched callee */
void func_802FA278(s32); /* matched callee */
void func_802FA298(s32); /* matched callee */
void func_802FD440(u8 *); /* matched callee */
void func_802FEA78(s32); /* matched callee */
void func_802FFF68(void *); /* matched callee */
void func_803096C0(f32); /* matched callee */
M2C_UNK func_8021B240(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8022A0D0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8022A614(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_8022FBDC(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
void *func_802AED6C(s32, M2C_UNK);                  /* extern */
void *func_802AEDD4(s32, M2C_UNK);                  /* extern */
M2C_UNK func_802AFFA4(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_802D0154(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_802F71A0(s32, M2C_UNK);                /* extern */
M2C_UNK func_802F9668(s32, M2C_UNK);                /* extern */
M2C_UNK func_802FA148(s32, M2C_UNK);                /* extern */
s32 func_802FA208(s32);                             /* extern */
M2C_UNK func_802FD4E4(u8 *);                        /* extern */
s32 func_802FFF38(f32, u8 *);                       /* extern */
M2C_UNK func_8030CAA4(u8);                          /* extern */
s32 func_80317D90(u8 *);                            /* extern */
s32 func_803183A0(u8 *);                            /* extern */
M2C_UNK func_80318E00(u8 *, M2C_UNK);               /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern u8 D_8032AA80;

typedef struct {
    char pad0[0x14];
    s32 m14;
    char pad18[0x4];
    f32 m1C;
    char pad20[0x1F0];
    void *m210;
    char pad214[0x1C8];
    u8 m3DC;
    char pad3DD[0x33];
    s8 m410;
    char pad411[0x96EB];
    u8 m9AFC;
    char pad9AFD[0xB];
    f32 m9B08;
    char pad9B0C[0x1C];
    u8 m9B28;
    u8 m9B29;
    u8 m9B2A;
    char pad9B2B[0x1];
    void *m9B2C;
    s32 m9B30;
} Rec_func_802FEF48_arg0;
typedef struct {
    char pad0[0x60];
    s16 m60;
} Rec_func_802FEF48_temp_v0;
typedef struct {
    char pad0[0x32AC];
    f32 m32AC;
} Rec_func_802FEF48_temp_a0;
typedef struct {
    char pad0[0x78];
    s32 m78;
} Rec_func_802FEF48_temp_v0_2;
typedef struct {
    char pad0[0x1A0];
    void *m1A0;
} Rec_func_802FEF48_temp_s0;
typedef struct {
    char pad0[0xA8];
    s16 mA8;
} Rec_func_802FEF48_temp_v0_3;
typedef struct {
    char pad0[0x32AC];
    f32 m32AC;
} Rec_func_802FEF48_temp_a0_2;
typedef struct {
    char pad0[0x32AC];
    f32 m32AC;
} Rec_func_802FEF48_temp_a0_3;
typedef struct {
    char pad0[0x78];
    s32 m78;
} Rec_func_802FEF48_temp_v0_4;
typedef struct {
    char pad0[0x32AC];
    f32 m32AC;
} Rec_func_802FEF48_temp_a0_4;
typedef struct {
    char pad0[0x32AC];
    f32 m32AC;
} Rec_func_802FEF48_temp_a0_5;

s32 func_802FEF48(u8 *arg0, f32 arg1, f32 arg2) {
    M2C_UNK sp10C;
    M2C_UNK spCC;
    M2C_UNK sp8C;
    M2C_UNK sp2C;
    s32 sp24;
    u8 *sp20;
    s32 temp_a0;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 var_s0;
    s32 var_v1;
    s32 var_v1_2;
    s32 var_v1_3;
    u8 *var_a0;
    u8 *var_a0_2;
    u8 *var_a0_3;
    u8 *temp_s0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;

    (((Rec_func_802FEF48_arg0 *) arg0)->m1C) = (f32) ((((Rec_func_802FEF48_arg0 *) arg0)->m1C) + arg2);
    if ((((Rec_func_802FEF48_arg0 *) arg0)->m9AFC) == 0) {
        func_802FD440(arg0);
    }
    if ((((Rec_func_802FEF48_arg0 *) arg0)->m3DC) != 0) {
        if ((((Rec_func_802FEF48_arg0 *) arg0)->m9B2A) == 0) {
            (((Rec_func_802FEF48_arg0 *) arg0)->m9B2A) = 1U;
        }
        temp_v0 = (((Rec_func_802FEF48_arg0 *) arg0)->m210);
        M2C_FIELD(temp_v0, M2C_UNK (**)(u8 *, M2C_UNK *), 0x64)(&arg0[(((Rec_func_802FEF48_temp_v0 *) temp_v0)->m60)] + 0x70, &spCC);
        if ((((Rec_func_802FEF48_arg0 *) arg0)->m9B29) == 0) {
            temp_s0 = func_802AEDD4((((Rec_func_802FEF48_arg0 *) arg0)->m14), 1);
            (((Rec_func_802FEF48_arg0 *) arg0)->m9B2C) = func_802AAC48((((Rec_func_802FEF48_arg0 *) arg0)->m14), (s32) &spCC);
            func_802F9668((((Rec_func_802FEF48_arg0 *) arg0)->m14) + 0x10, 0xA);
            func_802FA148((((Rec_func_802FEF48_arg0 *) arg0)->m14) + 0x10, 0xA);
            func_8029025C((((Rec_func_802FEF48_arg0 *) arg0)->m14) + 0x78, 6U);
            func_8021B240(func_803183A0(arg0 + 0x70), 3, 0, 0);
            func_8022FBDC((((Rec_func_802FEF48_arg0 *) arg0)->m9B30), 3, 2, 0);
            func_8022FBDC((((Rec_func_802FEF48_arg0 *) arg0)->m9B30), 3, 1, 0);
            func_8022FBDC((((Rec_func_802FEF48_arg0 *) arg0)->m9B30), 3, 4, 0);
            func_8022FBDC((((Rec_func_802FEF48_arg0 *) arg0)->m9B30), 3, 5, 0);
            func_8022FBDC((((Rec_func_802FEF48_arg0 *) arg0)->m9B30), 3, 6, 0);
            func_8022FBDC((((Rec_func_802FEF48_arg0 *) arg0)->m9B30), 2, 3, 0);
            func_802FEA78((s32) arg0);
            temp_a0 = (((Rec_func_802FEF48_arg0 *) arg0)->m14);
            func_802AFFF8((void *) temp_a0, (((Rec_func_802FEF48_temp_a0 *) temp_a0)->m32AC) + 60.0f);
            temp_v0_2 = func_802AED6C((((Rec_func_802FEF48_arg0 *) arg0)->m14), 1);
            (((Rec_func_802FEF48_temp_v0_2 *) temp_v0_2)->m78) = 0;
            func_802BCEA0(temp_v0_2);
            temp_v0_3 = (((Rec_func_802FEF48_temp_s0 *) temp_s0)->m1A0);
            M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, M2C_UNK), 0xAC)((((Rec_func_802FEF48_temp_v0_3 *) temp_v0_3)->mA8) + temp_s0, 0);
            (((Rec_func_802FEF48_arg0 *) arg0)->m9B29) = 1U;
        }
        func_802FA278((((Rec_func_802FEF48_arg0 *) arg0)->m14) + 0x10);
        func_8022A614(&sp8C, &spCC, &sp10C);
        func_802FA298((((Rec_func_802FEF48_arg0 *) arg0)->m14) + 0x10);
        if (func_802FA208((((Rec_func_802FEF48_arg0 *) arg0)->m14) + 0x10) == 0) {
            func_80318E00(arg0 + 0x70, 0);
            (((Rec_func_802FEF48_arg0 *) arg0)->m410) = 1;
            func_8029025C((((Rec_func_802FEF48_arg0 *) arg0)->m14) + 0x78, 3U);
        }
    }
    func_802FD4E4(arg0);
    if ((((Rec_func_802FEF48_arg0 *) arg0)->m3DC) == 0) {
        if ((((Rec_func_802FEF48_arg0 *) arg0)->m9B28) == 0) {
            if (arg1 >= 314.0f) {
                (((Rec_func_802FEF48_arg0 *) arg0)->m9B28) = 1U;
                func_803096C0(arg1);
                temp_a0_2 = (((Rec_func_802FEF48_arg0 *) arg0)->m14);
                M2C_FIELD((temp_a0_2 + 0x6D0), f32 *, 0x170) = (f32) ((((Rec_func_802FEF48_temp_a0_2 *) temp_a0_2)->m32AC) - arg1);
                temp_a0_3 = (((Rec_func_802FEF48_arg0 *) arg0)->m14);
                func_802AFFF8((void *) temp_a0_3, (((Rec_func_802FEF48_temp_a0_3 *) temp_a0_3)->m32AC) + 60.0f);
                temp_v0_4 = func_802AED6C((((Rec_func_802FEF48_arg0 *) arg0)->m14), 1);
                (((Rec_func_802FEF48_temp_v0_4 *) temp_v0_4)->m78) = (s32) ((((Rec_func_802FEF48_temp_v0_4 *) temp_v0_4)->m78) & ~4);
                func_802BCEA0(temp_v0_4);
                func_802FEA78((s32) arg0);
            } else {
                var_s0 = 1;
                var_v1 = 0;
                var_a0 = arg0 + 0x17F4;
                if ((((Rec_func_802FEF48_arg0 *) arg0)->m9B08) >= 5.0f) {
                    do {
                        sp24 = var_v1;
                        sp20 = var_a0;
                        if (func_80317D90(var_a0) != 0) {
                            var_s0 = 0;
                        }
                        var_v1 += 0x68C;
                        var_a0 += 0x68C;
                    } while (var_v1 < 0x4804);
                    var_v1_2 = 0;
                    if (var_s0 != 0) {
                        var_a0_2 = arg0 + 0x5FF8;
                        do {
                            sp24 = var_v1_2;
                            sp20 = var_a0_2;
                            if (func_80317D90(var_a0_2) != 0) {
                                var_s0 = 0;
                            }
                            var_v1_2 += 0x68C;
                            var_a0_2 += 0x68C;
                        } while (var_v1_2 != 0x3AEC);
                    }
                    var_v1_3 = 0;
                    if (var_s0 != 0) {
                        var_a0_3 = arg0 + 0x414;
                        do {
                            sp24 = var_v1_3;
                            sp20 = var_a0_3;
                            if (func_80317D90(var_a0_3) != 0) {
                                var_s0 = 0;
                            }
                            var_v1_3 += 0x6A0;
                            var_a0_3 += 0x6A0;
                        } while (var_v1_3 != 0x13E0);
                    }
                    if (var_s0 != 0) {
                        func_803096C0(arg1);
                        temp_a0_4 = (((Rec_func_802FEF48_arg0 *) arg0)->m14);
                        M2C_FIELD((temp_a0_4 + 0x6D0), f32 *, 0x170) = (f32) ((((Rec_func_802FEF48_temp_a0_4 *) temp_a0_4)->m32AC) - arg1);
                        temp_a0_5 = (((Rec_func_802FEF48_arg0 *) arg0)->m14);
                        func_802AFFF8((void *) temp_a0_5, (((Rec_func_802FEF48_temp_a0_5 *) temp_a0_5)->m32AC) + 60.0f);
                        func_802FFF68(arg0 + 0x70);
                        (((Rec_func_802FEF48_arg0 *) arg0)->m9B28) = 1U;
                    } else {
                        (((Rec_func_802FEF48_arg0 *) arg0)->m9B08) = 0.0f;
                    }
                } else {
                    (((Rec_func_802FEF48_arg0 *) arg0)->m9B08) = (f32) ((((Rec_func_802FEF48_arg0 *) arg0)->m9B08) + arg2);
                }
            }
        } else if (func_802FFF38(arg1, arg0 + 0x70) != 0) {
            func_802F71A0((((Rec_func_802FEF48_arg0 *) arg0)->m14) + 0x6D0, 1);
            func_8030CAA4(D_8032AA80);
            math_mtx4Identity(&sp2C);
            func_8022A0D0(&sp2C, 0xC53C8000, 0x43FDB5C3, 0x435787AE);
            func_802D0154(&sp2C, 0xBAB702D8, 0x7A);
            func_802D0154(&sp2C, 0xBD83E58D, 0x78);
            func_802AFFA4((((Rec_func_802FEF48_arg0 *) arg0)->m14), 1, &sp2C);
        }
    }
    return 1;
}

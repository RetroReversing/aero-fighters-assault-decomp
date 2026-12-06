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

void func_802238F0(s32); /* matched callee */
void func_802245B8(void); /* matched callee */
void func_8022466C(void); /* matched callee */
s32 func_8022BA58(s32); /* matched callee */
s32 func_80223840(M2C_UNK *);                       /* extern */
s32 func_8022393C(s32, u32 *, M2C_UNK **, M2C_UNK);    /* extern */
M2C_UNK func_8022B780(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_80231A24(M2C_UNK *);                   /* extern */
extern M2C_UNK D_118690;
extern M2C_UNK D_119530;
extern M2C_UNK D_802539F0;
extern s32 D_802751E0;
extern M2C_UNK D_802751E8;
extern M2C_UNK D_80275208;
extern s32 D_80275A28;
extern s32 D_80275A2C;
extern u16 D_80280C04;

void func_80224010(void) {
  s32 wide_sum;
    s32 sp74;
    u32 sp6C;
    void *sp68;
    s32 sp50[4];
    M2C_UNK *var_s1;
    s32 temp_t6;
    s32 temp_t7;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 var_t0;
    s32 var_t1;
    s32 var_t2;
    s32 var_t3;
    s32 var_v0;
    u32 var_s3;
    u32 var_s3_2;
    u8 *var_v1;
    u8 *var_v1_2;

    sp50[3] = 0;
    sp50[2] = 0;
    sp50[1] = 0;
    sp50[0] = 0;
    temp_v0 = func_80223840(&D_118690);
    sp74 = temp_v0;
    var_s1 = &D_119530;
    var_v0 = func_8022393C(temp_v0, &sp6C, &sp68, 1);
    var_t0 = sp50[3];
    var_t1 = sp50[2];
    var_t2 = sp50[1];
    var_t3 = sp50[0];
    if (var_v0 != 0) {
loop_2:
        if (var_v0 == 0x5441424C) {
            var_s3 = 0;
            var_v1 = sp68;
            if (sp6C != 0) {
                do {
                    var_s3 += 8;
                    if (M2C_FIELD(var_v1, s32 *, 0) == 0x55565359) {
                        M2C_FIELD(&D_80275208, M2C_UNK **, 0) = var_s1;
                    }
                    if (M2C_FIELD(var_v1, s32 *, 0) == 0x55564254) {
                        var_t0 += 1;
                    } else if (M2C_FIELD(var_v1, s32 *, 0) == 0x55565358) {
                        var_t2 += 1;
                    } else if (M2C_FIELD(var_v1, s32 *, 0) == 0x55564D42) {
                        var_t1 += 1;
                    } else if (M2C_FIELD(var_v1, s32 *, 0) == 0x55564C54) {
                        var_t3 += 1;
                    }
                    temp_t7 = M2C_FIELD(var_v1, s32 *, 4);
                    var_v1 += 8;
                    var_s1 += temp_t7;
                } while (var_s3 < sp6C);
            }
            var_s1 = &D_119530;
            var_s3_2 = 0;
            if (M2C_FIELD(&D_80275208, M2C_UNK **, 0) == NULL) {
                func_80231A24(&D_802539F0);
                return;
            }
            sp50[3] = var_t0;
            sp50[2] = var_t1;
            sp50[1] = var_t2;
            sp50[0] = var_t3;
            func_802245B8();
            M2C_FIELD(&D_802751E8, u16 *, 0x16) = (u16) var_t0;
            M2C_FIELD(&D_802751E8, u16 *, 0x1C) = (u16) var_t1;
            M2C_FIELD(&D_802751E8, u16 *, 0x1A) = (u16) var_t2;
            M2C_FIELD(&D_802751E8, u16 *, 0xA) = (u16) var_t3;
            func_8022466C();
            func_8022B780(&D_802751E8, 0, 0x20);
            var_v1_2 = sp68;
            if (sp6C != 0) {
                do {
                    temp_v0_2 = M2C_FIELD(var_v1_2, s32 *, 0);
                    var_s3_2 += 8;
                    if (temp_v0_2 >= 0x55564D43) {
                        if (temp_v0_2 != 0x55564D44) {
                            if (temp_v0_2 != 0x55564D53) {
                                if (temp_v0_2 != 0x55565351) {
                                    if (temp_v0_2 != 0x55565358) {
                                        if (temp_v0_2 != 0x55565359) {
                                            if (temp_v0_2 != 0x55565450) {
                                                if (temp_v0_2 != 0x55565452) {
                                                    if (temp_v0_2 != 0x55565458) {
                                                        goto block_56;
                                                    }
                                                    *(s32 *)(M2C_FIELD(&D_80275208, s32 *, 0xC) + (M2C_FIELD(&D_802751E8, u16 *, 6) * 4)) = var_s1;
                                                    wide_sum = M2C_FIELD(&D_802751E8, u16 *, 6) + 1;
                                                    M2C_FIELD(&D_802751E8, u16 *, 6) = (u16) wide_sum;
                                                } else {
                                                    *(s32 *)(M2C_FIELD(&D_80275208, s32 *, 0x18) + (M2C_FIELD(&D_802751E8, u16 *, 0xC) * 4)) = var_s1;
                                                    M2C_FIELD(&D_802751E8, u16 *, 0xC) = (u16) (M2C_FIELD(&D_802751E8, u16 *, 0xC) + 1);
                                                }
                                            } else {
                                                *(s32 *)(M2C_FIELD(&D_80275208, s32 *, 0x40) + (M2C_FIELD(&D_802751E8, u16 *, 0x1E) * 4)) = var_s1;
                                                M2C_FIELD(&D_802751E8, u16 *, 0x1E) = (u16) (M2C_FIELD(&D_802751E8, u16 *, 0x1E) + 1);
                                            }
                                        } else {
                                            M2C_FIELD(&D_80275208, M2C_UNK **, 0) = var_s1;
                                        }
                                    } else {
                                        *(s32 *)(M2C_FIELD(&D_80275208, s32 *, 0x34) + (M2C_FIELD(&D_802751E8, u16 *, 0x1A) * 4)) = var_s1;
                                        M2C_FIELD(&D_802751E8, u16 *, 0x1A) = (u16) (M2C_FIELD(&D_802751E8, u16 *, 0x1A) + 1);
                                    }
                                } else {
                                    *(s32 *)(M2C_FIELD(&D_80275208, s32 *, 0x1C) + (M2C_FIELD(&D_802751E8, u16 *, 0xE) * 4)) = var_s1;
                                    M2C_FIELD(&D_802751E8, u16 *, 0xE) = (u16) (M2C_FIELD(&D_802751E8, u16 *, 0xE) + 1);
                                }
                            } else {
                                M2C_FIELD(&D_80275208, M2C_UNK **, 0x3C) = var_s1;
                            }
                        } else {
                            *(s32 *)(M2C_FIELD(&D_80275208, s32 *, 4) + (M2C_FIELD(&D_802751E8, u16 *, 2) * 4)) = var_s1;
                            M2C_FIELD(&D_802751E8, u16 *, 2) = (u16) (M2C_FIELD(&D_802751E8, u16 *, 2) + 1);
                        }
                    } else if (temp_v0_2 >= 0x5556454F) {
                        if (temp_v0_2 != 0x55564654) {
                            if (temp_v0_2 != 0x55564C54) {
                                if (temp_v0_2 != 0x55564C56) {
                                    if (temp_v0_2 != 0x55564D42) {
                                        goto block_56;
                                    }
                                    *(s32 *)(M2C_FIELD(&D_80275208, s32 *, 0x38) + (M2C_FIELD(&D_802751E8, u16 *, 0x1C) * 4)) = var_s1;
                                    M2C_FIELD(&D_802751E8, u16 *, 0x1C) = (u16) (M2C_FIELD(&D_802751E8, u16 *, 0x1C) + 1);
                                } else {
                                    *(s32 *)(M2C_FIELD(&D_80275208, s32 *, 0x20) + (M2C_FIELD(&D_802751E8, u16 *, 0x10) * 4)) = var_s1;
                                    M2C_FIELD(&D_802751E8, u16 *, 0x10) = (u16) (M2C_FIELD(&D_802751E8, u16 *, 0x10) + 1);
                                }
                            } else {
                                *(s32 *)(M2C_FIELD(&D_80275208, s32 *, 0x14) + (M2C_FIELD(&D_802751E8, u16 *, 0xA) * 4)) = var_s1;
                                M2C_FIELD(&D_802751E8, u16 *, 0xA) = (u16) (M2C_FIELD(&D_802751E8, u16 *, 0xA) + 1);
                            }
                        } else {
                            *(s32 *)(M2C_FIELD(&D_80275208, s32 *, 0x28) + (M2C_FIELD(&D_802751E8, u16 *, 0x14) * 4)) = var_s1;
                            M2C_FIELD(&D_802751E8, u16 *, 0x14) = (u16) (M2C_FIELD(&D_802751E8, u16 *, 0x14) + 1);
                        }
                    } else if (temp_v0_2 != 0) {
                        if (temp_v0_2 != 0x5556414E) {
                            if (temp_v0_2 != 0x55564254) {
                                if (temp_v0_2 != 0x55564354) {
                                    if (temp_v0_2 != 0x5556454E) {
block_56:
                                        *(s32 *)(M2C_FIELD(&D_80275208, s32 *, 0x30) + (M2C_FIELD(&D_802751E8, u16 *, 0x18) * 4)) = var_s1;
                                        M2C_FIELD(&D_802751E8, u16 *, 0x18) = (u16) (M2C_FIELD(&D_802751E8, u16 *, 0x18) + 1);
                                    } else {
                                        *(s32 *)(M2C_FIELD(&D_80275208, s32 *, 0x10) + (M2C_FIELD(&D_802751E8, u16 *, 8) * 4)) = var_s1;
                                        M2C_FIELD(&D_802751E8, u16 *, 8) = (u16) (M2C_FIELD(&D_802751E8, u16 *, 8) + 1);
                                    }
                                } else {
                                    *(s32 *)(M2C_FIELD(&D_80275208, s32 *, 8) + (M2C_FIELD(&D_802751E8, u16 *, 4) * 4)) = var_s1;
                                    M2C_FIELD(&D_802751E8, u16 *, 4) = (u16) (M2C_FIELD(&D_802751E8, u16 *, 4) + 1);
                                }
                            } else {
                                *(s32 *)(M2C_FIELD(&D_80275208, s32 *, 0x2C) + (M2C_FIELD(&D_802751E8, u16 *, 0x16) * 4)) = var_s1;
                                M2C_FIELD(&D_802751E8, u16 *, 0x16) = (u16) (M2C_FIELD(&D_802751E8, u16 *, 0x16) + 1);
                            }
                        } else {
                            *(s32 *)(M2C_FIELD(&D_80275208, s32 *, 0x24) + (M2C_FIELD(&D_802751E8, u16 *, 0x12) * 4)) = var_s1;
                            M2C_FIELD(&D_802751E8, u16 *, 0x12) = (u16) (M2C_FIELD(&D_802751E8, u16 *, 0x12) + 1);
                        }
                    }
                    temp_t6 = M2C_FIELD(var_v1_2, s32 *, 4);
                    var_v1_2 += 8;
                    var_s1 += temp_t6;
                } while (var_s3_2 < sp6C);
            }
            goto block_58;
        }
block_58:
        sp50[3] = var_t0;
        sp50[2] = var_t1;
        sp50[1] = var_t2;
        sp50[0] = var_t3;
        var_v0 = func_8022393C(sp74, &sp6C, &sp68, 1);
        var_t0 = sp50[3];
        var_t1 = sp50[2];
        var_t2 = sp50[1];
        var_t3 = sp50[0];
        if (var_v0 == 0) {
            goto block_59;
        }
        goto loop_2;
    }
block_59:
    func_802238F0(sp74);
    D_80275A28 = func_8022BA58(D_80280C04 * 0x30);
    D_802751E0 = 0;
    D_80275A2C = 0;
}

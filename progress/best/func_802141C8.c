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

M2C_UNK func_80209508();                            /* extern */
s32 func_80212E24(f32,  f32,  s32,  f32);    /* extern */
s32 func_802160EC(void *, f32, f32, f32, f32 *, f32 *, M2C_UNK *, u16 *, u16 *, s32); /* extern */
M2C_UNK func_802175F4(f32, f32, f32, f32, f32, f32, void *, f32); /* extern */
M2C_UNK func_80218600(f32, f32, f32 *, f32 *, f32 *, f32 *, f32, f32, f32, f32); /* extern */
M2C_UNK func_80218884(f32, f32, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *, f32, f32, f32, f32); /* extern */
u16 func_80218EAC(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, void *); /* extern */
s32 func_80219210(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32 *); /* extern */
M2C_UNK func_8021A370(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, void *); /* extern */
M2C_UNK func_80231A24(M2C_UNK *, s32);              /* extern */
M2C_UNK func_80231C58(s32, M2C_UNK *, M2C_UNK *);   /* extern */
extern void *D_8024E710;
extern M2C_UNK D_80252FC8;
extern f32 D_80253100;
extern f32 D_80253104;
extern f32 D_80253108;
extern s32 D_8025C394;
extern s32 D_8025C398;
extern s32 *D_8025C39C;
extern f32 *D_8025C3A0;
extern u8 *D_8025C3A4;
extern M2C_UNK D_80280BD8;

typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x14];
    s32 m1C;
} Rec_func_802141C8_D_8024E710;
typedef struct {
    f32 m0;
    f32 m4;
    char pad8[0x4];
    f32 mC;
    f32 m10;
    char pad14[0x8];
    f32 m1C;
    f32 m20;
} Rec_func_802141C8_temp_v0;
typedef struct {
    f32 m0;
    f32 m4;
    char pad8[0x4];
    f32 mC;
    f32 m10;
    char pad14[0x4];
    u8 m18;
    u8 m19;
    char pad1A[0xE];
    s32 m28;
} Rec_func_802141C8_sp164;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_802141C8_D_8025C3A4;
typedef struct {
    char pad0[0x30];
    f32 m30;
    f32 m34;
    f32 m38;
    char pad3C[0x4];
    void *m40;
    char pad44[0x6];
    u16 m4A;
} Rec_func_802141C8_temp_s2;
typedef struct {
    u16 m0;
    char pad2[0xA];
    f32 mC;
    f32 m10;
    f32 m14;
    u16 m18;
} Rec_func_802141C8_temp_s0_2;
typedef struct {
    char pad0[0x11];
    u8 m11;
    char pad12[0xA];
    f32 m1C;
} Rec_func_802141C8_temp_s1;
typedef struct {
    char pad0[0x18];
    u16 m18;
} Rec_func_802141C8_D_80280BC0;
extern Rec_func_802141C8_D_80280BC0 D_80280BC0;

s32 func_802141C8(s32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, s32 **arg7, f32 **arg8, void **arg9) {
    s32 unksp12A;
    u16 sp16E;
    u16 sp16C;
    void *sp164;
    f32 sp154;
    f32 sp150;
    M2C_UNK sp14C;
    f32 sp148;
    f32 sp144;
    M2C_UNK sp140;
    u16 sp13E;
    u16 sp13C;
    u16 sp13A;
    u16 sp138;
    s32 sp12C;
    s32 sp128;
    s32 sp124;
    f32 sp110;
    f32 sp10C;
    f32 sp108;
    f32 spFC;
    f32 spF8;
    f32 spF4;
    f32 spF0;
    f32 spEC;
    f32 spE8;
    f32 spE4;
    f32 spE0;
    f32 spC8;
    f32 spC4;
    f32 spC0;
    s8 spB3;
    u8 spB2;
    s32 spA8;
    s32 spA0;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_fs1;
    f32 temp_fs1_2;
    f32 temp_fs2;
    f32 temp_fs2_2;
    f32 temp_fs3;
    f32 temp_fs4;
    f32 temp_fs4_2;
    f32 temp_fs5;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fa0;
    f32 var_fa1;
    f32 var_ft4;
    f32 var_ft4_2;
    f32 var_ft5;
    f32 var_ft5_2;
    s32 temp_a0;
    s32 temp_ft3;
    s32 temp_s0;
    s32 temp_t0;
    s32 temp_t4;
    s32 temp_t4_2;
    s32 temp_v0_2;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 var_s3;
    s32 var_v0;
    
    u16 temp_t2;
    u16 temp_t8;
    u16 var_v1_2;
    void *temp_s0_2;
    void *temp_s1;
    void *temp_s2;
    void *temp_v0;

    D_8025C398 = 0;
    temp_v0 = *(s32 *)((((Rec_func_802141C8_D_8024E710 *) D_8024E710)->m4) + (arg0 * 4));
    if (temp_v0 == NULL) {
        func_80231A24(&D_80252FC8, arg0);
        return 0;
    }
    if ((arg1 == arg4) && (arg2 == arg5) && (arg3 == arg6)) {
        if (arg6 != 0.0f) {
            arg6 *= D_80253100;
        } else {
            arg6 += D_80253104;
        }
    }
    sp110 = (((Rec_func_802141C8_temp_v0 *) temp_v0)->m1C);
    sp10C = (((Rec_func_802141C8_temp_v0 *) temp_v0)->m20);
    temp_fs2 = arg6 - arg3;
    temp_fs4 = D_80253108;
    sp164 = temp_v0;
    spC8 = arg2;
    spC4 = arg4;
    temp_fs1 = arg5 - arg2;
    spC0 = arg5;
    temp_fs0 = arg4 - arg1;
    func_80218600(arg2, arg4, &arg1, &arg2, &arg4, &arg5, (((Rec_func_802141C8_temp_v0 *) temp_v0)->m0), (((Rec_func_802141C8_temp_v0 *) temp_v0)->mC), (((Rec_func_802141C8_temp_v0 *) temp_v0)->m4), (((Rec_func_802141C8_temp_v0 *) temp_v0)->m10));
    if (arg1 == (((Rec_func_802141C8_sp164 *) sp164)->mC)) {
        arg1 -= temp_fs4 * sp110;
    }
    if (arg4 == (((Rec_func_802141C8_sp164 *) sp164)->mC)) {
        arg4 -= temp_fs4 * sp110;
    }
    if (arg2 == (((Rec_func_802141C8_sp164 *) sp164)->m10)) {
        arg2 -= temp_fs4 * sp10C;
    }
    if (arg5 == (((Rec_func_802141C8_sp164 *) sp164)->m10)) {
        arg5 -= temp_fs4 * sp10C;
    }
    if ((arg1 != arg1) && (temp_fs0 != 0.0f)) {
        arg3 += temp_fs2 * ((arg1 - arg1) / temp_fs0);
    } else if ((arg2 != arg2) && (temp_fs1 != 0.0f)) {
        arg3 += temp_fs2 * ((arg2 - arg2) / temp_fs1);
    }
    if ((arg4 != arg4) && (temp_fs0 != 0.0f)) {
        arg6 += temp_fs2 * ((arg4 - arg4) / temp_fs0);
    } else if ((arg5 != arg5) && (temp_fs1 != 0.0f)) {
        arg6 += temp_fs2 * ((arg5 - arg5) / temp_fs1);
    }
    if ((arg1 == arg4) && (arg2 == arg5) && (arg3 == arg6)) {
        temp_v0_2 = func_80212E24(arg2,  arg4,  arg0,  arg1);
        if (temp_v0_2 == -1) {
            *arg7 = NULL;
            *arg8 = NULL;
            *arg9 = NULL;
            return 0;
        }
        *D_8025C39C = temp_v0_2;
        *D_8025C3A0 = 0.0f;
        (((Rec_func_802141C8_D_8025C3A4 *) D_8025C3A4)->m0) = 0.0f;
        (((Rec_func_802141C8_D_8025C3A4 *) D_8025C3A4)->m4) = 0.0f;
        (((Rec_func_802141C8_D_8025C3A4 *) D_8025C3A4)->m8) = 1.0f;
        *arg7 = D_8025C39C;
        *arg8 = D_8025C3A0;
        *arg9 = D_8025C3A4;
        goto block_34;
    }
block_34:
    temp_s0 = func_802160EC(sp164, arg1, arg2, arg3, &sp154, &sp150, &sp14C, &sp13E, &sp13A, 0) & 0xFF;
    temp_t4 = func_802160EC(sp164, arg4, arg5, arg6, &sp148, &sp144, &sp140, &sp13C, &sp138, 0) & 0xFF;
    if ((temp_s0 == 0) && (temp_t4 == 0)) {
        *arg7 = NULL;
        *arg8 = NULL;
        return 0;
    }
    if (sp13C == sp13E) {
        spB3 = 1;
        if (sp138 == sp13A) {
            spB2 = 1;
        } else {
            goto block_42;
        }
    } else {
        spB3 = 0;
block_42:
        spB2 = 0;
    }
    if (spB3 != 0) {
        f32 var_fa1_a1;
        var_fa1_a1 = arg1;
        var_v0 = (s32) ((arg1 - (((Rec_func_802141C8_sp164 *) sp164)->m0)) / sp110);
        sp12C = var_v0;
        temp_ft3 = (s32) ((arg2 - (((Rec_func_802141C8_sp164 *) sp164)->m4)) / sp10C);
        sp124 = temp_ft3;
        sp128 = temp_ft3;
    } else {
        var_fa0 = var_fa1;
        var_ft4 = arg2;
        var_ft5 = arg2;
        if (arg4 < var_fa1) {
            var_fa1 = arg4;
        } else {
            var_fa0 = arg4;
        }
        if (arg5 < arg2) {
            var_ft5 = arg5;
        } else {
            var_ft4 = arg5;
        }
        temp_fv0 = (((Rec_func_802141C8_sp164 *) sp164)->m0);
        var_v0 = (s32) ((var_fa1 - temp_fv0) / sp110);
        sp12C = (s32) ((var_fa0 - temp_fv0) / sp110);
        temp_fv1 = (((Rec_func_802141C8_sp164 *) sp164)->m4);
        sp128 = (s32) ((var_ft5 - temp_fv1) / sp10C);
        sp124 = (s32) ((var_ft4 - temp_fv1) / sp10C);
        if (var_v0 < 0) {
            var_v0 = 0;
        }
        temp_v1 = (((Rec_func_802141C8_sp164 *) sp164)->m18) - 1;
        if (temp_v1 < sp12C) {
            sp12C = temp_v1;
        }
        if (sp128 < 0) {
            sp128 = 0;
        }
        temp_v1_2 = (((Rec_func_802141C8_sp164 *) sp164)->m19) - 1;
        if (temp_v1_2 < sp124) {
            sp124 = temp_v1_2;
        }
    }
    sp16E = (u16) var_v0;
    if (sp12C >= (var_v0 & 0xFFFF)) {
        spA8 = (s32) unksp12A;
        do {
            sp16C = (u16) sp128;
            if (sp124 >= spA8) {
                spA8 = sp128 & 0xFFFF;
                spA0 = (s32) sp16E;
                do {
                    temp_s2 = (((Rec_func_802141C8_sp164 *) sp164)->m28) + ((((spA8 * (((Rec_func_802141C8_sp164 *) sp164)->m18)) + spA0) & 0xFFFF) * 0x4C);
                    if ((temp_s2 != NULL) && ((((Rec_func_802141C8_temp_s2 *) temp_s2)->m40) != NULL)) {
                        spE4 = arg3;
                        spF0 = arg4;
                        temp_fv1_2 = 0.5f * sp110;
                        spF4 = arg1;
                        spEC = arg2;
                        temp_fa1 = 0.5f * sp10C;
                        spE0 = arg6;
                        spE8 = arg5;
                        temp_fv0_2 = (((Rec_func_802141C8_temp_s2 *) temp_s2)->m30);
                        temp_fa0 = (((Rec_func_802141C8_temp_s2 *) temp_s2)->m34);
                        temp_fs4_2 = temp_fv0_2 - temp_fv1_2;
                        temp_fs5 = temp_fv0_2 + temp_fv1_2;
                        var_ft4_2 = temp_fa0 + temp_fa1;
                        var_ft5_2 = temp_fa0 - temp_fa1;
                        if (spB3 == 0) {
                            spF8 = var_ft4_2;
                            spFC = var_ft5_2;
                            do { func_80218884(temp_fa0, temp_fa1, &spF4, &spEC, &spE4, &spF0, &spE8, &spE0, temp_fs4_2, temp_fs5, var_ft5_2, var_ft4_2); } while (0);
                            var_ft4_2 = spF8;
                            var_ft5_2 = spFC;
                        }
                        temp_fs0_2 = spF4 - (((Rec_func_802141C8_temp_s2 *) temp_s2)->m30);
                        temp_fs1_2 = spF0 - (((Rec_func_802141C8_temp_s2 *) temp_s2)->m30);
                        temp_fs2_2 = spEC - (((Rec_func_802141C8_temp_s2 *) temp_s2)->m34);
                        temp_fs3 = spE8 - (((Rec_func_802141C8_temp_s2 *) temp_s2)->m34);
                        if ((spF4 != spF0) || (spEC != spE8) || (spE4 != spE0)) {
                            var_s3 = 0;
                            if (spB2 == 0) {
                                sp138 = func_80218EAC(spF4, spEC, spF0, spE8, sp154, sp150, sp148, sp144, temp_fs4_2, temp_fs5, var_ft4_2, var_ft5_2, temp_s2);
                            }
                            var_v1_2 = M2C_FIELD((((Rec_func_802141C8_temp_s2 *) temp_s2)->m40), u16 *, 0x14);
                            if ((s32) var_v1_2 > 0) {
                                do {
                                    temp_s0_2 = M2C_FIELD((((Rec_func_802141C8_temp_s2 *) temp_s2)->m40), s32 *, 0x10) + (var_s3 << 5);
                                    if (sp138 & (((Rec_func_802141C8_temp_s0_2 *) temp_s0_2)->m18)) {
                                        temp_s1 = *(s32 *)((((Rec_func_802141C8_D_8024E710 *) D_8024E710)->m1C) + ((((Rec_func_802141C8_temp_s0_2 *) temp_s0_2)->m0) * 4));
                                        if (func_80219210(temp_fs0_2, temp_fs2_2, spE4, temp_fs1_2, temp_fs3, spE0, (((Rec_func_802141C8_temp_s0_2 *) temp_s0_2)->mC), (((Rec_func_802141C8_temp_s0_2 *) temp_s0_2)->m10), (((Rec_func_802141C8_temp_s0_2 *) temp_s0_2)->m14), (((Rec_func_802141C8_temp_s1 *) temp_s1)->m1C), &sp108) != 0) {
                                            temp_t0 = ((((Rec_func_802141C8_temp_s2 *) temp_s2)->m4A) << 0xC) | var_s3;
                                            D_8025C394 = temp_t0;
                                            if (!((((Rec_func_802141C8_temp_s1 *) temp_s1)->m11) & 6)) {
                                                D_8025C39C[D_8025C398] = temp_t0;
                                                D_8025C3A0[D_8025C398] = sp108;
                                                func_8021A370(arg1, arg2, arg3, arg4, arg5, arg6, sp108, (((Rec_func_802141C8_temp_s2 *) temp_s2)->m30) + (((Rec_func_802141C8_temp_s0_2 *) temp_s0_2)->mC), (((Rec_func_802141C8_temp_s2 *) temp_s2)->m34) + (((Rec_func_802141C8_temp_s0_2 *) temp_s0_2)->m10), (((Rec_func_802141C8_temp_s2 *) temp_s2)->m38) + (((Rec_func_802141C8_temp_s0_2 *) temp_s0_2)->m14), (D_8025C398 * 0xC) + D_8025C3A4);
                                                temp_a0 = D_8025C398 + 1;
                                                D_8025C398 = temp_a0;
                                                if (temp_a0 >= (s32) D_80280BC0.m18) {
                                                    func_80231C58(temp_a0, "DB_NQUERIES", &D_80280BD8);
                                                    D_8025C398 -= 1;
                                                }
                                            } else {
                                                func_802175F4(temp_fs0_2, temp_fs2_2, spE4, temp_fs1_2, temp_fs3, spE0, temp_s0_2, M2C_FIELD((((Rec_func_802141C8_temp_s2 *) temp_s2)->m40), f32 *, 0x2C));
                                            }
                                        }
                                        var_v1_2 = M2C_FIELD((((Rec_func_802141C8_temp_s2 *) temp_s2)->m40), u16 *, 0x14);
                                    }
                                    temp_t4_2 = (var_s3 + 1) & 0xFFFF;
                                    var_s3 = temp_t4_2;
                                } while (temp_t4_2 < (s32) var_v1_2);
                            }
                        }
                    }
                    temp_t8 = sp16C + 1;
                    spA8 = temp_t8 & 0xFFFF;
                    sp16C = temp_t8;
                } while (sp124 >= spA8);
            }
            temp_t2 = sp16E + 1;
            sp16E = temp_t2;
        } while (sp12C >= (temp_t2 & 0xFFFF));
    }
    *arg7 = D_8025C39C;
    *arg8 = D_8025C3A0;
    *arg9 = D_8025C3A4;
    func_80209508();
    return D_8025C398;
}

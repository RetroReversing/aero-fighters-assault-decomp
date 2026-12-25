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

extern unsigned short gHitQueryCapacity;
s32 boxOverlap2D(f32, f32, f32, f32, f32, f32, f32, f32); /* matched callee */
void clipLineToRect(f32 *, f32 *, f32 *, f32 *, f32, f32, f32, f32); /* matched callee */
s32 uvSysPropsCheckCapacity();
s32 func_80215AA8(f32, f32, s32, f32, f32, f32, s32, s32, s32, s32, f32, f32 *); /* extern */
s32 terraLocateCell();
s32 func_80218884(f32 *, f32 *, f32 *, f32 *, f32 *, f32 *, f32, f32, f32, f32); /* extern */
u16 getRectSampleMask(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, void *); /* extern */
s32 debugPrintf();
extern void *chanState;
extern char sUvTerraGetSegTerraUndefinedMsg[];
extern f32 sSpatialEdgeEpsilon;
extern f32 sSpatialEdgeEpsilonAlt;
extern s32 gHitCount;
extern s32 gHitIdArray;
extern s32 gHitScoreArray;
extern char gPoolConfig[];

typedef struct {
    char pad0[0x4];
    s32 m4;
} Rec_func_80211DA4_D_8024E710;
typedef struct {
    f32 m0;
    f32 m4;
    char pad8[0x4];
    f32 mC;
    f32 m10;
    char pad14[0x4];
    s8 m18;
    u8 m19;
    char pad1A[0x2];
    f32 m1C;
    f32 m20;
    char pad24[0x4];
    s32 m28;
} Rec_func_80211DA4_sp184;
typedef struct {
    char pad0[0x30];
    f32 m30;
    f32 m34;
    f32 m38;
    char pad3C[0x4];
    void *m40;
} Rec_func_80211DA4_temp_s1;
typedef struct {
    s32 m0;
    char pad4[0x4];
    s32 m8;
    u16 mC;
    char padE[0x1E];
    f32 m2C;
} Rec_func_80211DA4_temp_s4;
typedef struct {
    char pad0[0x10];
    s32 m10;
    u16 m14;
    u16 m16;
} Rec_func_80211DA4_temp_s1_2;
typedef struct {
    u16 m0;
    u16 m2;
    u16 m4;
    u16 m6;
} Rec_func_80211DA4_temp_v0_2;

extern char sDbNQueriesLabelMsg[];
s32 func_80211DA4(s32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, s32 *arg7, s32 *arg8) {
    void *sp184;
    f32 sp170;
    s32 sp16C ;
    s32 sp168 ;
    f32 sp164;
    f32 sp160;
    f32 sp15C;
    s32 sp15A ;
    s32 sp158 ;
    s32 sp156 ;
    s32 sp154 ;
    s32 sp144;
    s32 sp140;
    f32 sp12C;
    f32 sp128;
    f32 sp124;
    f32 sp120;
    f32 sp11C;
    f32 sp118;
    f32 sp114;
    f32 sp110;
    f32 sp10C;
    f32 sp108;
    f32 sp104;
    f32 spF8;
    f32 spF4;
    f32 spF0;
    f32 spEC;
    s32 spD0;
    s32 spCC;
    s8 spBB;
    s8 spBA;
    s32 spB0;
    s32 spA8;
    s32 spA4;
    f32 sp9C;
    f32 sp98;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs3;
    f32 temp_ft0;
    f32 temp_ft3;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fa0;
    f32 var_fa1;
    f32 var_ft4;
    f32 var_ft5;
    s32 temp_a0_3;
    s32 temp_ft1;
    s32 temp_s0;
    s32 temp_s5;
    s32 temp_t1;
    s32 var_a0;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s3;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v1;
    u8 temp_a0;
    u8 temp_a0_2;
    void *temp_s1;
    void *temp_s4;
    void *temp_v0;
    void *temp_v0_2;

    gHitCount = 0;
    if ((arg1 == arg4) && (arg2 == arg5) && (arg3 == arg6)) {
        *arg7 = 0;
        *arg8 = 0;
        return 0;
    }
    temp_v0 = *(s32 *)((((Rec_func_80211DA4_D_8024E710 *) chanState)->m4) + (arg0 * 4));
    sp184 = temp_v0;
    if (temp_v0 == NULL) {
        sp184 = temp_v0;
        debugPrintf(sUvTerraGetSegTerraUndefinedMsg, arg0);
    }
    temp_fs1 = (((Rec_func_80211DA4_sp184 *) sp184)->m1C);
    temp_fs0 = arg6 - arg3;
    sp128 = (((Rec_func_80211DA4_sp184 *) sp184)->m20);
    spF8 = arg4;
    spF4 = arg5;
    temp_fs2 = arg4 - arg1;
    temp_fs3 = arg5 - arg2;
    clipLineToRect(&arg1, &arg2, &arg4, &arg5, (((Rec_func_80211DA4_sp184 *) sp184)->m0), (((Rec_func_80211DA4_sp184 *) sp184)->mC), (((Rec_func_80211DA4_sp184 *) sp184)->m4), (((Rec_func_80211DA4_sp184 *) sp184)->m10));
    if (arg1 == (((Rec_func_80211DA4_sp184 *) sp184)->mC)) {
        arg1 -= sSpatialEdgeEpsilon * temp_fs1;
    }
    if (arg4 == (((Rec_func_80211DA4_sp184 *) sp184)->mC)) {
        arg4 -= sSpatialEdgeEpsilonAlt * temp_fs1;
    }
    if (arg2 == (((Rec_func_80211DA4_sp184 *) sp184)->m10)) {
        arg2 -= sSpatialEdgeEpsilonAlt * sp128;
    }
    if (arg5 == (((Rec_func_80211DA4_sp184 *) sp184)->m10)) {
        arg5 -= sSpatialEdgeEpsilonAlt * sp128;
    }
    sp12C = temp_fs1;
    if (!((arg1 != arg1) && (temp_fs2 != 0.0f))) {
        if ((arg2 != arg2) && (temp_fs3 != 0.0f)) {
        arg3 += temp_fs0 * ((arg2 - arg2) / temp_fs3);
    }
    } else {
        arg3 += temp_fs0 * ((arg1 - arg1) / temp_fs2);
    }
    if ((arg4 != arg4) && (temp_fs2 != 0.0f)) {
        arg6 += temp_fs0 * ((arg4 - arg4) / temp_fs2);
    } else if ((arg5 != arg5) && (temp_fs3 != 0.0f)) {
        arg6 += temp_fs0 * ((arg5 - arg5) / temp_fs3);
    }
    if ((arg4 == arg1) && ((arg5 - arg2) == 0.0f) && ((arg6 - arg3) == 0.0f)) {
        *arg7 = 0;
        *arg8 = 0;
        return 0;
    }
    temp_s0 = terraLocateCell(arg4, arg5, sp184, arg1, arg2, arg3, &sp170, &sp16C, &sp168, &sp15A, &sp156, 0) & 0xFF;
    temp_t1 = terraLocateCell(M2C_BITS_F32(sp184), arg4, *(void **)&arg5, arg6, M2C_BITS_F32(&sp164), M2C_BITS_F32(&sp160), &sp15C, &sp158, &sp154, NULL) & 0xFF;
    if ((temp_s0 == 0) && (temp_t1 == 0)) {
        *arg7 = 0;
        *arg8 = 0;
        return 0;
    }
    if (sp158 == sp15A) {
        spBB = 1;
        if (sp154 == sp156) {
            spBA = 1;
        } else {
            spBA = 0;
        }
    } else {
        spBB = 0;
        spBA = 0;
    }
    if (spBB != 0) {
        var_v0 = (s32) ((arg1 - (((Rec_func_80211DA4_sp184 *) sp184)->m0)) / sp12C);
        var_v1 = var_v0;
        temp_ft1 = (s32) ((arg2 - (((Rec_func_80211DA4_sp184 *) sp184)->m4)) / sp128);
        sp140 = temp_ft1;
        sp144 = temp_ft1;
    } else {
        var_ft5 = arg4;
        var_fa1 = arg5;
        if (arg4 < arg1) {
            var_ft4 = arg4;
            var_ft5 = arg1;
        } else {
            var_ft4 = arg1;
        }
        var_fa0 = arg2;
        if (arg5 < arg2) {
            var_fa0 = arg5;
            var_fa1 = arg2;
        }
        temp_fv0 = (((Rec_func_80211DA4_sp184 *) sp184)->m0);
        temp_fv1 = (((Rec_func_80211DA4_sp184 *) sp184)->m4);
        var_v1 = (s32) ((var_ft4 - temp_fv0) / sp12C);
        var_v0 = (s32) ((var_ft5 - temp_fv0) / sp12C);
        sp144 = (s32) ((var_fa0 - temp_fv1) / sp128);
        sp140 = (s32) ((var_fa1 - temp_fv1) / sp128);
        if (var_v1 < 0) {
            var_v1 = 0;
        }
        temp_a0 = (((Rec_func_80211DA4_sp184 *) sp184)->m18);
        if (var_v0 >= (s32) temp_a0) {
            var_v0 = temp_a0 - 1;
        }
        if (sp144 < 0) {
            sp144 = 0;
        }
        temp_a0_2 = (((Rec_func_80211DA4_sp184 *) sp184)->m19);
        if (sp140 >= (s32) temp_a0_2) {
            sp140 = temp_a0_2 - 1;
        }
    }
    var_a0 = var_v1;
    if (var_v0 >= var_v1) {
        spA4 = var_v0 + 1;
        do {
            var_v0_2 = sp144;
            if (sp140 >= var_v0_2) {
                spA8 = sp140 + 1;
                spD0 = var_a0;
                do {
                    temp_s5 = ((((Rec_func_80211DA4_sp184 *) sp184)->m18) * var_v0_2) + spD0;
                    temp_s1 = (((Rec_func_80211DA4_sp184 *) sp184)->m28) + (temp_s5 * 0x4C);
                    if (temp_s1 != NULL) {
                        spCC = var_v0_2;
                        temp_s4 = (((Rec_func_80211DA4_temp_s1 *) temp_s1)->m40);
                        if (temp_s4 == NULL) {

                        } else {
                            sp110 = arg1;
                            sp98 = arg1;
                            sp108 = arg2;
                            sp9C = arg2;
                            sp10C = arg4;
                            sp104 = arg5;
                            spF0 = arg3 - (((Rec_func_80211DA4_temp_s1 *) temp_s1)->m38);
                            spEC = arg6 - (((Rec_func_80211DA4_temp_s1 *) temp_s1)->m38);
                            temp_fv0_2 = (((Rec_func_80211DA4_temp_s1 *) temp_s1)->m30);
                            temp_fv1_2 = 0.5f * sp12C;
                            temp_ft3 = temp_fv0_2 - temp_fv1_2;
                            temp_ft0 = temp_fv0_2 + temp_fv1_2;
                            sp120 = temp_ft3;
                            sp11C = temp_ft0;
                            temp_ft4 = (((Rec_func_80211DA4_temp_s1 *) temp_s1)->m34);
                            temp_ft5 = 0.5f * sp128;
                            sp114 = temp_ft4 + temp_ft5;
                            sp118 = temp_ft4 - temp_ft5;
                            if (boxOverlap2D(sp98, sp9C, arg4, arg5, temp_ft3, temp_ft0, sp118, sp114) == 0) {

                            } else if (spBB == 0) {
                                func_80218884(&sp110, &sp108, &spF0, &sp10C, &sp104, &spEC, sp120, sp11C, sp118, sp114);
                                if (!((sp110 == sp10C) && (sp108 == sp104) && (spF0 == spEC))) {
                                    var_s0 = 0;
                                    if (sp110 == sp11C) {
                                        var_s0 = 1;
                                    }
                                    if (sp108 == sp114) {
                                        var_s0 = (var_s0 | 2) & 0xFFFF;
                                    }
                                    var_s0_2 = 0;
                                    terraLocateCell(sp110, sp108, sp184, sp110, sp108, spF0, &sp170, &sp16C, &sp168, &sp15A, &sp156, var_s0);
                                    if (sp10C == sp11C) {
                                        var_s0_2 = 1;
                                    }
                                    if (sp104 == sp114) {
                                        var_s0_2 = (var_s0_2 | 2) & 0xFFFF;
                                    }
                                    terraLocateCell(M2C_BITS_F32(sp184), sp10C, *(void **)&sp104, spEC, M2C_BITS_F32(&sp164), M2C_BITS_F32(&sp160), &sp15C, &sp158, &sp154, (u16 *) var_s0_2);
                                    if (sp154 != sp156) {
                                        sp154 = getRectSampleMask(sp110, sp108, sp10C, sp104, sp170, (f32) sp16C, sp164, sp160, sp120, sp11C, sp114, sp118, temp_s1);
                                    }
                                    goto block_78;
                                } else {

                                }
                            } else {
block_78:
                                if (spBA == 0) {
                                    sp154 = getRectSampleMask(sp110, sp108, sp10C, sp104, sp170, (f32) sp16C, sp164, sp160, sp120, sp11C, sp114, sp118, temp_s1);
                                }
                                if (sp154 == 0) {

                                } else {
                                    var_s3 = 0;
                                    sp170 *= (((Rec_func_80211DA4_temp_s4 *) temp_s4)->m2C);
                                    sp164 *= (((Rec_func_80211DA4_temp_s4 *) temp_s4)->m2C);
                                    sp16C = M2C_BITWISE(f32, sp16C) * (((Rec_func_80211DA4_temp_s4 *) temp_s4)->m2C);
                                    sp160 *= (((Rec_func_80211DA4_temp_s4 *) temp_s4)->m2C);
                                    sp168 = M2C_BITWISE(f32, sp168) * (((Rec_func_80211DA4_temp_s4 *) temp_s4)->m2C);
                                    sp15C *= (((Rec_func_80211DA4_temp_s4 *) temp_s4)->m2C);
                                    if ((s32) (((Rec_func_80211DA4_temp_s4 *) temp_s4)->mC) > 0) {
                                        spB0 = 0;
                                        do {
                                            temp_s1 = (((Rec_func_80211DA4_temp_s4 *) temp_s4)->m8) + spB0;
                                            if ((((Rec_func_80211DA4_temp_s1_2 *) temp_s1)->m16) & sp154) {
                                                var_s0_3 = 0;
                                                if ((s32) (((Rec_func_80211DA4_temp_s1_2 *) temp_s1)->m14) > 0) {
                                                    do {
                                                        temp_v0_2 = (((Rec_func_80211DA4_temp_s1_2 *) temp_s1)->m10) + (var_s0_3 * 8);
                                                        if ((((Rec_func_80211DA4_temp_v0_2 *) temp_v0_2)->m6) & sp154) {
                                                            if (func_80215AA8(sp170, (f32) sp16C, (s32) sp168, sp164, sp160, sp15C, (((Rec_func_80211DA4_temp_s4 *) temp_s4)->m0), (s32) (((Rec_func_80211DA4_temp_v0_2 *) temp_v0_2)->m0), (s32) (((Rec_func_80211DA4_temp_v0_2 *) temp_v0_2)->m2), (s32) (((Rec_func_80211DA4_temp_v0_2 *) temp_v0_2)->m4), 1.0f, &sp124) == 0) {

                                                            } else {
                                                                if (temp_fs2 != 0.0f) {
                                                                    sp124 = ((((sp10C - sp110) * sp124) + sp110) - arg1) / temp_fs2;
                                                                } else if (temp_fs3 != 0.0f) {
                                                                    sp124 = ((((sp104 - sp108) * sp124) + sp108) - arg2) / temp_fs3;
                                                                }
                                                                if (sp124 < 0.0f) {
                                                                    sp124 = 0.0f;
                                                                } else if (sp124 > 1.0f) {
                                                                    sp124 = 1.0f;
                                                                }
                                                                *(s32 *)(gHitIdArray + (gHitCount * 4)) = (temp_s5 << 0x16) + ((var_s3 & 0x3FF) << 0xC) + (var_s0_3 & 0xFFF);
                                                                *(s32 *)(gHitScoreArray + (gHitCount * 4)) = sp124;
                                                                temp_a0_3 = gHitCount + 1;
                                                                gHitCount = temp_a0_3;
                                                                if (temp_a0_3 >= (s32) (*(unsigned short *)((s8 *)gPoolConfig + 0x18))) {
                                                                    uvSysPropsCheckCapacity(temp_a0_3, (s32) sDbNQueriesLabelMsg, &gHitQueryCapacity);
                                                                    gHitCount -= 1;
                                                                }
                                                            }
                                                        }
                                                        var_s0_3 += 1;
                                                    } while (var_s0_3 < (s32) (((Rec_func_80211DA4_temp_s1_2 *) temp_s1)->m14));
                                                }
                                            }
                                            var_s3 += 1;
                                            spB0 += 0x2C;
                                        } while (var_s3 < (s32) (((Rec_func_80211DA4_temp_s4 *) temp_s4)->mC));
                                    }
                                }
                            }
                            var_v0_2 = spCC;
                        }
                    }
                    var_v0_2 += 1;
                } while (spA8 != var_v0_2);
                var_a0 = spD0;
            }
            var_a0 += 1;
        } while (spA4 != var_a0);
    }
    *arg7 = gHitIdArray;
    *arg8 = gHitScoreArray;
    return gHitCount;
}

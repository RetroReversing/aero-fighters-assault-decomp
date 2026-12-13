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

s32 func_8020802C(void *, f32, f32, f32, f32);      /* extern */
s32 func_802080BC(void *, void *, f32, f32, f32, f32); /* extern */
s32 func_80208128();
s32 func_80218C74();
f32 func_8022AA40(f32, f32);                        /* extern */
s32 func_80231A24();
s32 func_802326D0();
s32 func_8023288C(s16 *, s16 *, u16 *, f32, f32, f32, f32, f32, f32, f32, s32, f32, f32); /* extern */
extern void *gChanState;
extern char sUvTerraDrawNqsAssertMsg[];
extern f32 sParallelEdgeSentinel;
extern char gPendingRecordTable[];
extern s32 gPendingRecordCount;

void func_802320B4(u8 *arg0, u8 arg1) {
void *__repair_cached_pointer = gChanState;

    s32 sp188;
    s32 sp184;
    s32 sp17C;
    s32 sp170;
    s32 sp16C;
    f32 sp168;
    f32 sp164;
    f32 sp14C;
    f32 sp148;
    f32 sp110;
    f32 spFC;
    f32 spE8;
    u8 spE0;
    u16 spDE;
    s16 spCE;
    s16 spCC;
    void *spC8;
    s32 spA0;
    s32 sp9C;
    char *var_s3;
    char *var_s3_2;
    char *var_s4;
    char *var_s4_2;
    char *var_s5;
    char *var_s5_2;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_fa1_3;
    f32 temp_fs0;
    f32 temp_fs1;
    f32 temp_fs2;
    f32 temp_fs2_2;
    f32 temp_fs3;
    f32 temp_fs4;
    f32 temp_fs5;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 var_ft4;
    f32 var_fv0;
    s32 temp_cond;
    u16 temp_s0_2;
    s32 temp_t5;
    s32 temp_t8;
    s32 temp_t8_2;
    s32 temp_t9;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 var_a2;
    s32 var_a3;
    s32 var_s6;
    s32 var_s7;
    s32 var_s7_2;
    char *var_s1;
    char *var_s1_2;
    u8 temp_v0_4;
    void *temp_s0;
    void *temp_s0_3;
    void *temp_s2;
    void *temp_s3;
    void *temp_v0;
    char *var_v1;

    { long long phantom_wide = arg1; }
    gPendingRecordCount = 0;
    temp_v0 = *(s32 *)(M2C_FIELD(__repair_cached_pointer, s32 *, 4) + (((u8)arg1) * 4));
    if (temp_v0 != NULL) {
        spC8 = temp_v0;
        func_80208128(arg0, arg0 + 0x2AC);
        var_v1 = arg0;
        var_s3 = &sp110;
        temp_ft0 = M2C_FIELD(spC8, f32 *, 0x1C);
        var_s4 = &spE8;
        var_s5 = &spFC;
        sp168 = temp_ft0;
        var_s1 = &spE0;
        sp164 = M2C_FIELD(spC8, f32 *, 0x20);
        temp_fv0 = M2C_FIELD(spC8, f32 *, 0);
        temp_fv1 = M2C_FIELD(spC8, f32 *, 4);
        var_a2 = (s32) ((M2C_FIELD(arg0, f32 *, 0x2AC) - temp_fv0) / temp_ft0);
        var_a3 = (s32) ((M2C_FIELD(arg0, f32 *, 0x2B8) - temp_fv0) / temp_ft0);
        sp170 = (s32) ((M2C_FIELD(arg0, f32 *, 0x2B0) - temp_fv1) / sp164);
        sp16C = (s32) ((M2C_FIELD(arg0, f32 *, 0x2BC) - temp_fv1) / sp164);
        if (var_a2 < 0) {
            var_a2 = 0;
        }
        temp_v0_2 = M2C_FIELD(spC8, u8 *, 0x18) - 1;
        if (temp_v0_2 < var_a3) {
            var_a3 = temp_v0_2;
        }
        if (sp170 < 0) {
            sp170 = 0;
        }
        temp_v0_3 = M2C_FIELD(spC8, u8 *, 0x19) - 1;
        if (temp_v0_3 < sp16C) {
            sp16C = temp_v0_3;
        }
        var_s7 = 0;
        if ((s32) M2C_FIELD(arg0, u8 *, 0x2A8) > 0) {
            do {
                temp_fv1_2 = M2C_FIELD(var_v1, f32 *, 0x260);
                temp_fa1 = M2C_FIELD(var_v1, f32 *, 0x264);
                if (var_s7 < (M2C_FIELD(arg0, u8 *, 0x2A8) - 1)) {
                    var_fv0 = M2C_FIELD(var_v1, f32 *, 0x26C);
                    var_ft4 = M2C_FIELD(var_v1, f32 *, 0x270);
                } else {
                    var_fv0 = M2C_FIELD(arg0, f32 *, 0x260);
                    var_ft4 = M2C_FIELD(arg0, f32 *, 0x264);
                }
                temp_cond = var_fv0 == temp_fv1_2;
                var_s7 += 1;
                var_v1 += 0xC;
                if (temp_cond) {
                    *(f32 *)var_s3 = sParallelEdgeSentinel;
                    *(f32 *)var_s4 = 0.0f;
                    *(f32 *)var_s5 = temp_fv1_2;
                    if ((var_ft4 - temp_fa1) > 0.0f) {
                        *(u8 *)var_s1 = 1;
                    } else {
                        *(u8 *)var_s1 = 0;
                    }
                } else {
                    temp_fa0 = var_fv0 - temp_fv1_2;
                    temp_fv0_2 = (var_ft4 - temp_fa1) / temp_fa0;
                    if (temp_fa0 > 0.0f) {
                        *(u8 *)var_s1 = 1;
                    } else {
                        *(u8 *)var_s1 = 0;
                    }
                    *(f32 *)var_s3 = temp_fv0_2;
                    *(f32 *)var_s4 = 1.0f / temp_fv0_2;
                    *(f32 *)var_s5 = temp_fa1 - (temp_fv0_2 * temp_fv1_2);
                }
                do { var_s3 += 4; } while (0);
                var_s4 += 4;
                var_s5 += 4;
                var_s1 += 1;
            } while (var_s7 < (s32) M2C_FIELD(arg0, u8 *, 0x2A8));
        }
        sp188 = var_a2;
        if (var_a3 >= var_a2) {
            sp9C = var_a3 + 1;
            do {
                sp184 = sp170;
                if (sp16C >= sp170) {
                    spA0 = sp16C + 1;
                    do {
                        temp_t8_2 = (M2C_FIELD(spC8, u8 *, 0x18) * sp184) + sp188;
                        sp17C = temp_t8_2;
                        temp_s2 = M2C_FIELD(spC8, s32 *, 0x28) + (temp_t8_2 * 0x4C);
                        if (temp_s2 != NULL) {
                            temp_s0 = M2C_FIELD(temp_s2, s32 **, 0x40);
                            if (temp_s0 == NULL) {

                            } else {
                                temp_s3 = arg0 + 0x218;
                                sp14C = M2C_FIELD(temp_s0, f32 *, 0x18);
                                sp148 = M2C_FIELD(temp_s0, f32 *, 0x1C);
                                temp_v0_4 = M2C_FIELD(temp_s2, u8 *, 0x48);
                                if (temp_v0_4 != 0) {
                                    do { func_80218C74((s16) ((s32) temp_v0_4 * -1), &sp14C, &sp148); } while (0);
                                }
                                sp14C += M2C_FIELD(temp_s2, f32 *, 0x30);
                                sp148 += M2C_FIELD(temp_s2, f32 *, 0x34);
                                temp_fv0_3 = M2C_FIELD(temp_s2, f32 *, 0x38) + M2C_FIELD(temp_s0, f32 *, 0x20);
                                temp_fs0 = sp14C - M2C_FIELD(arg0, f32 *, 0x108);
                                temp_fs1 = sp148 - M2C_FIELD(arg0, f32 *, 0x10C);
                                temp_fs2 = temp_fv0_3 - M2C_FIELD(arg0, f32 *, 0x110);
                                if (func_802080BC(arg0 + 0x188, temp_s3, sp14C, sp148, temp_fv0_3, M2C_FIELD(temp_s0, f32 *, 0x24)) == 0) {

                                } else if (func_8020802C(temp_s3, temp_fs0, temp_fs1, temp_fs2, M2C_FIELD(temp_s0, f32 *, 0x24)) == 0) {

                                } else {
                                    temp_fv0_4 = M2C_FIELD(temp_s2, f32 *, 0x30);
                                    temp_fa0_2 = 0.5f * temp_ft0;
                                    temp_fv1_3 = M2C_FIELD(temp_s2, f32 *, 0x34);
                                    temp_fa1_2 = 0.5f * sp164;
                                    spDE = 0xFFFF;
                                    var_s7_2 = 0;
                                    var_s6 = 0;
                                    temp_fs2_2 = temp_fv0_4 - temp_fa0_2;
                                    temp_fs3 = temp_fv0_4 + temp_fa0_2;
                                    temp_fs4 = temp_fv1_3 + temp_fa1_2;
                                    temp_fs5 = temp_fv1_3 - temp_fa1_2;
                                    if ((s32) M2C_FIELD(arg0, u8 *, 0x2A8) > 0) {
                                        var_s3_2 = &sp110;
                                        var_s4_2 = &spE8;
                                        var_s5_2 = &spFC;
                                        var_s1_2 = &spE0;
loop_38:
                                        func_8023288C(&spCE, &spCC, &spDE, temp_fs2_2, temp_fs3, temp_fs4, temp_fs5, *(f32 *)var_s5_2, *(f32 *)var_s3_2, *(f32 *)var_s4_2, (s32) *(u8 *)var_s1_2, 15.0f / sp168, 15.0f / sp164);
                                        if (spCE >= 0) {
                                            temp_s0_2 = func_802326D0(M2C_FIELD(temp_s2, u8 *, 0x48), spCE, spCC, 0);
                                            temp_v0_5 = func_802326D0(M2C_FIELD(temp_s2, u8 *, 0x48), spCE, spCC, 1);
                                            var_s6 = (var_s6 | (temp_s0_2 & temp_v0_5)) & 0xFFFF;
                                            if (*(u8 *)var_s1_2 != 0) {
                                                spDE &= temp_v0_5;
                                            } else {
                                                spDE &= temp_s0_2;
                                            }
                                        }
                                        var_s7_2 += 1;
                                        var_s3_2 += 4;
                                        if (spDE != 0) {
                                            var_s4_2 += 4;
                                            var_s5_2 += 4;
                                            var_s1_2 += 1;
                                            if (var_s7_2 < (s32) M2C_FIELD(arg0, u8 *, 0x2A8)) {
                                                goto loop_38;
                                            }
                                        }
                                    }
                                    if (spDE != 0) {
                                        temp_s0_3 = (gPendingRecordCount * 0x10) + gPendingRecordTable;
                                        M2C_FIELD(temp_s0_3, s32 **, 0) = temp_s2;
                                        M2C_FIELD(temp_s0_3, s8 *, 4) = (s8) (spDE & ~var_s6 & 0xFFFF);
                                        M2C_FIELD(temp_s0_3, u16 *, 6) = spDE;
                                        M2C_FIELD(temp_s0_3, s8 *, 0xC) = (s8) sp17C;
                                        temp_fv0_5 = M2C_FIELD(arg0, f32 *, 0x110) - M2C_FIELD(temp_s2, f32 *, 0x38);
                                        temp_fv1_4 = M2C_FIELD(arg0, f32 *, 0x108) - M2C_FIELD(temp_s2, f32 *, 0x30);
                                        temp_fa1_3 = M2C_FIELD(arg0, f32 *, 0x10C) - M2C_FIELD(temp_s2, f32 *, 0x34);
                                        M2C_FIELD(temp_s0_3, f32 *, 8) = func_8022AA40((temp_fv0_5 * temp_fv0_5) + ((temp_fv1_4 * temp_fv1_4) + (temp_fa1_3 * temp_fa1_3)), temp_fa1_3);
                                        temp_t5 = gPendingRecordCount + 1;
                                        gPendingRecordCount = temp_t5;
                                        if (temp_t5 >= 0x40) {
                                            func_80231A24(sUvTerraDrawNqsAssertMsg, 0x40);
                                        }
                                    }
                                }
                            }
                        }
                        temp_t8 = sp184 + 1;
                        sp184 = temp_t8;
                    } while (spA0 != temp_t8);
                }
                temp_t9 = sp188 + 1;
                sp188 = temp_t9;
            } while (sp9C != temp_t9);
        }
    }
}

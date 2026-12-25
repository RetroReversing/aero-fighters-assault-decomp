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

s32 boxOverlap2D(f32, f32, f32, f32, f32, f32, f32, f32); /* matched callee */
void clipLineToRect(f32 *, f32 *, f32 *, f32 *, f32, f32, f32, f32); /* matched callee */
u16 getRectSampleMask(f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, f32, void *); /* matched callee */
s32 terraLocateCell(void *, f32, f32, f32, f32 *, f32 *, f32 *, u16 *, s16 *, u8); /* matched callee */
s32 uvSysPropsCheckCapacity(s32, s32, u16 *); /* matched callee */
M2C_UNK debugPrintf(M2C_UNK *, s32);                /* extern */
s32 raycastTriangle(f32, f32, f32, f32, f32, f32, s32, s32, s32, s32, f32, f32 *); /* extern */
M2C_UNK clipSegmentToCellBox(f32 *, f32 *, f32 *, f32 *, f32 *, f32 *, f32, f32, f32, f32); /* extern */
extern void *chanState;
extern s32 gHitCount;
extern s32 gHitIdArray;
extern u16 gHitQueryCapacity;
extern s32 gHitScoreArray;
extern M2C_UNK gPoolConfig;
extern M2C_UNK sDbNQueriesLabelMsg;
extern f32 sSpatialEdgeEpsilon;
extern f32 sSpatialEdgeEpsilonAlt;
extern M2C_UNK sUvTerraGetSegTerraUndefinedMsg;

s32 func_80211DA4(s32 arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, s32 *arg7, s32 *arg8) {
    void *sp184;
    f32 sp170;
    f32 sp16C;
    f32 sp168;
    f32 sp164;
    f32 sp160;
    f32 sp15C;
    u16 sp15A;
    u16 sp158;
    s16 sp156;
    s16 sp154;                                      /* compiler-managed */
    s32 sp140[2];
    f32 sp124[3];
    f32 sp110[5];
    f32 sp10C;
    f32 sp108;
    f32 sp104;
    f32 spF0[3];
    f32 spEC;
    s32 spCC[2];
    u8 spBB;
    u8 spBA;
    s32 spB0;
    s32 spA4[2];
    f32 sp98[2];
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
    void *temp_s1_2;
    void *temp_s4;
    void *temp_v0;
    void *temp_v0_2;

    gHitCount = 0;
    if ((arg1 == arg4) && (arg2 == arg5) && (arg3 == arg6)) {
        *arg7 = 0;
        *arg8 = 0;
        return 0;
    }
    temp_v0 = *(s32 *)(M2C_FIELD(chanState, s32 *, 4) + (arg0 * 4));
    sp184 = temp_v0;
    if (temp_v0 == NULL) {
        sp184 = temp_v0;
        debugPrintf(&sUvTerraGetSegTerraUndefinedMsg, arg0);
    }
    temp_fs1 = M2C_FIELD(sp184, f32 *, 0x1C);
    temp_fs0 = arg6 - arg3;
    sp124[1] = M2C_FIELD(sp184, f32 *, 0x20);
    spF0[2] = arg4;
    spF0[1] = arg5;
    temp_fs2 = arg4 - arg1;
    temp_fs3 = arg5 - arg2;
    clipLineToRect(&arg1, &arg2, &arg4, &arg5, M2C_FIELD(sp184, f32 *, 0), M2C_FIELD(sp184, f32 *, 0xC), M2C_FIELD(sp184, f32 *, 4), M2C_FIELD(sp184, f32 *, 0x10));
    if (arg1 == M2C_FIELD(sp184, f32 *, 0xC)) {
        arg1 -= sSpatialEdgeEpsilon * temp_fs1;
    }
    if (arg4 == M2C_FIELD(sp184, f32 *, 0xC)) {
        arg4 -= sSpatialEdgeEpsilonAlt * temp_fs1;
    }
    if (arg2 == M2C_FIELD(sp184, f32 *, 0x10)) {
        arg2 -= sSpatialEdgeEpsilonAlt * sp124[1];
    }
    if (arg5 == M2C_FIELD(sp184, f32 *, 0x10)) {
        arg5 -= sSpatialEdgeEpsilonAlt * sp124[1];
    }
    sp124[2] = temp_fs1;
    if ((arg1 != arg1) && (temp_fs2 != 0.0f)) {
        arg3 += temp_fs0 * ((arg1 - arg1) / temp_fs2);
    } else if ((arg2 != arg2) && (temp_fs3 != 0.0f)) {
        arg3 += temp_fs0 * ((arg2 - arg2) / temp_fs3);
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
    temp_s0 = terraLocateCell(sp184, arg1, arg2, arg3, &sp170, &sp16C, &sp168, &sp15A, &sp156, 0U) & 0xFF;
    temp_t1 = terraLocateCell(sp184, arg4, arg5, arg6, &sp164, &sp160, &sp15C, &sp158, &sp154, 0U) & 0xFF;
    if ((temp_s0 == 0) && (temp_t1 == 0)) {
        *arg7 = 0;
        *arg8 = 0;
        return 0;
    }
    if (sp158 == sp15A) {
        spBB = 1;
        if ((u16) sp154 == (u16) sp156) {
            spBA = 1;
        } else {
            goto block_38;
        }
    } else {
        spBB = 0;
block_38:
        spBA = 0;
    }
    if (spBB != 0) {
        var_v0 = (s32) ((arg1 - M2C_FIELD(sp184, f32 *, 0)) / sp124[2]);
        var_v1 = var_v0;
        temp_ft1 = (s32) ((arg2 - M2C_FIELD(sp184, f32 *, 4)) / sp124[1]);
        sp140[0] = temp_ft1;
        sp140[1] = temp_ft1;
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
        temp_fv0 = M2C_FIELD(sp184, f32 *, 0);
        temp_fv1 = M2C_FIELD(sp184, f32 *, 4);
        var_v1 = (s32) ((var_ft4 - temp_fv0) / sp124[2]);
        var_v0 = (s32) ((var_ft5 - temp_fv0) / sp124[2]);
        sp140[1] = (s32) ((var_fa0 - temp_fv1) / sp124[1]);
        sp140[0] = (s32) ((var_fa1 - temp_fv1) / sp124[1]);
        if (var_v1 < 0) {
            var_v1 = 0;
        }
        temp_a0 = M2C_FIELD(sp184, u8 *, 0x18);
        if (var_v0 >= (s32) temp_a0) {
            var_v0 = temp_a0 - 1;
        }
        if (sp140[1] < 0) {
            sp140[1] = 0;
        }
        temp_a0_2 = M2C_FIELD(sp184, u8 *, 0x19);
        if (sp140[0] >= (s32) temp_a0_2) {
            sp140[0] = temp_a0_2 - 1;
        }
    }
    var_a0 = var_v1;
    if (var_v0 >= var_v1) {
        spA4[0] = var_v0 + 1;
        do {
            var_v0_2 = sp140[1];
            if (sp140[0] >= var_v0_2) {
                spA4[1] = sp140[0] + 1;
                spCC[1] = var_a0;
                do {
                    temp_s5 = (M2C_FIELD(sp184, u8 *, 0x18) * var_v0_2) + spCC[1];
                    temp_s1 = M2C_FIELD(sp184, s32 *, 0x28) + (temp_s5 * 0x4C);
                    if (temp_s1 != NULL) {
                        spCC[0] = var_v0_2;
                        temp_s4 = M2C_FIELD(temp_s1, M2C_UNK **, 0x40);
                        if (temp_s4 == NULL) {

                        } else {
                            sp110[0] = arg1;
                            sp98[0] = arg1;
                            sp108 = arg2;
                            sp98[1] = arg2;
                            sp10C = arg4;
                            sp104 = arg5;
                            spF0[0] = arg3 - M2C_FIELD(temp_s1, f32 *, 0x38);
                            spEC = arg6 - M2C_FIELD(temp_s1, f32 *, 0x38);
                            temp_fv0_2 = M2C_FIELD(temp_s1, f32 *, 0x30);
                            temp_fv1_2 = 0.5f * sp124[2];
                            temp_ft3 = temp_fv0_2 - temp_fv1_2;
                            temp_ft0 = temp_fv0_2 + temp_fv1_2;
                            sp110[4] = temp_ft3;
                            sp110[3] = temp_ft0;
                            temp_ft4 = M2C_FIELD(temp_s1, f32 *, 0x34);
                            temp_ft5 = 0.5f * sp124[1];
                            sp110[1] = temp_ft4 + temp_ft5;
                            sp110[2] = temp_ft4 - temp_ft5;
                            if (boxOverlap2D(sp98[0], sp98[1], arg4, arg5, temp_ft3, temp_ft0, sp110[2], sp110[1]) == 0) {

                            } else if (spBB == 0) {
                                clipSegmentToCellBox(sp110, &sp108, spF0, &sp10C, &sp104, &spEC, sp110[4], sp110[3], sp110[2], sp110[1]);
                                if ((sp110[0] == sp10C) && (sp108 == sp104) && (spF0[0] == spEC)) {

                                } else {
                                    var_s0 = 0;
                                    if (sp110[0] == sp110[3]) {
                                        var_s0 = 1;
                                    }
                                    if (sp108 == sp110[1]) {
                                        var_s0 = (var_s0 | 2) & 0xFFFF;
                                    }
                                    var_s0_2 = 0;
                                    terraLocateCell(sp184, sp110[0], sp108, spF0[0], &sp170, &sp16C, &sp168, &sp15A, &sp156, (u8) var_s0);
                                    if (sp10C == sp110[3]) {
                                        var_s0_2 = 1;
                                    }
                                    if (sp104 == sp110[1]) {
                                        var_s0_2 = (var_s0_2 | 2) & 0xFFFF;
                                    }
                                    terraLocateCell(sp184, sp10C, sp104, spEC, &sp164, &sp160, &sp15C, &sp158, &sp154, (u8) var_s0_2);
                                    if ((u16) sp154 != (u16) sp156) {
                                        sp154 = getRectSampleMask(sp110[0], sp108, sp10C, sp104, sp170, sp16C, sp164, sp160, sp110[4], sp110[3], sp110[1], sp110[2], temp_s1);
                                    }
                                    goto block_78;
                                }
                            } else {
block_78:
                                if (spBA == 0) {
                                    sp154 = getRectSampleMask(sp110[0], sp108, sp10C, sp104, sp170, sp16C, sp164, sp160, sp110[4], sp110[3], sp110[1], sp110[2], temp_s1);
                                }
                                if (sp154 == 0) {

                                } else {
                                    var_s3 = 0;
                                    sp170 *= M2C_FIELD(temp_s4, f32 *, 0x2C);
                                    sp164 *= M2C_FIELD(temp_s4, f32 *, 0x2C);
                                    sp16C *= M2C_FIELD(temp_s4, f32 *, 0x2C);
                                    sp160 *= M2C_FIELD(temp_s4, f32 *, 0x2C);
                                    sp168 *= M2C_FIELD(temp_s4, f32 *, 0x2C);
                                    sp15C *= M2C_FIELD(temp_s4, f32 *, 0x2C);
                                    if ((s32) M2C_FIELD(temp_s4, u16 *, 0xC) > 0) {
                                        spB0 = 0;
                                        do {
                                            temp_s1_2 = M2C_FIELD(temp_s4, s32 *, 8) + spB0;
                                            if (M2C_FIELD(temp_s1_2, u16 *, 0x16) & sp154) {
                                                var_s0_3 = 0;
                                                if ((s32) M2C_FIELD(temp_s1_2, u16 *, 0x14) > 0) {
                                                    do {
                                                        temp_v0_2 = M2C_FIELD(temp_s1_2, s32 *, 0x10) + (var_s0_3 * 8);
                                                        if (M2C_FIELD(temp_v0_2, u16 *, 6) & sp154) {
                                                            if (raycastTriangle(sp170, sp16C, sp168, sp164, sp160, sp15C, M2C_FIELD(temp_s4, s32 *, 0), (s32) M2C_FIELD(temp_v0_2, u16 *, 0), (s32) M2C_FIELD(temp_v0_2, u16 *, 2), (s32) M2C_FIELD(temp_v0_2, u16 *, 4), 1.0f, sp124) == 0) {

                                                            } else {
                                                                if (temp_fs2 != 0.0f) {
                                                                    sp124[0] = ((((sp10C - sp110[0]) * sp124[0]) + sp110[0]) - arg1) / temp_fs2;
                                                                } else if (temp_fs3 != 0.0f) {
                                                                    sp124[0] = ((((sp104 - sp108) * sp124[0]) + sp108) - arg2) / temp_fs3;
                                                                }
                                                                if (sp124[0] < 0.0f) {
                                                                    sp124[0] = 0.0f;
                                                                } else if (sp124[0] > 1.0f) {
                                                                    sp124[0] = 1.0f;
                                                                }
                                                                *(s32 *)(gHitIdArray + (gHitCount * 4)) = (temp_s5 << 0x16) + ((var_s3 & 0x3FF) << 0xC) + (var_s0_3 & 0xFFF);
                                                                *(s32 *)(gHitScoreArray + (gHitCount * 4)) = sp124[0];
                                                                temp_a0_3 = gHitCount + 1;
                                                                gHitCount = temp_a0_3;
                                                                if (temp_a0_3 >= (s32) M2C_FIELD(&gPoolConfig, u16 *, 0x18)) {
                                                                    uvSysPropsCheckCapacity(temp_a0_3, (s32) &sDbNQueriesLabelMsg, &gHitQueryCapacity);
                                                                    gHitCount -= 1;
                                                                }
                                                            }
                                                        }
                                                        var_s0_3 += 1;
                                                    } while (var_s0_3 < (s32) M2C_FIELD(temp_s1_2, u16 *, 0x14));
                                                }
                                            }
                                            var_s3 += 1;
                                            spB0 += 0x2C;
                                        } while (var_s3 < (s32) M2C_FIELD(temp_s4, u16 *, 0xC));
                                    }
                                }
                            }
                            var_v0_2 = spCC[0];
                        }
                    }
                    var_v0_2 += 1;
                } while (spA4[1] != var_v0_2);
                var_a0 = spCC[1];
            }
            var_a0 += 1;
        } while (spA4[0] != var_a0);
    }
    *arg7 = gHitIdArray;
    *arg8 = gHitScoreArray;
    return gHitCount;
}

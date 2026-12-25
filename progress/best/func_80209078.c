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

s32 testFieldCompare(void *, s32, s32, s32); /* matched callee */
s32 listHasAddrMatch(void *, void *, s32, s32, s32);   /* extern */
s32 hasMatchingEntry(void *, void *, s32, s32, s32);   /* extern */
M2C_UNK debugPrintf(M2C_UNK *);                   /* extern */
extern void *chanState;
extern M2C_UNK sUvVattrFindMaxAttrErrorMsg;
extern M2C_UNK sUvVtxFindTooManyHitsMsg;
extern M2C_UNK sUvVtxFindTooManyHitsMsgCopy;
extern u16 gChanStateListBCount;
extern u16 gChanStateListACount;

s32 func_80209078(s32 arg0_in, s32 arg1, s32 arg2, s8 arg3) {
  s32 arg0;
    s32 sp174[16];
    s32 spF4[16];
    s32 sp74[16];
    s32 sp210[2];
    s32 sp208;
    s32 sp1FC;
    s32 sp5C;
    s32 sp48;
    s32 *temp_t7;
    
    s32 *var_s0_3;
    s32 *var_s1;
    s32 *var_s1_2;
    s32 *var_s2;
    s32 *var_s2_2;
    s32 *var_s5;
    s32 *var_s5_2;
    s32 temp_s0;
    s32 temp_s0_2;
    s32 temp_s0_3;
    s32 temp_s0_4;
    s32 temp_s0_5;
    s32 temp_s0_6;
    s32 temp_t1;
    s32 temp_t2;
    s32 temp_t8;
    s32 temp_t9;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_fp;
    s32 var_s3;
    s32 var_s3_c;
    s32 var_s4;
    s32 var_s4_2;
    s32 var_v0;
    s32 var_v0_3;
    s32 var_v1;
    s32 var_v1_2;
    s8 *var_s0;
    void *temp_s6;
    void *temp_s6_2;
    void *temp_s7;
    void *temp_s7_2;
  arg0 = arg0_in;

    var_s0 = &arg3;
    sp1FC = 0;
    var_fp = 0;
    sp208 = 0xFFFF;
    if (arg2 & 0xC) {
        temp_s0 = (s32) &arg3 & ~3;
        var_s0 = temp_s0 + 4;
        sp208 = *(s32 *)temp_s0;
    }
loop_3:
    temp_s0_2 = (s32) (var_s0 + 3) & ~3;
    temp_v1 = *(s32 *)temp_s0_2;
    if (temp_v1 != 0) {
        temp_s0_3 = (temp_s0_2 + 4 + 3) & ~3;
        temp_s0_4 = (temp_s0_3 + 7) & ~3;
        temp_v0 = var_fp * 4;
        sp210[0] = *(s32 *)temp_s0_3;
        (&sp174[0])[var_fp] = temp_v1;
        temp_t7 = &(&spF4[0])[var_fp];
        var_fp += 1;
        *temp_t7 = sp210[0];
        var_s0 = temp_s0_4 + 4;
        *(&sp74[0] + temp_v0) = *(s32 *)temp_s0_4;
        if (var_fp >= 0x20) {
            debugPrintf(&sUvVattrFindMaxAttrErrorMsg);
            var_fp -= 1;
        }
        goto loop_3;
    }
    var_v1 = sp208;
    if (arg2 & 4) {
        var_v0 = var_v1;
    } else {
        var_v0 = 0;
        if (arg2 & 1) {
            var_v0 = 0;
            var_v1 = gChanStateListACount - 1;
        } else {
            var_v1 = -1;
        }
    }
    sp210[1] = var_v0;
    if (var_v1 >= var_v0) {
sp5C = var_v0 * 4; sp48 = var_v1 + 1;
        do {
            temp_s7 = *(s32 *)(M2C_FIELD(chanState, s32 *, 0x24) + sp5C);
            if (temp_s7 != NULL) {
                sp210[0] = 0;
                if ((s32) M2C_FIELD(temp_s7, u16 *, 4) > 0) {
                    do {
                        var_s3 = 0;
                        temp_s6 = M2C_FIELD(temp_s7, s32 *, 0) + (sp210[0] * 0x10);
                        var_s4 = 0;
                        if (var_fp > 0) {
                            var_s5 = &sp174[0];
                            var_s1 = &spF4[0];
                            var_s2 = &sp74[0];
                            do {
                                temp_s0_5 = *var_s5;
                                if (temp_s0_5 & 0x600) {
                                    var_s3 + = hasMatchingEntry(temp_s7, temp_s6, temp_s0_5, *var_s1, *var_s2);
                                } else {
                                    var_s3 + = testFieldCompare(temp_s6, temp_s0_5, *var_s1, *var_s2);
                                }
                                var_s4 += 1;
                                var_s5 += 1;
                                var_s1 += 1;
                                var_s2 += 1;
                            } while (var_s4 != var_fp);
                        }
                        if (var_s3 == var_fp) {
                            temp_t7 = arg1 + (sp1FC * 4);
                            if (sp1FC >= arg0) {
                                debugPrintf(&sUvVtxFindTooManyHitsMsg);
                                temp_t7 -= 1;
                                sp1FC -= 1;
                            }
                            *temp_t7 = (sp210[1] << 0x10) | 0x80000000 | sp210[0];
                            sp1FC += 1;
                        }
                        temp_t1 = sp210[0] + 1;
                        sp210[0] = temp_t1;
                    } while (temp_t1 < (s32) M2C_FIELD(temp_s7, u16 *, 4));
                }
            }
            temp_t2 = sp210[1] + 1;
            sp5C += 4;
            sp210[1] = temp_t2;
        } while (sp48 != temp_t2);
    }
    var_v1_2 = sp208;sp208=0;
    if (arg2 & 8) {
        var_v0_3 = var_v1_2;
    } else {
        var_v0_3 = 0;
        if (arg2 & 2) {
            var_v1_2 = gChanStateListBCount - 1;
        } else {
            var_v1_2 = -1;
        }
    }
    sp210[1] = var_v0_3;
    if (var_v1_2 >= var_v0_3) {
        sp5C = var_v0_3 * 4;
        sp48 = var_v1_2 + 1;
        do {
            temp_s7_2 = *(s32 *)(M2C_FIELD(chanState, s32 *, 0x1C) + sp5C);
            if (temp_s7_2 != NULL) {
                sp210[0] = 0;
                if ((s32) M2C_FIELD(temp_s7_2, u16 *, 4) > 0) {
                    do {
                        var_s3_c = 0;
                        var_s4_2 = 0;
                        temp_s6_2 = M2C_FIELD(temp_s7_2, s32 *, 0) + (sp210[0] * 0x10);
                        if (var_fp > 0) {
                            var_s5_2 = &sp174[0];
                            var_s1_2 = &spF4[0];
                            var_s2_2 = &sp74[0];
                            do {
                                temp_s0_6 = *var_s5_2;
                                if (temp_s0_6 & 0x600) {
                                    var_s3_c + = listHasAddrMatch(temp_s7_2, temp_s6_2, temp_s0_6, *var_s1_2, *var_s2_2);
                                } else {
                                    var_s3_c + = testFieldCompare(temp_s6_2, temp_s0_6, *var_s1_2, *var_s2_2);
                                }
                                var_s4_2 += 1;
                                var_s5_2 += 1;
                                var_s1_2 += 1;
                                var_s2_2 += 1;
                            } while (var_s4_2 != var_fp);
                        }
                        if (var_s3_c == var_fp) {
                            var_s0_3 = arg1 + (sp1FC * 4);
                            if (sp1FC >= arg0) {
                                debugPrintf(&sUvVtxFindTooManyHitsMsgCopy);
                                var_s0_3 -= 1;
                                sp1FC -= 1;
                            }
                            *var_s0_3 = (sp210[1] << 0x10) | sp210[0];
                            sp1FC += 1;
                        }
                        temp_t9 = sp210[0] + 1;
                        sp210[0] = temp_t9;
                    } while (temp_t9 < (s32) M2C_FIELD(temp_s7_2, u16 *, 4));
                }
            }
            temp_t8 = sp210[1] + 1;
            sp5C += 4;
            sp210[1] = temp_t8;
        } while (sp48 != temp_t8);
    }
    return sp1FC;
}

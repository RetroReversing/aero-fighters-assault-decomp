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

f32 absFloat(f32); /* matched callee */
f32 approxAtan2(f32, f32); /* matched callee */
void copyRotation3x3(void *, void *); /* matched callee */
f32 f32Sqrt(f32); /* matched callee */
f32 fastSin(f32); /* matched callee */
f32 getStageMaxValue(void *, f32, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
void math_mtx4Mult(void *, void *, void *); /* matched callee */
void mtxGetPosAndAngles(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *); /* matched callee */
void mtxRotateAxis(void *, f32, u8); /* matched callee */
void mtxSetFromPosAngles(f32, f32, f32, s32, s32, s32, void *); /* matched callee */
void mtxTranslateBy(f32 *, f32, f32, f32); /* matched callee */
void quatToMatrix(void *, f32, f32, f32, f32); /* matched callee */
void scaleVec3(void *, void *, f32); /* matched callee */
void transposeRotMtx(s32 *, void *); /* matched callee */
void vec3Length(void *); /* matched callee */
extern f32 D_80343214;
extern f64 D_80343218;
extern f32 D_80343220;
extern f32 D_80343224;
extern f32 D_80343228;
extern f64 D_80343230;
extern f32 D_80343238;
extern f32 D_8034323C;
extern f32 D_80343240;
extern f32 D_80343244;
extern f32 D_80343248;
extern f32 D_8034324C;
extern f32 D_80343250;
extern f32 D_80343254;
extern f32 D_80343258;
extern f32 D_8034325C;
extern f32 D_80343260;
extern f32 D_80343264;
extern f32 D_80343268;
extern f32 D_8034326C;
extern f32 D_80343270;
extern f32 D_80343274;
extern f32 D_80343278;
extern f32 D_8034327C;
extern f32 D_80343280;
extern void *gSlotBaseCopy;

void func_802D53A8(u8 *arg0, M2C_UNK arg1, f32 arg2) {
    f32 unset_f0;
    f32 sp180[4];
    f32 sp178;
    f32 sp168;
    f32 sp158;
    f32 sp134[2];
    f64 sp120;
    f64 sp118;
    f32 sp10C;
    f32 sp104;
    f32 spF8[2];
    f32 spE8[3];
    f32 spDC[3];
    M2C_UNK sp9C;
    f32 sp88[5];
    f32 sp78;
    f32 sp68;
    s32 sp5C;
    f32 *sp4C;
    f32 sp44;
    f32 *temp_a0;
    f32 temp_fa0;
    f32 temp_fa0_10;
    f32 temp_fa0_11;
    f32 temp_fa0_12;
    f32 temp_fa0_2;
    f32 temp_fa0_3;
    f32 temp_fa0_4;
    f32 temp_fa0_5;
    f32 temp_fa0_6;
    f32 temp_fa0_7;
    f32 temp_fa0_8;
    f32 temp_fa0_9;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_fa1_3;
    f32 temp_fa1_4;
    f32 temp_fa1_5;
    f32 temp_fa1_6;
    f32 temp_fa1_7;
    f32 temp_ft4;
    f32 temp_ft4_2;
    f32 temp_ft4_3;
    f32 temp_ft4_4;
    f32 temp_ft4_5;
    f32 temp_ft4_6;
    f32 temp_ft4_7;
    f32 temp_ft4_8;
    f32 temp_ft5;
    f32 temp_ft5_2;
    f32 temp_ft5_3;
    f32 temp_ft5_4;
    f32 temp_fv0;
    f32 temp_fv0_10;
    f32 temp_fv0_11;
    f32 temp_fv0_12;
    f32 temp_fv0_13;
    f32 temp_fv0_14;
    f32 temp_fv0_15;
    f32 temp_fv0_16;
    f32 temp_fv0_17;
    f32 temp_fv0_18;
    f32 temp_fv0_19;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv0_8;
    f32 temp_fv0_9;
    f32 temp_fv1;
    f32 temp_fv1_10;
    f32 temp_fv1_11;
    f32 temp_fv1_12;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 temp_fv1_8;
    f32 temp_fv1_9;
    f32 var_fa0;
    f32 var_fa1;
    f32 var_fa1_2;
    f32 var_fa1_3;
    f32 var_fa1_4;
    f32 var_fa1_5;
    f32 var_fa1_6;
    f32 var_ft4;
    f32 var_ft4_2;
    f32 var_fv0;
    f32 var_fv1;
    f32 var_fv1_2;
    f32 var_fv1_3;
    f32 var_fv1_5;
    f64 temp_fa0_13;
    f64 temp_ft5_5;
    f64 temp_ft5_6;
    f64 var_fv1_4;
    s32 temp_v0;
    s32 temp_v0_2;

    temp_a0 = arg0 + 0x2C;
    if (M2C_FIELD(arg0, s32 *, 0xDC) == 0) {
        sp4C = temp_a0;
        mtxRotateAxis(temp_a0, M2C_FIELD(arg0, f32 *, 0x20), 0x7AU);
        mtxRotateAxis(temp_a0, M2C_FIELD(arg0, f32 *, 0x24), 0x78U);
        mtxRotateAxis(temp_a0, M2C_FIELD(arg0, f32 *, 0x28), 0x79U);
        M2C_FIELD(arg0, s32 *, 0xDC) = 1;
    }
    temp_fv1 = M2C_FIELD(arg0, f32 *, 0xE0);
    temp_fv0 = temp_fv1 * (M2C_FIELD(arg0, f32 *, 0x10) / M2C_FIELD(arg0, f32 *, 0xA0));
    M2C_FIELD(arg0, f32 *, 0xA4) = temp_fv0;
    sp4C = arg0 + 0x2C;
    if (temp_fv1 < temp_fv0) {
        M2C_FIELD(arg0, f32 *, 0xA4) = temp_fv1;
    }
    if (M2C_FIELD(arg0, u8 *, 0xA8) == 0) {
        temp_fa0 = M2C_FIELD(arg0, f32 *, 0x98);
        if (M2C_FIELD(arg0, f32 *, 0x10) < temp_fa0) {
            M2C_FIELD(arg0, f32 *, 0x10) = temp_fa0;
        }
        temp_fa1 = M2C_FIELD(arg0, f32 *, 0xA0);
        if (temp_fa1 <= M2C_FIELD(arg0, f32 *, 0x10)) {
            sp180[0] = M2C_FIELD(arg0, f32 *, 0x94);
        } else {
            temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0x9C);
            sp180[0] = (((M2C_FIELD(arg0, f32 *, 0x10) - temp_fv0_2) / (temp_fa1 - temp_fv0_2)) * (M2C_FIELD(arg0, f32 *, 0x94) - 1.0f)) + 1.0f;
        }
        if (sp180[0] < 1.0f) {
            sp180[0] = 1.0f;
        }
        temp_ft5 = M2C_FIELD(arg0, f32 *, 0x14);
        temp_ft4 = M2C_FIELD(arg0, f32 *, 0x8C);
        if (temp_ft5 != temp_ft4) {
            temp_v0 = M2C_FIELD(arg0, s32 *, 0xF0);
            var_fv1 = M2C_FIELD(arg0, f32 *, 0x18);
            M2C_FIELD(arg0, f32 *, 0x88) = (f32) (temp_ft5 - temp_ft4);
            if (temp_v0 == 1) {
                var_fv1 *= 3.0f;
            } else if (temp_v0 == 2) {
                var_fv1 *= 6.0f;
            }
            temp_fv0_3 = M2C_FIELD(arg0, f32 *, 0x88);
            temp_fa0_2 = var_fv1 * arg2;
            if (temp_fv0_3 > 0.0f) {
                var_fa1 = temp_fv0_3;
            } else {
                var_fa1 = -temp_fv0_3;
            }
            if (temp_fa0_2 < var_fa1) {
                if (temp_fv0_3 > 0.0f) {
                    M2C_FIELD(arg0, f32 *, 0x8C) = (f32) (temp_ft4 + temp_fa0_2);
                } else {
                    M2C_FIELD(arg0, f32 *, 0x8C) = (f32) (temp_ft4 - temp_fa0_2);
                }
            } else {
                M2C_FIELD(arg0, f32 *, 0x8C) = temp_ft5;
            }
        }
        if (M2C_FIELD(arg0, s32 *, 0xF0) == 2) {
            temp_fv0_4 = M2C_FIELD(arg0, f32 *, 0x98) * 0.5f;
            if (M2C_FIELD(arg0, f32 *, 0x8C) < temp_fv0_4) {
                M2C_FIELD(arg0, f32 *, 0x8C) = temp_fv0_4;
            }
        } else if (M2C_FIELD(arg0, f32 *, 0x8C) < M2C_FIELD(arg0, f32 *, 0x98)) {
            M2C_FIELD(arg0, f32 *, 0x8C) = M2C_FIELD(arg0, f32 *, 0x98);
        }
        temp_fv1_2 = M2C_FIELD(arg0, f32 *, 0xF4) * 20.0f;
        temp_ft4_2 = M2C_FIELD(arg0, f32 *, 0x8C) - (((absFloat(M2C_FIELD(arg0, f32 *, 0x90)) - 1.0f) / M2C_FIELD(arg0, f32 *, 0x94)) * (M2C_FIELD(arg0, f32 *, 0xC) - M2C_FIELD(arg0, f32 *, 0xA0)));
        if (temp_fv1_2 > 0.0f) {
            var_fa1_2 = temp_fv1_2;
        } else {
            var_fa1_2 = -temp_fv1_2;
        }
        temp_v0_2 = M2C_FIELD(arg0, s32 *, 0xF0);
        var_ft4 = temp_ft4_2 - var_fa1_2;
        if (temp_v0_2 == 2) {
            temp_fv0_5 = M2C_FIELD(arg0, f32 *, 0x98) * 0.5f;
            if (var_ft4 < temp_fv0_5) {
                var_ft4 = temp_fv0_5;
            }
        } else {
            temp_fa0_3 = M2C_FIELD(arg0, f32 *, 0x98);
            if (var_ft4 < temp_fa0_3) {
                var_ft4 = temp_fa0_3;
            }
        }
        temp_fv1_3 = M2C_FIELD(arg0, f32 *, 0x10);
        if (var_ft4 != temp_fv1_3) {
            var_fa0 = M2C_FIELD(arg0, f32 *, 0x18);
            M2C_FIELD(arg0, f32 *, 0x88) = (f32) (var_ft4 - temp_fv1_3);
            if (temp_v0_2 == 1) {
                var_fa0 *= 0.5f;
            } else if (temp_v0_2 == 2) {
                var_fa0 *= 1.0f;
            }
            temp_fv0_6 = M2C_FIELD(arg0, f32 *, 0x88);
            if (temp_fv0_6 > 0.0f) {
                var_fa1_3 = temp_fv0_6;
            } else {
                var_fa1_3 = -temp_fv0_6;
            }
            if ((var_fa0 * 5.0f * arg2) < var_fa1_3) {
                if (temp_fv0_6 > 0.0f) {
                    M2C_FIELD(arg0, f32 *, 0x10) = (f32) (temp_fv1_3 + (var_fa0 * arg2));
                } else {
                    M2C_FIELD(arg0, f32 *, 0x10) = (f32) (temp_fv1_3 - (var_fa0 * arg2));
                }
            } else {
                M2C_FIELD(arg0, f32 *, 0x10) = var_ft4;
            }
        }
        sp178 = var_ft4;
        temp_fv1_4 = M2C_FIELD(arg0, f32 *, 0x10);
        M2C_FIELD(arg0, f32 *, 0x10) = (f32) (temp_fv1_4 + (((var_ft4 + (fastSin(-M2C_FIELD(arg0, f32 *, 0x24)) * M2C_FIELD(arg0, f32 *, 0xC) * 0.5f)) - temp_fv1_4) * D_80343214));
        if ((M2C_FIELD(arg0, u16 *, 0xAA) != 2) || (M2C_FIELD(arg0, u8 *, 0x1F) != 0)) {
            temp_fa0_4 = (sp180[0] * sp180[0]) - 1.0f;
            sp44 = temp_fa0_4;
            temp_fv1_5 = M2C_FIELD(arg0, f32 *, 0x10);
            temp_fa1_2 = (f32) (((f64) f32Sqrt(temp_fa0_4) * D_80343218) / (f64) temp_fv1_5);
            M2C_FIELD(arg0, f32 *, 0x6C) = temp_fa1_2;
            temp_ft5_2 = temp_fv1_5 * (temp_fa1_2 * M2C_FIELD(arg0, f32 *, 0x7C)) * D_80343220;
            sp158 = temp_ft5_2;
            temp_fa1_3 = 1.0f / f32Sqrt((temp_ft5_2 * temp_ft5_2) + 1.0f);
            temp_ft5_3 = M2C_FIELD(arg0, f32 *, 0x28);
            temp_fa0_5 = M2C_FIELD(arg0, f32 *, 0xA4);
            var_fv1_2 = (approxAtan2(temp_ft5_2 * temp_fa1_3, temp_fa1_3) - temp_ft5_3) * temp_fa0_5;
            if (temp_fa0_5 < var_fv1_2) {
                var_fv1_2 = temp_fa0_5;
            } else {
                temp_fv0_7 = -temp_fa0_5;
                if (var_fv1_2 < temp_fv0_7) {
                    var_fv1_2 = temp_fv0_7;
                }
            }
            temp_ft4_3 = M2C_FIELD(arg0, f32 *, 0xE4);
            temp_fa0_6 = M2C_FIELD(arg0, f32 *, 0xE8);
            var_fv0 = (var_fv1_2 - temp_ft4_3) / arg2;
            if (temp_fa0_6 < var_fv0) {
                var_fv0 = temp_fa0_6;
            } else {
                temp_fv1_6 = -temp_fa0_6;
                if (var_fv0 < temp_fv1_6) {
                    var_fv0 = temp_fv1_6;
                }
            }
            temp_fv1_7 = (var_fv0 * arg2) + temp_ft4_3;
            M2C_FIELD(arg0, f32 *, 0xE4) = temp_fv1_7;
            temp_fa1_4 = (temp_fv1_7 * arg2) + temp_ft5_3;
            M2C_FIELD(arg0, f32 *, 0x84) = temp_fa1_4;
            sp168 = fastSin(temp_fa1_4 + D_80343224);
            temp_ft4_4 = M2C_FIELD(arg0, f32 *, 0x6C);
            temp_fa0_7 = (fastSin(M2C_FIELD(arg0, f32 *, 0x84)) * D_80343228) / (sp168 * M2C_FIELD(arg0, f32 *, 0x10));
            M2C_FIELD(arg0, f32 *, 0x70) = temp_fa0_7;
            if (temp_ft4_4 < temp_fa0_7) {
                M2C_FIELD(arg0, f32 *, 0x70) = temp_ft4_4;
            } else {
                temp_fv0_8 = -temp_ft4_4;
                if (M2C_FIELD(arg0, f32 *, 0x70) < temp_fv0_8) {
                    M2C_FIELD(arg0, f32 *, 0x70) = temp_fv0_8;
                }
            }
            temp_fv0_9 = (M2C_FIELD(arg0, f32 *, 0x10) * M2C_FIELD(arg0, f32 *, 0x70)) / D_80343228;
            temp_fv0_10 = f32Sqrt((temp_fv0_9 * temp_fv0_9) + 1.0f);
            M2C_FIELD(arg0, f32 *, 0x90) = temp_fv0_10;
            if (sp180[0] < temp_fv0_10) {
                M2C_FIELD(arg0, f32 *, 0x90) = sp180[0];
            }
            temp_fa0_8 = M2C_FIELD(arg0, f32 *, 0x78);
            temp_fv1_8 = M2C_FIELD(arg0, f32 *, 0x80);
            temp_fv0_11 = temp_fa0_8 - temp_fv1_8;
            if (temp_fv0_11 > 0.0f) {
                var_fa1_4 = temp_fv0_11;
            } else {
                var_fa1_4 = -temp_fv0_11;
            }
            temp_ft4_5 = M2C_FIELD(arg0, f32 *, 0x74) * arg2;
            if (temp_ft4_5 < var_fa1_4) {
                if (temp_fv0_11 > 0.0f) {
                    M2C_FIELD(arg0, f32 *, 0x78) = (f32) (temp_fa0_8 - temp_ft4_5);
                } else {
                    M2C_FIELD(arg0, f32 *, 0x78) = (f32) (temp_fa0_8 + temp_ft4_5);
                }
            } else {
                M2C_FIELD(arg0, f32 *, 0x78) = temp_fv1_8;
            }
            temp_fa0_9 = M2C_FIELD(arg0, f32 *, 0x78);
            var_fa1_5 = (f32) (((f64) f32Sqrt(sp44) * D_80343230) / (f64) M2C_FIELD(arg0, f32 *, 0x10));
            if (var_fa1_5 < temp_fa0_9) {
                M2C_FIELD(arg0, f32 *, 0x78) = var_fa1_5;
            } else {
                temp_fv0_12 = -var_fa1_5;
                if (temp_fa0_9 < temp_fv0_12) {
                    M2C_FIELD(arg0, f32 *, 0x78) = temp_fv0_12;
                }
            }
            temp_fv0_13 = M2C_FIELD(arg0, f32 *, 0x64);
            sp134[0] = -1.0f;
            sp134[1] = 1.5f * (2000.0f - temp_fv0_13) * D_80343238;
            if (M2C_FIELD(gSlotBaseCopy, s32 *, 0x7168) == 4) {
                sp134[0] = -1.5f * temp_fv0_13 * D_80343238;
            }
            temp_fv1_9 = M2C_FIELD(arg0, f32 *, 0x24);
            temp_ft4_6 = sp134[1] - temp_fv1_9;
            temp_ft5_4 = sp134[0] - temp_fv1_9;
            if (M2C_FIELD(arg0, f32 *, 0x80) <= 0.0f) {
                var_fv1_3 = temp_ft4_6 * 2.0f;
                if (var_fv1_3 > 1.0f) {
                    var_fv1_3 = 1.0f;
                }
            } else {
                var_fv1_3 = -temp_ft5_4 * 2.0f;
                if (var_fv1_3 > 1.0f) {
                    var_fv1_3 = 1.0f;
                }
            }
            M2C_FIELD(arg0, f32 *, 0x78) = (f32) (M2C_FIELD(arg0, f32 *, 0x78) * var_fv1_3);
            temp_fa0_10 = M2C_FIELD(arg0, f32 *, 0x78);
            if ((temp_ft4_6 < temp_fa0_10) && (M2C_FIELD(arg0, f32 *, 0x80) <= 0.0f)) {
                M2C_FIELD(arg0, f32 *, 0x78) = temp_ft4_6;
            } else if ((temp_fa0_10 < temp_ft5_4) && (M2C_FIELD(arg0, f32 *, 0x80) >= 0.0f)) {
                M2C_FIELD(arg0, f32 *, 0x78) = temp_ft5_4;
            }
            if (var_fa1_5 == 0.0f) {
                var_fa1_5 = D_8034323C;
            }
            M2C_FIELD(arg0, f32 *, 0x90) = (f32) (M2C_FIELD(arg0, f32 *, 0x90) + ((-M2C_FIELD(arg0, f32 *, 0x78) / var_fa1_5) * sp180[0]));
            if (sp180[0] < M2C_FIELD(arg0, f32 *, 0x90)) {
                M2C_FIELD(arg0, f32 *, 0x90) = sp180[0];
            }
            temp_fv0_14 = M2C_FIELD(arg0, f32 *, 0x84);
            M2C_FIELD(arg0, f32 *, 0x28) = temp_fv0_14;
            temp_fa1_5 = arg2 * -1.0f;
            M2C_FIELD(arg0, f32 *, 0x20) = (f32) (M2C_FIELD(arg0, f32 *, 0x20) + (temp_fa1_5 * M2C_FIELD(arg0, f32 *, 0x70)));
            sp44 = temp_fa1_5;
            temp_fv1_10 = M2C_FIELD(arg0, f32 *, 0xF4);
            M2C_FIELD(arg0, f32 *, 0x20) = (f32) (M2C_FIELD(arg0, f32 *, 0x20) + (D_80343244 * (temp_fv1_10 * 10.0f * arg2 * fastSin(temp_fv0_14 + D_80343240))));
            M2C_FIELD(arg0, f32 *, 0x24) = (f32) (M2C_FIELD(arg0, f32 *, 0x24) + (temp_fa1_5 * M2C_FIELD(arg0, f32 *, 0x78)));
            if (M2C_FIELD(arg0, f32 *, 0x10) < M2C_FIELD(arg0, f32 *, 0x98)) {
                if (temp_fv1_10 > 0.0f) {
                    var_fa1_6 = temp_fv1_10;
                } else {
                    var_fa1_6 = -temp_fv1_10;
                }
                M2C_FIELD(arg0, f32 *, 0x24) = (f32) (M2C_FIELD(arg0, f32 *, 0x24) + (D_80343244 * (-var_fa1_6 * 10.0f * arg2)));
            }
            temp_fv1_11 = M2C_FIELD(arg0, f32 *, 0x24);
            if (sp134[1] < temp_fv1_11) {
                M2C_FIELD(arg0, f32 *, 0x24) = sp134[1];
            } else if (temp_fv1_11 < sp134[0]) {
                M2C_FIELD(arg0, f32 *, 0x24) = sp134[0];
            }
        } else {
            sp104 = (fastSin(M2C_FIELD(arg0, f32 *, 0x24) + D_80343248) * D_8034324C) / M2C_FIELD(arg0, f32 *, 0x10);
            temp_ft5_5 = (f64) (fastSin(M2C_FIELD(arg0, f32 *, 0x28) + D_80343250) * sp104);
            sp118 = temp_ft5_5;
            temp_fv0_15 = fastSin(M2C_FIELD(arg0, f32 *, 0x28));
            temp_fv1_12 = M2C_FIELD(arg0, f32 *, 0x10);
            temp_fa0_11 = M2C_FIELD(arg0, f32 *, 0x98);
            if (temp_fv1_12 < temp_fa0_11) {
                M2C_FIELD(arg0, f32 *, 0x90) = (f32) (temp_fv1_12 / temp_fa0_11);
            }
            sp120 = (f64) (temp_fv0_15 * sp104) + (f64) (D_80343254 * (M2C_FIELD(arg0, f32 *, 0xF4) * 10.0f * (1.0f - (M2C_FIELD(arg0, f32 *, 0x90) / sp180[0]))));
            temp_fa1_6 = 2.0f * arg2;
            temp_fa0_12 = M2C_FIELD(arg0, f32 *, 0xEC);
            temp_ft4_7 = M2C_FIELD(arg0, f32 *, 0x80) - temp_fa0_12;
            if (temp_fa1_6 < temp_ft4_7) {
                M2C_FIELD(arg0, f32 *, 0x80) = (f32) (temp_fa0_12 + temp_fa1_6);
            } else if (temp_ft4_7 < (-2.0f * arg2)) {
                M2C_FIELD(arg0, f32 *, 0x80) = (f32) (temp_fa0_12 - temp_fa1_6);
            }
            M2C_FIELD(arg0, f32 *, 0xEC) = M2C_FIELD(arg0, f32 *, 0x80);
            if (M2C_FIELD(arg0, f32 *, 0x80) > 0.0f) {
                M2C_FIELD(arg0, f32 *, 0x80) = (f32) (M2C_FIELD(arg0, f32 *, 0x80) * D_80343258);
            }
            temp_fv0_16 = (-M2C_FIELD(arg0, f32 *, 0x80) * (sp180[0] - 1.0f)) + 1.0f;
            M2C_FIELD(arg0, f32 *, 0x90) = temp_fv0_16;
            temp_ft5_6 = temp_ft5_5 + (f64) ((D_8034325C * temp_fv0_16) / M2C_FIELD(arg0, f32 *, 0x10));
            sp118 = temp_ft5_6;
            temp_ft4_8 = M2C_FIELD(arg0, f32 *, 0xE4);
            var_fv1_4 = (f64) ((M2C_FIELD(arg0, f32 *, 0x7C) * M2C_FIELD(arg0, f32 *, 0xA4)) - (fastSin(M2C_FIELD(arg0, f32 *, 0x28)) * D_80343260));
            temp_fa0_13 = var_fv1_4 - (f64) temp_ft4_8;
            if ((f64) 0.5f < temp_fa0_13) {
                var_fv1_4 = (f64) (temp_ft4_8 + 0.5f);
            } else if (temp_fa0_13 < (f64) -0.5f) {
                var_fv1_4 = (f64) (temp_ft4_8 - 0.5f);
            }
            temp_fv0_17 = (f32) var_fv1_4;
            M2C_FIELD(arg0, f32 *, 0xE4) = temp_fv0_17;
            sp180[3] = M2C_FIELD(arg0, f32 *, 0x5C);
            sp180[2] = M2C_FIELD(arg0, f32 *, 0x60);
            spE8[0] = (f32) temp_ft5_6;
            spE8[1] = temp_fv0_17;
            spE8[2] = (f32) sp120;
            sp180[1] = M2C_FIELD(arg0, f32 *, 0x64);
            vec3Length(spE8);
            if (unset_f0 != 0.0f) {
                spF8[1] = unset_f0;
                scaleVec3(spDC, spE8, 1.0f / unset_f0);
                temp_fa1_7 = spF8[1] * (0.5f * arg2);
                spF8[1] = temp_fa1_7;
                spF8[0] = fastSin(temp_fa1_7 + D_80343264);
                temp_fv0_18 = fastSin(spF8[1]);
                quatToMatrix(&sp9C, temp_fv0_18 * spDC[0], temp_fv0_18 * spDC[1], temp_fv0_18 * spDC[2], spF8[0]);
                sp88[3] = 0.0f;
                sp88[2] = 0.0f;
                sp88[1] = 0.0f;
                sp68 = 0.0f;
                sp78 = 0.0f;
                sp88[0] = 0.0f;
                sp88[4] = 1.0f;
                transposeRotMtx(&sp5C, &sp9C);
                math_mtx4Mult(&sp5C, sp4C, &sp5C);
                copyRotation3x3(sp4C, &sp5C);
            }
            mtxGetPosAndAngles(sp4C, &sp10C, &sp10C, &sp10C, arg0 + 0x20, arg0 + 0x24, arg0 + 0x28);
            if (sp180[1] > 2000.0f) {
                sp180[1] = 2000.0f;
            }
            if (sp180[1] > 1000.0f) {
                var_fv1_5 = f32Sqrt((D_80343268 - sp180[1]) * D_8034326C) * D_80343270;
            } else {
                var_fv1_5 = D_80343274;
            }
            if (var_fv1_5 < M2C_FIELD(arg0, f32 *, 0x24)) {
                M2C_FIELD(arg0, f32 *, 0x24) = var_fv1_5;
                mtxSetFromPosAngles(sp180[3], sp180[2], sp180[1], M2C_BITWISE(s32, M2C_FIELD(arg0, f32 *, 0x20)), M2C_BITWISE(s32, var_fv1_5), M2C_BITWISE(s32, M2C_FIELD(arg0, f32 *, 0x28)), sp4C);
            }
            if (M2C_FIELD(gSlotBaseCopy, s32 *, 0x7168) == 4) {
                if (sp180[1] < 1.0f) {
                    sp180[1] = 1.0f;
                }
                if (sp180[1] < 500.0f) {
                    var_ft4_2 = f32Sqrt(sp180[1] * D_80343278) * D_8034327C;
                } else {
                    var_ft4_2 = D_80343280;
                }
                if (M2C_FIELD(arg0, f32 *, 0x24) < var_ft4_2) {
                    M2C_FIELD(arg0, f32 *, 0x24) = var_ft4_2;
                    mtxSetFromPosAngles(sp180[3], sp180[2], sp180[1], M2C_BITWISE(s32, M2C_FIELD(arg0, f32 *, 0x20)), M2C_BITWISE(s32, var_ft4_2), M2C_BITWISE(s32, M2C_FIELD(arg0, f32 *, 0x28)), sp4C);
                }
            }
            M2C_FIELD(arg0, f32 *, 0x5C) = sp180[3];
            M2C_FIELD(arg0, f32 *, 0x60) = sp180[2];
            M2C_FIELD(arg0, f32 *, 0x64) = sp180[1];
        }
    } else {
        M2C_FIELD(arg0, f32 *, 0x10) = 0.0f;
        M2C_FIELD(arg0, f32 *, 0x20) = (f32) (M2C_FIELD(arg0, f32 *, 0x20) + (arg2 * -1.0f * M2C_FIELD(arg0, f32 *, 0x7C)));
        M2C_FIELD(arg0, f32 *, 0x24) = (f32) -M2C_FIELD(arg0, f32 *, 0x80);
        M2C_FIELD(arg0, f32 *, 0x28) = 0.0f;
    }
    if ((M2C_FIELD(arg0, u16 *, 0xAA) != 2) || (M2C_FIELD(arg0, u8 *, 0xA8) != 0) || (M2C_FIELD(arg0, u8 *, 0x1F) != 0)) {
        sp180[3] = M2C_FIELD(arg0, f32 *, 0x5C);
        sp180[2] = M2C_FIELD(arg0, f32 *, 0x60);
        sp180[1] = M2C_FIELD(arg0, f32 *, 0x64);
        math_mtx4Identity(sp4C);
        M2C_FIELD(arg0, f32 *, 0x5C) = sp180[3];
        M2C_FIELD(arg0, f32 *, 0x60) = sp180[2];
        M2C_FIELD(arg0, f32 *, 0x64) = sp180[1];
        mtxRotateAxis(sp4C, M2C_FIELD(arg0, f32 *, 0x20), 0x7AU);
        mtxRotateAxis(sp4C, M2C_FIELD(arg0, f32 *, 0x24), 0x78U);
        mtxRotateAxis(sp4C, M2C_FIELD(arg0, f32 *, 0x28), 0x79U);
    }
    mtxTranslateBy(sp4C, 0.0f, M2C_FIELD(arg0, f32 *, 0x10) * arg2, 0.0f);
    temp_fv0_19 = getStageMaxValue(gSlotBaseCopy, M2C_FIELD(arg0, f32 *, 0x5C), M2C_FIELD(arg0, f32 *, 0x60));
    M2C_FIELD(arg0, f32 *, 4) = temp_fv0_19;
    M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(arg0, f32 *, 0x64) - temp_fv0_19);
}

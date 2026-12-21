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

void func_80228E64(void *, void *); /* matched callee */
void math_mtx4Mult(void *, void *, void *); /* matched callee */
void func_8022A0D0(void *, f32, f32, f32); /* matched callee */
void func_8022A47C(s32 *, void *); /* matched callee */
void func_8022AA40(void); /* matched callee */
f32 func_80234B48(f32); /* matched callee */
void func_80234B80(void *); /* matched callee */
void func_80234D04(void *, void *, f32); /* matched callee */
void mtxGetPosAndAngles(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *); /* matched callee */
void func_802CF1FC(f32, f32, f32, s32, s32, s32, void *); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK func_8022A918(M2C_UNK *, f32, f32, f32, f32); /* extern */
f32 func_8022AE1C(f32, f32);                        /* extern */
f32 func_802AEE88(void *, f32, f32);                /* extern */
M2C_UNK mtxRotateAxis(f32 *, f32, M2C_UNK);         /* extern */
f32 func_803003A4();                        /* extern */
extern void *D_803278B4;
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
extern f32 D_80343270;
extern f32 D_80343274;
extern f32 D_8034327C;
extern f32 D_80343280;

typedef struct {
    char pad0[0x4];
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
    char pad1C[0x3];
    u8 m1F;
    f32 m20;
    f32 m24;
    f32 m28;
    char pad2C[0x30];
    f32 m5C;
    f32 m60;
    f32 m64;
    char pad68[0x4];
    f32 m6C;
    f32 m70;
    f32 m74;
    f32 m78;
    f32 m7C;
    f32 m80;
    f32 m84;
    f32 m88;
    f32 m8C;
    f32 m90;
    f32 m94;
    f32 m98;
    f32 m9C;
    f32 mA0;
    f32 mA4;
    u8 mA8;
    char padA9[0x1];
    u16 mAA;
    char padAC[0x30];
    s32 mDC;
    f32 mE0;
    f32 mE4;
    f32 mE8;
    f32 mEC;
    s32 mF0;
    f32 mF4;
} Rec_func_802D53A8_arg0;
typedef struct {
    char pad0[0x7168];
    s32 m7168;
} Rec_func_802D53A8_D_803278B4;

void func_802D53A8(u8 *arg0, M2C_UNK arg1, f32 arg2) {
    f32 call_r;
    f32 unset_f0;
    f32 sp18C;
    f32 sp188;
    f32 sp184;
    f32 sp180;
    f32 sp178;
    f32 sp168;
    f32 sp158;
    f32 sp138;
    f32 sp134;
    f32 sp1342;
    f64 sp120;
    f64 sp118;
    f32 sp10C;
    f32 sp104;
    f32 spFC;
    f32 spF8;
    f32 spF0;
    f32 spEC;
    f32 spE8;
    f32 spDC[3];
    M2C_UNK sp9C;
    f32 sp98;
    f32 sp94;
    f32 sp90;
    f32 sp8C;
    f32 sp88;
    f32 sp78;
    f32 sp68;
    s32 sp5C;
    f32 *sp4C;
    f32 sp44;
    f32 *temp_a0;
    f32 temp_fa0;
    f32 temp_fa0_10;
    f32 temp_fa0_11;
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
    f32 temp_fa1_8;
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
    f32 var_ft4;
    f32 var_ft4_2;
    f32 var_fv0;
    f32 var_fv1;
    f32 var_fv1_2;
    f32 var_fv1_3;
    f32 var_fv1_5;
    f64 temp_fa0_12;
    f64 temp_ft5_5;
    f64 temp_ft5_6;
    f64 var_fv1_4;
    s32 temp_v0;
    

    temp_a0 = arg0 + 0x2C;
    if ((((Rec_func_802D53A8_arg0 *) arg0)->mDC) == 0) {
        sp4C = temp_a0;
        mtxRotateAxis(temp_a0, (((Rec_func_802D53A8_arg0 *) arg0)->m20), 0x7A);
        mtxRotateAxis(temp_a0, (((Rec_func_802D53A8_arg0 *) arg0)->m24), 0x78);
        mtxRotateAxis(temp_a0, (((Rec_func_802D53A8_arg0 *) arg0)->m28), 0x79);
        (((Rec_func_802D53A8_arg0 *) arg0)->mDC) = 1;
    }
    temp_fv0 = (temp_fv1 = (((Rec_func_802D53A8_arg0 *) arg0)->mE0)) * ((((Rec_func_802D53A8_arg0 *) arg0)->m10) / (((Rec_func_802D53A8_arg0 *) arg0)->mA0));
    (((Rec_func_802D53A8_arg0 *) arg0)->mA4) = temp_fv0;
    sp4C = arg0 + 0x2C;
    if (temp_fv1 < temp_fv0) {
        (((Rec_func_802D53A8_arg0 *) arg0)->mA4) = temp_fv1;
    }
    if ((((Rec_func_802D53A8_arg0 *) arg0)->mA8) == 0) {
        temp_fa0 = (((Rec_func_802D53A8_arg0 *) arg0)->m98);
        if ((((Rec_func_802D53A8_arg0 *) arg0)->m10) < temp_fa0) {
            (((Rec_func_802D53A8_arg0 *) arg0)->m10) = temp_fa0;
        }
        temp_fa1 = (((Rec_func_802D53A8_arg0 *) arg0)->mA0);
        if (temp_fa1 <= (((Rec_func_802D53A8_arg0 *) arg0)->m10)) {
            sp180 = (((Rec_func_802D53A8_arg0 *) arg0)->m94);
        } else {
            temp_fv0_2 = (((Rec_func_802D53A8_arg0 *) arg0)->m9C);
            sp180 = ((((((Rec_func_802D53A8_arg0 *) arg0)->m10) - temp_fv0_2) / (temp_fa1 - temp_fv0_2)) * ((((Rec_func_802D53A8_arg0 *) arg0)->m94) - 1.0f)) + 1.0f;
        }
        if (sp180 < 1.0f) {
            sp180 = 1.0f;
        }
        temp_ft5 = (((Rec_func_802D53A8_arg0 *) arg0)->m14);
        temp_ft4 = (((Rec_func_802D53A8_arg0 *) arg0)->m8C);
        if (temp_ft5 != temp_ft4) {
            temp_v0 = (((Rec_func_802D53A8_arg0 *) arg0)->mF0);
            var_fv1 = (((Rec_func_802D53A8_arg0 *) arg0)->m18);
            (((Rec_func_802D53A8_arg0 *) arg0)->m88) = (f32) (temp_ft5 - temp_ft4);
            if (temp_v0 == 1) {
                var_fv1 *= 3.0f;
            } else if (temp_v0 == 2) {
                var_fv1 *= 6.0f;
            }
            temp_fv0_3 = (((Rec_func_802D53A8_arg0 *) arg0)->m88);
            temp_fa0_2 = var_fv1 * arg2;
            if (temp_fv0_3 > 0.0f) {
                var_fa1 = temp_fv0_3;
            } else {
                var_fa1 = -temp_fv0_3;
            }
            if (temp_fa0_2 < var_fa1) {
                if (temp_fv0_3 > 0.0f) {
                    (((Rec_func_802D53A8_arg0 *) arg0)->m8C) = (f32) (temp_ft4 + temp_fa0_2);
                } else {
                    (((Rec_func_802D53A8_arg0 *) arg0)->m8C) = (f32) (temp_ft4 - temp_fa0_2);
                }
            } else {
                (((Rec_func_802D53A8_arg0 *) arg0)->m8C) = temp_ft5;
            }
        }
        if ((((Rec_func_802D53A8_arg0 *) arg0)->mF0) == 2) {
            temp_fv0_4 = (((Rec_func_802D53A8_arg0 *) arg0)->m98) * 0.5f;
            if ((((Rec_func_802D53A8_arg0 *) arg0)->m8C) < temp_fv0_4) {
                (((Rec_func_802D53A8_arg0 *) arg0)->m8C) = temp_fv0_4;
            }
        } else if ((((Rec_func_802D53A8_arg0 *) arg0)->m8C) < (((Rec_func_802D53A8_arg0 *) arg0)->m98)) {
            (((Rec_func_802D53A8_arg0 *) arg0)->m8C) = (((Rec_func_802D53A8_arg0 *) arg0)->m98);
        }
        call_r = func_80234B48((((Rec_func_802D53A8_arg0 *) arg0)->m90));
        temp_ft4_2 = (((Rec_func_802D53A8_arg0 *) arg0)->m8C) - (((call_r - 1.0f) / (((Rec_func_802D53A8_arg0 *) arg0)->m94)) * ((((Rec_func_802D53A8_arg0 *) arg0)->mC) - (((Rec_func_802D53A8_arg0 *) arg0)->mA0)));
        temp_fv1_2 = (((Rec_func_802D53A8_arg0 *) arg0)->mF4) * 20.0f;
        if (temp_fv1_2 > 0.0f) {
            var_fa1_2 = temp_fv1_2;
        } else {
            var_fa1_2 = -temp_fv1_2;
        }
        temp_v0 = (((Rec_func_802D53A8_arg0 *) arg0)->mF0);
        var_ft4 = temp_ft4_2 - var_fa1_2;
        if (temp_v0 == 2) {
            temp_fv0_5 = (((Rec_func_802D53A8_arg0 *) arg0)->m98) * 0.5f;
            if (var_ft4 < temp_fv0_5) {
                var_ft4 = temp_fv0_5;
            }
        } else {
            temp_fa0_3 = (((Rec_func_802D53A8_arg0 *) arg0)->m98);
            if (var_ft4 < temp_fa0_3) {
                var_ft4 = temp_fa0_3;
            }
        }
        temp_fv1_3 = (((Rec_func_802D53A8_arg0 *) arg0)->m10);
        if (var_ft4 != temp_fv1_3) {
            var_fa0 = (((Rec_func_802D53A8_arg0 *) arg0)->m18);
            (((Rec_func_802D53A8_arg0 *) arg0)->m88) = (f32) (var_ft4 - temp_fv1_3);
            if (temp_v0 == 1) {
                var_fa0 *= 0.5f;
            } else if (temp_v0 == 2) {
                var_fa0 *= 1.0f;
            }
            temp_fv0_6 = (((Rec_func_802D53A8_arg0 *) arg0)->m88);
            if (temp_fv0_6 > 0.0f) {
                var_fa1_2 = temp_fv0_6;
            } else {
                var_fa1_2 = -temp_fv0_6;
            }
            if ((var_fa0 * 5.0f * arg2) < var_fa1_2) {
                if (temp_fv0_6 > 0.0f) {
                    (((Rec_func_802D53A8_arg0 *) arg0)->m10) = (f32) (temp_fv1_3 + (var_fa0 * arg2));
                } else {
                    (((Rec_func_802D53A8_arg0 *) arg0)->m10) = (f32) (temp_fv1_3 - (var_fa0 * arg2));
                }
            } else {
                (((Rec_func_802D53A8_arg0 *) arg0)->m10) = var_ft4;
            }
        }
        sp178 = var_ft4;
        temp_fv1_4 = (((Rec_func_802D53A8_arg0 *) arg0)->m10);
        temp_fa1_2 = (var_ft4 + (func_803003A4(-(((Rec_func_802D53A8_arg0 *) arg0)->m24), var_fa1_2) * (((Rec_func_802D53A8_arg0 *) arg0)->mC) * 0.5f)) - temp_fv1_4;
        (((Rec_func_802D53A8_arg0 *) arg0)->m10) = (f32) (temp_fv1_4 + (temp_fa1_2 * D_80343214));
        if (((((Rec_func_802D53A8_arg0 *) arg0)->mAA) != 2) || ((((Rec_func_802D53A8_arg0 *) arg0)->m1F) != 0)) {
            sp44 = (sp180 * sp180) - 1.0f;
            func_8022AA40();
            temp_fv1_5 = (((Rec_func_802D53A8_arg0 *) arg0)->m10);
            temp_fa1_3 = (f32) (((f64) unset_f0 * D_80343218) / (f64) temp_fv1_5);
            (((Rec_func_802D53A8_arg0 *) arg0)->m6C) = temp_fa1_3;
            temp_ft5_2 = temp_fv1_5 * (temp_fa1_3 * (((Rec_func_802D53A8_arg0 *) arg0)->m7C)) * D_80343220;
            sp158 = temp_ft5_2;
            func_8022AA40();
            temp_fa1_4 = 1.0f / unset_f0;
            temp_ft5_3 = (((Rec_func_802D53A8_arg0 *) arg0)->m28);
            temp_fa0_4 = (((Rec_func_802D53A8_arg0 *) arg0)->mA4);
            var_fv1_2 = (func_8022AE1C(temp_ft5_2 * temp_fa1_4, temp_fa1_4) - temp_ft5_3) * temp_fa0_4;
            if (temp_fa0_4 < var_fv1_2) {
                var_fv1_2 = temp_fa0_4;
            } else {
                temp_fv0_7 = -temp_fa0_4;
                if (var_fv1_2 < temp_fv0_7) {
                    var_fv1_2 = temp_fv0_7;
                }
            }
            temp_ft4_3 = (((Rec_func_802D53A8_arg0 *) arg0)->mE4);
            temp_fa0_5 = (((Rec_func_802D53A8_arg0 *) arg0)->mE8);
            var_fv0 = (var_fv1_2 - temp_ft4_3) / arg2;
            if (temp_fa0_5 < var_fv0) {
                var_fv0 = temp_fa0_5;
            } else {
                temp_fv1_6 = -temp_fa0_5;
                if (var_fv0 < temp_fv1_6) {
                    var_fv0 = temp_fv1_6;
                }
            }
            temp_fv1_7 = (var_fv0 * arg2) + temp_ft4_3;
            (((Rec_func_802D53A8_arg0 *) arg0)->mE4) = temp_fv1_7;
            temp_fa1_5 = (temp_fv1_7 * arg2) + temp_ft5_3;
            (((Rec_func_802D53A8_arg0 *) arg0)->m84) = temp_fa1_5;
            sp168 = func_803003A4(temp_fa1_5 + D_80343224, temp_fa1_5);
            temp_ft4_4 = (((Rec_func_802D53A8_arg0 *) arg0)->m6C);
            temp_fa0_6 = (func_803003A4((((Rec_func_802D53A8_arg0 *) arg0)->m84)) * D_80343228) / (sp168 * (((Rec_func_802D53A8_arg0 *) arg0)->m10));
            (((Rec_func_802D53A8_arg0 *) arg0)->m70) = temp_fa0_6;
            if (temp_ft4_4 < temp_fa0_6) {
                (((Rec_func_802D53A8_arg0 *) arg0)->m70) = temp_ft4_4;
                func_8022AA40();
            } else {
                temp_fv0_8 = -temp_ft4_4;
                if ((((Rec_func_802D53A8_arg0 *) arg0)->m70) < temp_fv0_8) {
                    (((Rec_func_802D53A8_arg0 *) arg0)->m70) = temp_fv0_8;
                }
                func_8022AA40();
            }
            (((Rec_func_802D53A8_arg0 *) arg0)->m90) = (f32) unset_f0;
            if (sp180 < unset_f0) {
                (((Rec_func_802D53A8_arg0 *) arg0)->m90) = sp180;
            }
            temp_fa0_7 = (((Rec_func_802D53A8_arg0 *) arg0)->m78);
            temp_fv1_8 = (((Rec_func_802D53A8_arg0 *) arg0)->m80);
            temp_fv0_9 = temp_fa0_7 - temp_fv1_8;
            if (temp_fv0_9 > 0.0f) {
                var_fa1_3 = temp_fv0_9;
            } else {
                var_fa1_3 = -temp_fv0_9;
            }
            temp_ft4_5 = (((Rec_func_802D53A8_arg0 *) arg0)->m74) * arg2;
            if (temp_ft4_5 < var_fa1_3) {
                if (temp_fv0_9 > 0.0f) {
                    (((Rec_func_802D53A8_arg0 *) arg0)->m78) = (f32) (temp_fa0_7 - temp_ft4_5);
                } else {
                    (((Rec_func_802D53A8_arg0 *) arg0)->m78) = (f32) (temp_fa0_7 + temp_ft4_5);
                }
            } else {
                (((Rec_func_802D53A8_arg0 *) arg0)->m78) = temp_fv1_8;
            }
            func_8022AA40();
            temp_fa0_8 = (((Rec_func_802D53A8_arg0 *) arg0)->m78);
            var_fa1_4 = (f32) (((f64) unset_f0 * D_80343230) / (f64) (((Rec_func_802D53A8_arg0 *) arg0)->m10));
            if (var_fa1_4 < temp_fa0_8) {
                (((Rec_func_802D53A8_arg0 *) arg0)->m78) = var_fa1_4;
            } else {
                temp_fv0_10 = -var_fa1_4;
                if (temp_fa0_8 < temp_fv0_10) {
                    (((Rec_func_802D53A8_arg0 *) arg0)->m78) = temp_fv0_10;
                }
            }
            temp_fv0_11 = (((Rec_func_802D53A8_arg0 *) arg0)->m64);
            sp138 = 1.5f * (2000.0f - temp_fv0_11) * D_80343238;
            if ((((Rec_func_802D53A8_D_803278B4 *) D_803278B4)->m7168) == 4) {
                sp1342 = -1.5f * temp_fv0_11 * D_80343238;
            } else {
                sp1342 = -1.0f;
            }
            temp_fv1_9 = (((Rec_func_802D53A8_arg0 *) arg0)->m24);
            temp_ft4_6 = sp138 - temp_fv1_9;
            temp_ft5_4 = sp1342 - temp_fv1_9;
            if ((((Rec_func_802D53A8_arg0 *) arg0)->m80) <= 0.0f) {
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
            (((Rec_func_802D53A8_arg0 *) arg0)->m78) = (f32) ((((Rec_func_802D53A8_arg0 *) arg0)->m78) * var_fv1_3);
            temp_fa0_9 = (((Rec_func_802D53A8_arg0 *) arg0)->m78);
            if ((temp_ft4_6 < temp_fa0_9) && ((((Rec_func_802D53A8_arg0 *) arg0)->m80) <= 0.0f)) {
                (((Rec_func_802D53A8_arg0 *) arg0)->m78) = temp_ft4_6;
            } else if ((temp_fa0_9 < temp_ft5_4) && ((((Rec_func_802D53A8_arg0 *) arg0)->m80) >= 0.0f)) {
                (((Rec_func_802D53A8_arg0 *) arg0)->m78) = temp_ft5_4;
            }
            if (var_fa1_4 == 0.0f) {
                var_fa1_4 = D_8034323C;
            }
            (((Rec_func_802D53A8_arg0 *) arg0)->m90) = (f32) ((((Rec_func_802D53A8_arg0 *) arg0)->m90) + ((-(((Rec_func_802D53A8_arg0 *) arg0)->m78) / var_fa1_4) * sp180));
            if (sp180 < (((Rec_func_802D53A8_arg0 *) arg0)->m90)) {
                (((Rec_func_802D53A8_arg0 *) arg0)->m90) = sp180;
            }
            temp_fv0_12 = (((Rec_func_802D53A8_arg0 *) arg0)->m84);
            (((Rec_func_802D53A8_arg0 *) arg0)->m28) = temp_fv0_12;
            temp_fa1_6 = arg2 * -1.0f;
            (((Rec_func_802D53A8_arg0 *) arg0)->m20) = (f32) ((((Rec_func_802D53A8_arg0 *) arg0)->m20) + (temp_fa1_6 * (((Rec_func_802D53A8_arg0 *) arg0)->m70)));
            sp44 = temp_fa1_6;
            temp_fv1_10 = (((Rec_func_802D53A8_arg0 *) arg0)->mF4);
            (((Rec_func_802D53A8_arg0 *) arg0)->m20) = (f32) ((((Rec_func_802D53A8_arg0 *) arg0)->m20) + (D_80343244 * (temp_fv1_10 * 10.0f * arg2 * func_803003A4(temp_fv0_12 + D_80343240, temp_fa1_6))));
            (((Rec_func_802D53A8_arg0 *) arg0)->m24) = (f32) ((((Rec_func_802D53A8_arg0 *) arg0)->m24) + (temp_fa1_6 * (((Rec_func_802D53A8_arg0 *) arg0)->m78)));
            if ((((Rec_func_802D53A8_arg0 *) arg0)->m10) < (((Rec_func_802D53A8_arg0 *) arg0)->m98)) {
                if (temp_fv1_10 > 0.0f) {
                    var_fa1_5 = temp_fv1_10;
                } else {
                    var_fa1_5 = -temp_fv1_10;
                }
                (((Rec_func_802D53A8_arg0 *) arg0)->m24) = (f32) ((((Rec_func_802D53A8_arg0 *) arg0)->m24) + (D_80343244 * (-var_fa1_5 * 10.0f * arg2)));
            }
            temp_fv1_11 = (((Rec_func_802D53A8_arg0 *) arg0)->m24);
            if (sp138 < temp_fv1_11) {
                (((Rec_func_802D53A8_arg0 *) arg0)->m24) = sp138;
            } else if (temp_fv1_11 < sp1342) {
                (((Rec_func_802D53A8_arg0 *) arg0)->m24) = sp1342;
            }
        } else {
            sp104 = (func_803003A4((((Rec_func_802D53A8_arg0 *) arg0)->m24) + D_80343248, temp_fa1_2) * D_8034324C) / (((Rec_func_802D53A8_arg0 *) arg0)->m10);
            temp_ft5_5 = (f64) (func_803003A4((((Rec_func_802D53A8_arg0 *) arg0)->m28) + D_80343250) * sp104);
            sp118 = temp_ft5_5;
            temp_fv0_13 = func_803003A4((((Rec_func_802D53A8_arg0 *) arg0)->m28));
            temp_fv1_12 = (((Rec_func_802D53A8_arg0 *) arg0)->m10);
            temp_fa0_10 = (((Rec_func_802D53A8_arg0 *) arg0)->m98);
            if (temp_fv1_12 < temp_fa0_10) {
                (((Rec_func_802D53A8_arg0 *) arg0)->m90) = (f32) (temp_fv1_12 / temp_fa0_10);
            }
            sp120 = (f64) (temp_fv0_13 * sp104) + (f64) (D_80343254 * ((((Rec_func_802D53A8_arg0 *) arg0)->mF4) * 10.0f * (1.0f - ((((Rec_func_802D53A8_arg0 *) arg0)->m90) / sp180))));
            temp_fa1_7 = 2.0f * arg2;
            temp_fa0_11 = (((Rec_func_802D53A8_arg0 *) arg0)->mEC);
            temp_ft4_7 = (((Rec_func_802D53A8_arg0 *) arg0)->m80) - temp_fa0_11;
            if (temp_fa1_7 < temp_ft4_7) {
                (((Rec_func_802D53A8_arg0 *) arg0)->m80) = (f32) (temp_fa0_11 + temp_fa1_7);
            } else if (temp_ft4_7 < (-2.0f * arg2)) {
                (((Rec_func_802D53A8_arg0 *) arg0)->m80) = (f32) (temp_fa0_11 - temp_fa1_7);
            }
            (((Rec_func_802D53A8_arg0 *) arg0)->mEC) = (((Rec_func_802D53A8_arg0 *) arg0)->m80);
            if ((((Rec_func_802D53A8_arg0 *) arg0)->m80) > 0.0f) {
                (((Rec_func_802D53A8_arg0 *) arg0)->m80) = (f32) ((((Rec_func_802D53A8_arg0 *) arg0)->m80) * D_80343258);
            }
            temp_fv0_14 = (-(((Rec_func_802D53A8_arg0 *) arg0)->m80) * (sp180 - 1.0f)) + 1.0f;
            (((Rec_func_802D53A8_arg0 *) arg0)->m90) = temp_fv0_14;
            temp_ft5_6 = temp_ft5_5 + (f64) ((D_8034325C * temp_fv0_14) / (((Rec_func_802D53A8_arg0 *) arg0)->m10));
            sp118 = temp_ft5_6;
            temp_ft4_8 = (((Rec_func_802D53A8_arg0 *) arg0)->mE4);
            var_fv1_4 = (f64) (((((Rec_func_802D53A8_arg0 *) arg0)->m7C) * (((Rec_func_802D53A8_arg0 *) arg0)->mA4)) - (func_803003A4((((Rec_func_802D53A8_arg0 *) arg0)->m28), temp_fa1_7) * D_80343260));
            temp_fa0_12 = var_fv1_4 - (f64) temp_ft4_8;
            if ((f64) 0.5f < temp_fa0_12) {
                var_fv1_4 = (f64) (temp_ft4_8 + 0.5f);
            } else if (temp_fa0_12 < (f64) -0.5f) {
                var_fv1_4 = (f64) (temp_ft4_8 - 0.5f);
            }
            temp_fv0_15 = (f32) var_fv1_4;
            (((Rec_func_802D53A8_arg0 *) arg0)->mE4) = temp_fv0_15;
            sp18C = (((Rec_func_802D53A8_arg0 *) arg0)->m5C);
            spE8 = (f32) temp_ft5_6;
            spEC = temp_fv0_15;
            spF0 = (f32) sp120;
            sp184 = (((Rec_func_802D53A8_arg0 *) arg0)->m64);
            sp188 = (((Rec_func_802D53A8_arg0 *) arg0)->m60);
            func_80234B80(&spE8);
            if (unset_f0 != 0.0f) {
                spFC = unset_f0;
                func_80234D04(spDC, &spE8, 1.0f / unset_f0);
                temp_fa1_8 = spFC * (0.5f * arg2);
                spF8 = func_803003A4(temp_fa1_8 + D_80343264, temp_fa1_8);
                temp_fv0_16 = func_803003A4((temp_fa1_8));
                func_8022A918(&sp9C, temp_fv0_16 * spDC[0], temp_fv0_16 * spDC[1], temp_fv0_16 * spDC[2], spF8);
                sp94 = 0.0f;
                sp90 = 0.0f;
                sp8C = 0.0f;
                sp68 = 0.0f;
                sp78 = 0.0f;
                sp88 = 0.0f;
                sp98 = 1.0f;
                func_8022A47C(&sp5C, &sp9C);
                math_mtx4Mult(&sp5C, sp4C, &sp5C);
                func_80228E64(sp4C, &sp5C);
            }
            mtxGetPosAndAngles(sp4C, &sp10C, &sp10C, &sp10C, arg0 + 0x20, arg0 + 0x24, arg0 + 0x28);
            if (sp184 > 2000.0f) {
                sp184 = 2000.0f;
            }
            if (sp184 > 1000.0f) {
                func_8022AA40();
                var_fv1_5 = unset_f0 * D_80343270;
            } else {
                var_fv1_5 = D_80343274;
            }
            if (var_fv1_5 < (((Rec_func_802D53A8_arg0 *) arg0)->m24)) {
                (((Rec_func_802D53A8_arg0 *) arg0)->m24) = var_fv1_5;
                func_802CF1FC(sp18C, sp188, sp184, M2C_BITWISE(s32, (((Rec_func_802D53A8_arg0 *) arg0)->m20)), M2C_BITWISE(s32, var_fv1_5), M2C_BITWISE(s32, (((Rec_func_802D53A8_arg0 *) arg0)->m28)), sp4C);
            }
            if ((((Rec_func_802D53A8_D_803278B4 *) D_803278B4)->m7168) == 4) {
                if (sp184 < 1.0f) {
                    sp184 = 1.0f;
                }
                if (sp184 < 500.0f) {
                    func_8022AA40();
                    var_ft4_2 = unset_f0 * D_8034327C;
                } else {
                    var_ft4_2 = D_80343280;
                }
                if ((((Rec_func_802D53A8_arg0 *) arg0)->m24) < var_ft4_2) {
                    (((Rec_func_802D53A8_arg0 *) arg0)->m24) = var_ft4_2;
                    func_802CF1FC(sp18C, sp188, sp184, M2C_BITWISE(s32, (((Rec_func_802D53A8_arg0 *) arg0)->m20)), M2C_BITWISE(s32, var_ft4_2), M2C_BITWISE(s32, (((Rec_func_802D53A8_arg0 *) arg0)->m28)), sp4C);
                }
            }
            (((Rec_func_802D53A8_arg0 *) arg0)->m5C) = sp18C;
            (((Rec_func_802D53A8_arg0 *) arg0)->m60) = sp188;
            (((Rec_func_802D53A8_arg0 *) arg0)->m64) = sp184;
        }
    } else {
        (((Rec_func_802D53A8_arg0 *) arg0)->m10) = 0.0f;
        (((Rec_func_802D53A8_arg0 *) arg0)->m20) = (f32) ((((Rec_func_802D53A8_arg0 *) arg0)->m20) + (arg2 * -1.0f * (((Rec_func_802D53A8_arg0 *) arg0)->m7C)));
        (((Rec_func_802D53A8_arg0 *) arg0)->m24) = (f32) -(((Rec_func_802D53A8_arg0 *) arg0)->m80);
        (((Rec_func_802D53A8_arg0 *) arg0)->m28) = 0.0f;
    }
    if (((((Rec_func_802D53A8_arg0 *) arg0)->mAA) != 2) || ((((Rec_func_802D53A8_arg0 *) arg0)->mA8) != 0) || ((((Rec_func_802D53A8_arg0 *) arg0)->m1F) != 0)) {
        sp18C = (((Rec_func_802D53A8_arg0 *) arg0)->m5C);
        sp188 = (((Rec_func_802D53A8_arg0 *) arg0)->m60);
        sp184 = (((Rec_func_802D53A8_arg0 *) arg0)->m64);
        math_mtx4Identity(sp4C);
        (((Rec_func_802D53A8_arg0 *) arg0)->m5C) = sp18C;
        (((Rec_func_802D53A8_arg0 *) arg0)->m60) = sp188;
        (((Rec_func_802D53A8_arg0 *) arg0)->m64) = sp184;
        mtxRotateAxis(sp4C, (((Rec_func_802D53A8_arg0 *) arg0)->m20), 0x7A);
        mtxRotateAxis(sp4C, (((Rec_func_802D53A8_arg0 *) arg0)->m24), 0x78);
        mtxRotateAxis(sp4C, (((Rec_func_802D53A8_arg0 *) arg0)->m28), 0x79);
    }
    func_8022A0D0(sp4C, 0.0f, (((Rec_func_802D53A8_arg0 *) arg0)->m10) * arg2, 0.0f);
    temp_fv0_17 = func_802AEE88(D_803278B4, (((Rec_func_802D53A8_arg0 *) arg0)->m5C), (((Rec_func_802D53A8_arg0 *) arg0)->m60));
    (((Rec_func_802D53A8_arg0 *) arg0)->m4) = temp_fv0_17;
    (((Rec_func_802D53A8_arg0 *) arg0)->m8) = (f32) ((((Rec_func_802D53A8_arg0 *) arg0)->m64) - temp_fv0_17);
}

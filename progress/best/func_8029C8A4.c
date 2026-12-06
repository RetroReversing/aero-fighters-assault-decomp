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

void func_802297A8(void *, void *, void *); /* matched callee */
void func_802AA418(void *, s32, s32); /* matched callee */
void * func_802AA9B0(s32, s32); /* matched callee */
void * func_802AAAE8(s32, s32); /* matched callee */
f32 func_802AED10(void *); /* matched callee */
void func_802D70FC(void *, f32); /* matched callee */
void func_80318418(void *, s32, s32, s32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK func_8021B240(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8021B4B0(s32, M2C_UNK, f32 *);         /* extern */
M2C_UNK func_8021B6D4(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_80289BDC(void *, M2C_UNK);             /* extern */
M2C_UNK func_80289DF8(void *, f32, M2C_UNK, f32, f32, f32, f32); /* extern */
f32 func_80316B10(f32, f32, void *, M2C_UNK, f32, f32); /* extern */
extern void *D_8032AA74;
extern s32 D_8032B734;
extern f32 D_80340580;
extern f32 D_80340584;
extern f32 D_80340588;

s32 func_8029C8A4(u8 *arg0, f32 arg1, f32 arg2, s32 arg3) {
    f32 sp514;
    s32 sp510;
    M2C_UNK sp4D0;
    M2C_UNK sp490;
    f32 sp48C;
    f32 sp448;
    f32 sp408;
    f32 sp3C8;
    f32 sp388;
    f32 sp348;
    f32 sp308;
    f32 sp2C8;
    f32 sp288;
    f32 sp248;
    f32 sp208;
    f32 sp1C8;
    f32 sp188;
    f32 sp148;
    f32 sp108;
    f32 spC8;
    f32 sp88;
    f32 sp78[3];
    f32 sp48;
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    f32 temp_fv0;
    f32 temp_fv0_10;
    f32 temp_fv0_11;
    f32 temp_fv0_12;
    f32 temp_fv0_13;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv0_8;
    f32 temp_fv0_9;
    s32 temp_v0;
    s32 temp_v0_12;
    s32 temp_v0_15;
    s32 temp_v0_18;
    s32 temp_v0_21;
    s32 temp_v0_24;
    s32 temp_v0_27;
    s32 temp_v0_30;
    s32 temp_v0_33;
    s32 temp_v0_36;
    s32 temp_v0_4;
    s32 temp_v0_9;
    s32 var_v0;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_13;
    void *temp_v0_14;
    void *temp_v0_16;
    void *temp_v0_17;
    void *temp_v0_19;
    void *temp_v0_20;
    void *temp_v0_22;
    void *temp_v0_23;
    void *temp_v0_25;
    void *temp_v0_26;
    void *temp_v0_28;
    void *temp_v0_29;
    void *temp_v0_2;
    void *temp_v0_31;
    void *temp_v0_32;
    void *temp_v0_34;
    void *temp_v0_35;
    void *temp_v0_37;
    void *temp_v0_38;
    void *temp_v0_3;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;

    sp510 = 0;
    sp514 = 0.0f;
    sp48C = func_802AED10(D_8032AA74);
    switch (arg3) {
    case 9:
    case 10:
    case 11:
    case 12:
    case 13:
        sp514 = func_80316B10(arg2, arg1, arg0, 0x41100000, arg2, arg1);
        break;
    case 14:
        if (M2C_FIELD(arg0, f32 *, 0x1480) > 0.0f) {
            temp_fv0 = func_80316B10(arg2, arg1, arg0, 0x3F800000, arg2, arg1);
            sp514 = temp_fv0;
            M2C_FIELD(arg0, f32 *, 0x1480) = (f32) (M2C_FIELD(arg0, f32 *, 0x1480) - temp_fv0);
            if (M2C_FIELD(arg0, f32 *, 0x1480) <= 0.0f) {
                temp_v0 = M2C_FIELD(arg0, s32 *, 0x18);
                if (temp_v0 == 0x28) {
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0x12, 0);
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 0x13, 0);
                } else if (temp_v0 == 0x29) {
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0x14, 0);
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 0x15, 0);
                }
                func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 0xE, &sp490);
                temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_2, s16 *, 0x60) + arg0, &sp4D0);
                func_802297A8(&sp4D0, &sp4D0, &sp490);
                temp_v0_3 = func_802AAAE8(D_8032B734, (s32) &sp4D0);
                M2C_FIELD(arg0, M2C_UNK **, 0x1528) = temp_v0_3;
                if (temp_v0_3 != NULL) {
                    func_802D70FC(temp_v0_3, 10.0f);
                }
            }
        }
        break;
    case 15:
        if (M2C_FIELD(arg0, f32 *, 0x14A4) > 0.0f) {
            temp_fv0_2 = func_80316B10(arg2, arg1, arg0, 0x40800000, arg2, arg1);
            sp514 = temp_fv0_2;
            M2C_FIELD(arg0, f32 *, 0x14A4) = (f32) (M2C_FIELD(arg0, f32 *, 0x14A4) - temp_fv0_2);
            if (M2C_FIELD(arg0, f32 *, 0x14A4) <= 0.0f) {
                temp_v0_4 = M2C_FIELD(arg0, s32 *, 0x18);
                if (temp_v0_4 == 0x28) {
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0x14, 0);
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 0x16, 0);
                } else if (temp_v0_4 == 0x29) {
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0x16, 0);
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 0x18, 0);
                }
                func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 0xF, &sp490);
                temp_v0_5 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_5, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_5, s16 *, 0x60) + arg0, &sp4D0);
                func_802297A8(&sp4D0, &sp4D0, &sp490);
                temp_v0_6 = func_802AAAE8(D_8032B734, (s32) &sp4D0);
                M2C_FIELD(arg0, M2C_UNK **, 0x1528) = temp_v0_6;
                if (temp_v0_6 != NULL) {
                    func_802D70FC(temp_v0_6, 10.0f);
                }
            }
        }
        break;
    case 16:
        if (M2C_FIELD(arg0, f32 *, 0x14A8) > 0.0f) {
            temp_fv0_3 = func_80316B10(arg2, arg1, arg0, 0x40800000, arg2, arg1);
            sp514 = temp_fv0_3;
            M2C_FIELD(arg0, f32 *, 0x14A8) = (f32) (M2C_FIELD(arg0, f32 *, 0x14A8) - temp_fv0_3);
            if (M2C_FIELD(arg0, f32 *, 0x14A8) <= 0.0f) {
                if (M2C_FIELD(arg0, s32 *, 0x18) == 0x28) {
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0x18, 0);
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 0x1A, 0);
                }
                if (M2C_FIELD(arg0, s32 *, 0x18) == 0x29) {
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0x1A, 0);
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 0x1C, 0);
                }
                func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 0x10, &sp490);
                temp_v0_7 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_7, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_7, s16 *, 0x60) + arg0, &sp4D0);
                func_802297A8(&sp4D0, &sp4D0, &sp490);
                temp_v0_8 = func_802AAAE8(D_8032B734, (s32) &sp4D0);
                M2C_FIELD(arg0, M2C_UNK **, 0x1528) = temp_v0_8;
                if (temp_v0_8 != NULL) {
                    func_802D70FC(temp_v0_8, 10.0f);
                }
            }
        }
        break;
    case 17:
        temp_v0_9 = M2C_FIELD(arg0, s32 *, 0x18);
        if (temp_v0_9 == 0x28) {
            if (M2C_FIELD(arg0, f32 *, 0x14AC) > 0.0f) {
                temp_fv0_4 = func_80316B10(arg2, arg1, arg0, 0x40800000, arg2, arg1);
                sp514 = temp_fv0_4;
                M2C_FIELD(arg0, f32 *, 0x14AC) = (f32) (M2C_FIELD(arg0, f32 *, 0x14AC) - temp_fv0_4);
                if (M2C_FIELD(arg0, f32 *, 0x14AC) <= 0.0f) {
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0x1C, 0);
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 0x1E, 0);
                    func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 0x11, &sp490);
                    temp_v0_10 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                    M2C_FIELD(temp_v0_10, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_10, s16 *, 0x60) + arg0, &sp4D0);
                    func_802297A8(&sp4D0, &sp4D0, &sp490);
                    temp_v0_11 = func_802AAAE8(D_8032B734, (s32) &sp4D0);
                    M2C_FIELD(arg0, M2C_UNK **, 0x1528) = temp_v0_11;
                    if (temp_v0_11 != NULL) {
                        func_802D70FC(temp_v0_11, 10.0f);
                    }
                }
            }
        } else if ((temp_v0_9 == 0x29) && (M2C_FIELD(arg0, f32 *, 0x14B0) > 0.0f)) {
            temp_fv0_5 = func_80316B10(arg2, arg1, arg0, 0x40800000, arg2, arg1);
            sp514 = temp_fv0_5;
            M2C_FIELD(arg0, f32 *, 0x14B0) = (f32) (M2C_FIELD(arg0, f32 *, 0x14B0) - temp_fv0_5);
            if (M2C_FIELD(arg0, f32 *, 0x14B0) <= 0.0f) {

            }
        }
        break;
    case 1:
        if (M2C_FIELD(arg0, f32 *, 0x149C) > 0.0f) {
            temp_fv0_6 = func_80316B10(arg2, arg1, arg0, 0x40400000, arg2, arg1);
            sp514 = temp_fv0_6;
            M2C_FIELD(arg0, f32 *, 0x149C) = (f32) (M2C_FIELD(arg0, f32 *, 0x149C) - temp_fv0_6);
            if (M2C_FIELD(arg0, f32 *, 0x149C) <= 0.0f) {
                temp_v0_12 = M2C_FIELD(arg0, s32 *, 0x18);
                if (temp_v0_12 == 0x28) {
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0xF, 0);
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 7, 0);
                    math_mtx4Identity(&sp448);
                    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x1518), 0x26, &sp448);
                } else if (temp_v0_12 == 0x29) {
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0xF, 0);
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 7, 0);
                    math_mtx4Identity(&sp408);
                    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x1518), 0x24, &sp408);
                }
                func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 1, &sp490);
                temp_v0_13 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_13, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_13, s16 *, 0x60) + arg0, &sp4D0);
                func_802297A8(&sp4D0, &sp4D0, &sp490);
                temp_v0_14 = func_802AAAE8(D_8032B734, (s32) &sp4D0);
                M2C_FIELD(arg0, M2C_UNK **, 0x1528) = temp_v0_14;
                if (temp_v0_14 != NULL) {
                    func_802D70FC(temp_v0_14, 10.0f);
                }
            }
        }
        break;
    case 2:
        if (M2C_FIELD(arg0, f32 *, 0x14A0) > 0.0f) {
            temp_fv0_7 = func_80316B10(arg2, arg1, arg0, 0x40400000, arg2, arg1);
            sp514 = temp_fv0_7;
            M2C_FIELD(arg0, f32 *, 0x14A0) = (f32) (M2C_FIELD(arg0, f32 *, 0x14A0) - temp_fv0_7);
            if (M2C_FIELD(arg0, f32 *, 0x14A0) <= 0.0f) {
                temp_v0_15 = M2C_FIELD(arg0, s32 *, 0x18);
                if (temp_v0_15 == 0x28) {
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0xB, 0);
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 3, 0);
                    math_mtx4Identity(&sp3C8);
                    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x1518), 0x22, &sp3C8);
                } else if (temp_v0_15 == 0x29) {
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0xB, 0);
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 3, 0);
                    math_mtx4Identity(&sp388);
                    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x1518), 0x20, &sp388);
                }
                func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 2, &sp490);
                temp_v0_16 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_16, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_16, s16 *, 0x60) + arg0, &sp4D0);
                func_802297A8(&sp4D0, &sp4D0, &sp490);
                temp_v0_17 = func_802AAAE8(D_8032B734, (s32) &sp4D0);
                M2C_FIELD(arg0, M2C_UNK **, 0x1528) = temp_v0_17;
                if (temp_v0_17 != NULL) {
                    func_802D70FC(temp_v0_17, 10.0f);
                }
            }
        }
        break;
    case 7:
        if (M2C_FIELD(arg0, f32 *, 0x1488) > 0.0f) {
            temp_fv0_8 = func_80316B10(arg2, arg1, arg0, 0x40400000, arg2, arg1);
            sp514 = temp_fv0_8;
            M2C_FIELD(arg0, f32 *, 0x1488) = (f32) (M2C_FIELD(arg0, f32 *, 0x1488) - temp_fv0_8);
            if (M2C_FIELD(arg0, f32 *, 0x1488) <= 0.0f) {
                temp_v0_18 = M2C_FIELD(arg0, s32 *, 0x18);
                if (temp_v0_18 == 0x28) {
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 3, 9, 0);
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 1, 0);
                    math_mtx4Identity(&sp348);
                    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x1518), 0x20, &sp348);
                } else if (temp_v0_18 == 0x29) {
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 3, 9, 0);
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 1, 0);
                    math_mtx4Identity(&sp308);
                    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x1518), 0x1E, &sp308);
                }
                func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 7, &sp490);
                temp_v0_19 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_19, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_19, s16 *, 0x60) + arg0, &sp4D0);
                func_802297A8(&sp4D0, &sp4D0, &sp490);
                temp_v0_20 = func_802AAAE8(D_8032B734, (s32) &sp4D0);
                M2C_FIELD(arg0, M2C_UNK **, 0x1528) = temp_v0_20;
                if (temp_v0_20 != NULL) {
                    func_802D70FC(temp_v0_20, 10.0f);
                }
            }
        }
        break;
    case 5:
        if (M2C_FIELD(arg0, f32 *, 0x148C) > 0.0f) {
            temp_fv0_9 = func_80316B10(arg2, arg1, arg0, 0x40400000, arg2, arg1);
            sp514 = temp_fv0_9;
            M2C_FIELD(arg0, f32 *, 0x148C) = (f32) (M2C_FIELD(arg0, f32 *, 0x148C) - temp_fv0_9);
            if (M2C_FIELD(arg0, f32 *, 0x148C) <= 0.0f) {
                temp_v0_21 = M2C_FIELD(arg0, s32 *, 0x18);
                if (temp_v0_21 == 0x28) {
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0xA, 0);
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 2, 0);
                    math_mtx4Identity(&sp2C8);
                    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x1518), 0x21, &sp2C8);
                } else if (temp_v0_21 == 0x29) {
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0xA, 0);
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 2, 0);
                    math_mtx4Identity(&sp288);
                    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x1518), 0x1F, &sp288);
                }
                func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 5, &sp490);
                temp_v0_22 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_22, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_22, s16 *, 0x60) + arg0, &sp4D0);
                func_802297A8(&sp4D0, &sp4D0, &sp490);
                temp_v0_23 = func_802AAAE8(D_8032B734, (s32) &sp4D0);
                M2C_FIELD(arg0, M2C_UNK **, 0x1528) = temp_v0_23;
                if (temp_v0_23 != NULL) {
                    func_802D70FC(temp_v0_23, 10.0f);
                }
            }
        }
        break;
    case 3:
        if (M2C_FIELD(arg0, f32 *, 0x1498) > 0.0f) {
            temp_fv0_10 = func_80316B10(arg2, arg1, arg0, 0x40400000, arg2, arg1);
            sp514 = temp_fv0_10;
            M2C_FIELD(arg0, f32 *, 0x1498) = (f32) (M2C_FIELD(arg0, f32 *, 0x1498) - temp_fv0_10);
            if (M2C_FIELD(arg0, f32 *, 0x1498) <= 0.0f) {
                temp_v0_24 = M2C_FIELD(arg0, s32 *, 0x18);
                if (temp_v0_24 == 0x28) {
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0xC, 0);
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 4, 0);
                    math_mtx4Identity(&sp248);
                    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x1518), 0x23, &sp248);
                } else if (temp_v0_24 == 0x29) {
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0xC, 0);
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 4, 0);
                    math_mtx4Identity(&sp208);
                    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x1518), 0x21, &sp208);
                }
                func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 3, &sp490);
                temp_v0_25 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_25, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_25, s16 *, 0x60) + arg0, &sp4D0);
                func_802297A8(&sp4D0, &sp4D0, &sp490);
                temp_v0_26 = func_802AAAE8(D_8032B734, (s32) &sp4D0);
                M2C_FIELD(arg0, M2C_UNK **, 0x1528) = temp_v0_26;
                if (temp_v0_26 != NULL) {
                    func_802D70FC(temp_v0_26, 10.0f);
                }
            }
        }
        break;
    case 8:
        if (M2C_FIELD(arg0, f32 *, 0x1484) > 0.0f) {
            temp_fv0_11 = func_80316B10(arg2, arg1, arg0, 0x40400000, arg2, arg1);
            sp514 = temp_fv0_11;
            M2C_FIELD(arg0, f32 *, 0x1484) = (f32) (M2C_FIELD(arg0, f32 *, 0x1484) - temp_fv0_11);
            if (M2C_FIELD(arg0, f32 *, 0x1484) <= 0.0f) {
                temp_v0_27 = M2C_FIELD(arg0, s32 *, 0x18);
                if (temp_v0_27 == 0x28) {
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0xD, 0);
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 5, 0);
                    math_mtx4Identity(&sp1C8);
                    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x1518), 0x24, &sp1C8);
                } else if (temp_v0_27 == 0x29) {
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0xD, 0);
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 5, 0);
                    math_mtx4Identity(&sp188);
                    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x1518), 0x22, &sp188);
                }
                func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 8, &sp490);
                temp_v0_28 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_28, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_28, s16 *, 0x60) + arg0, &sp4D0);
                func_802297A8(&sp4D0, &sp4D0, &sp490);
                temp_v0_29 = func_802AAAE8(D_8032B734, (s32) &sp4D0);
                M2C_FIELD(arg0, M2C_UNK **, 0x1528) = temp_v0_29;
                if (temp_v0_29 != NULL) {
                    func_802D70FC(temp_v0_29, 10.0f);
                }
            }
        }
        break;
    case 6:
        if (M2C_FIELD(arg0, f32 *, 0x1490) > 0.0f) {
            temp_fv0_12 = func_80316B10(arg2, arg1, arg0, 0x40400000, arg2, arg1);
            sp514 = temp_fv0_12;
            M2C_FIELD(arg0, f32 *, 0x1490) = (f32) (M2C_FIELD(arg0, f32 *, 0x1490) - temp_fv0_12);
            if (M2C_FIELD(arg0, f32 *, 0x1490) <= 0.0f) {
                temp_v0_30 = M2C_FIELD(arg0, s32 *, 0x18);
                if (temp_v0_30 == 0x28) {
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0xE, 0);
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 6, 0);
                    math_mtx4Identity(&sp148);
                    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x1518), 0x25, &sp148);
                } else if (temp_v0_30 == 0x29) {
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0xE, 0);
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 6, 0);
                    math_mtx4Identity(&sp108);
                    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x1518), 0x23, &sp108);
                }
                func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 6, &sp490);
                temp_v0_31 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_31, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_31, s16 *, 0x60) + arg0, &sp4D0);
                func_802297A8(&sp4D0, &sp4D0, &sp490);
                temp_v0_32 = func_802AAAE8(D_8032B734, (s32) &sp4D0);
                M2C_FIELD(arg0, M2C_UNK **, 0x1528) = temp_v0_32;
                if (temp_v0_32 != NULL) {
                    func_802D70FC(temp_v0_32, 10.0f);
                }
            }
        }
        break;
    case 4:
        if (M2C_FIELD(arg0, f32 *, 0x1494) > 0.0f) {
            temp_fv0_13 = func_80316B10(arg2, arg1, arg0, 0x40400000, arg2, arg1);
            sp514 = temp_fv0_13;
            M2C_FIELD(arg0, f32 *, 0x1494) = (f32) (M2C_FIELD(arg0, f32 *, 0x1494) - temp_fv0_13);
            if (M2C_FIELD(arg0, f32 *, 0x1494) <= 0.0f) {
                temp_v0_33 = M2C_FIELD(arg0, s32 *, 0x18);
                if (temp_v0_33 == 0x28) {
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0x10, 0);
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 8, 0);
                    math_mtx4Identity(&spC8);
                    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x1518), 0x27, &spC8);
                } else if (temp_v0_33 == 0x29) {
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 3, 0x10, 0);
                    func_8021B240(M2C_FIELD(arg0, s32 *, 0x1518), 2, 8, 0);
                    math_mtx4Identity(&sp88);
                    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x1518), 0x25, &sp88);
                }
                func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 4, &sp490);
                temp_v0_34 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
                M2C_FIELD(temp_v0_34, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0_34, s16 *, 0x60) + arg0, &sp4D0);
                func_802297A8(&sp4D0, &sp4D0, &sp490);
                temp_v0_35 = func_802AAAE8(D_8032B734, (s32) &sp4D0);
                M2C_FIELD(arg0, M2C_UNK **, 0x1528) = temp_v0_35;
                if (temp_v0_35 != NULL) {
                    func_802D70FC(temp_v0_35, 10.0f);
                }
            }
        }
        break;
    }
    var_v0 = 0;
    M2C_FIELD(arg0, f32 *, 0x4C) = (f32) (M2C_FIELD(arg0, f32 *, 0x4C) - sp514);
    if ((0.5f * M2C_FIELD(arg0, f32 *, 0x48)) != 0.0f) {
        var_v0 = 1;
    }
    if (var_v0 != 0) {
        var_v0 = (M2C_FIELD(arg0, u8 *, 0x14C0) != 0) == 0;
    }
    if (M2C_FIELD(arg0, f32 *, 0x4C) <= (f32) var_v0) {
        M2C_FIELD(arg0, u8 *, 0x14C0) = 1U;
        M2C_FIELD(arg0, f32 *, 0x14C4) = sp48C;
    }
    if (M2C_FIELD(arg0, f32 *, 0x4C) <= 0.0f) {
        func_80318418(arg0, (s32) &sp44, (s32) &sp40, (s32) &sp3C);
        math_mtx4Identity(&sp48);
        sp78[0] = sp44;
        sp78[1] = sp40;
        sp78[2] = sp3C;
        temp_v0_36 = M2C_FIELD(arg0, s32 *, 0x18);
        if (temp_v0_36 == 0x28) {
            M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
            func_802AA418((void *) D_8032B734, (s32) arg0, M2C_FIELD(arg0, s32 *, 0x14C8));
            M2C_FIELD(arg0, s32 *, 0x2F8) = 0;
            M2C_FIELD(arg0, s32 *, 0x2FC) = 0;
            if (M2C_FIELD(arg0, M2C_UNK **, 0x2F0) == NULL) {
                temp_v0_37 = func_802AA9B0(D_8032B734, (s32) &sp48);
                M2C_FIELD(arg0, M2C_UNK **, 0x2F0) = temp_v0_37;
                if (temp_v0_37 != NULL) {
                    func_80289BDC(temp_v0_37, 0x42480000);
                    func_80289DF8(M2C_FIELD(arg0, M2C_UNK **, 0x2F0), 1.0f, 0x3F800000, D_80340580, D_80340580, D_80340580, 1.0f);
                }
            }
            M2C_FIELD(arg0, f32 *, 0x14CC) = (f32) (sp48C + 30.0f);
        } else if (temp_v0_36 == 0x29) {
            M2C_FIELD(arg0, f32 *, 0x4C) = 2.0f;
            if (M2C_FIELD(arg0, M2C_UNK **, 0x2F4) == NULL) {
                temp_v0_38 = func_802AA9B0(D_8032B734, (s32) &sp48);
                M2C_FIELD(arg0, M2C_UNK **, 0x2F4) = temp_v0_38;
                if (temp_v0_38 != NULL) {
                    func_80289BDC(temp_v0_38, 0x42480000);
                    func_80289DF8(M2C_FIELD(arg0, M2C_UNK **, 0x2F4), D_80340584, 0x3F800000, D_80340588, D_80340584, 1.0f, D_80340584);
                }
                M2C_FIELD(arg0, s8 *, 0x14BA) = 1;
            }
        }
        sp510 = M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    return sp510;
}

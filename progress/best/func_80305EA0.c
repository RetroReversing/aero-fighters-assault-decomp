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

void func_802297A8();
void func_80289A98();
void * func_802AA9B0();
s32 func_802AEFA8();
s32 func_802AF1D4();
void func_802CF148();
void func_8030717C();
void func_80318418();
void func_803205B4(void *, f32, f32, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
s32 func_80200B20(s32, s32, f32);               /* extern */
s32 func_80213BA8(s32, f32, f32, f32, f32, s32 *, s32 *, s32 *); /* extern */
s32 func_8021B240();
s32 func_8021B6D4();
s32 func_8022A0D0(f32 *, f32, f32, f32);        /* extern */
s32 func_80289BDC();
s32 func_80289DF8(s8 *, s32, s32, s32, f32, f32, f32); /* extern */
void *func_802AAB50();
s32 func_803070F0();
s32 func_80307368();
s32 func_803083BC(f32, void *, void *, s32, f32); /* extern */
s32 func_80317114();
extern s8 *D_8032A9A4;
extern void *D_8032A9A8;
extern s32 D_8032A9AC;
extern void *D_8032A9B0;
extern void *D_8032A9B4;
extern void *D_8032A9B8;
extern void *D_8032A9BC;
extern s32 D_8032B734;
extern f32 D_80346260;
extern f64 D_80346268;
extern f64 D_80346270;
extern f64 D_80346278;
extern f64 D_80346280;
extern f64 D_80346288;
extern f64 D_80346290;
extern f64 D_80346298;
extern f64 D_803462A0;
extern f64 D_803462A8;
extern f64 D_803462B0;
extern f64 D_803462B8;
extern f64 D_803462C0;
extern f64 D_803462C8;
extern f64 D_803462D0;
extern f64 D_803462D8;
extern f64 D_803462E0;
extern f32 D_803462E8;
extern f32 D_803462EC;
extern f32 D_803462F0;

void func_80305EA0(u8 *arg0, f32 arg1, f32 arg2) {
    f32 sp1DC;
    s32 sp194;
    s32 sp154;
    s32 sp114;
    f32 sp10C;
    s32 spD4;
    f32 spD0;
    f32 spCC;
    f32 spC8;
    f32 spC4;
    f32 spC0;
    f32 spBC;
    f32 spB8;
    f32 spB4;
    f32 spB0;
    s32 spAC;
    s32 spA8;
    s32 spA4;
    s32 spA0;
    s32 sp9C;
    s32 sp98;
    f32 sp94;
    f32 sp90;
    f32 sp8C;
    f32 sp4C;
    s32 sp48;
    f32 temp_fa0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f64 temp_fv0_3;
    s32 temp_a1;
    s32 temp_v0_20;
    s32 var_t0;
    s32 var_v0_2;
    s32 var_v1;
    s8 *temp_v0_9;
    u8 var_v0;
    void *temp_v0;
    void *temp_v0_10;
    void *temp_v0_11;
    void *temp_v0_12;
    void *temp_v0_13;
    void *temp_v0_14;
    void *temp_v0_15;
    void *temp_v0_16;
    void *temp_v0_17;
    void *temp_v0_18;
    void *temp_v0_19;
    void *temp_v0_21;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;
    void *temp_v0_6;
    void *temp_v0_7;
    void *temp_v0_8;

    var_v0 = M2C_FIELD(arg0, u8 *, 0x364);
    if (var_v0 == 1) {
        temp_v0 = M2C_FIELD(arg0, s32 **, 0x27C);
        temp_v0_2 = M2C_FIELD(arg0, s32 **, 0x27C);
        M2C_FIELD(arg0, f32 *, 0xAC) = M2C_FIELD(temp_v0, f32 (**)(void *), 0x3C)(M2C_FIELD(temp_v0, s16 *, 0x38) + arg0 + 0x1A4);
        temp_v0_3 = M2C_FIELD(arg0, s32 **, 0x27C);
        M2C_FIELD(arg0, f32 *, 0xB4) = M2C_FIELD(temp_v0_2, f32 (**)(void *), 0x4C)(M2C_FIELD(temp_v0_2, s16 *, 0x48) + arg0 + 0x1A4);
        M2C_FIELD(arg0, f32 *, 0xB0) = M2C_FIELD(temp_v0_3, f32 (**)(void *), 0x44)(M2C_FIELD(temp_v0_3, s16 *, 0x40) + arg0 + 0x1A4);
        if (M2C_FIELD(arg0, f32 *, 0x368) >= 1.0f) {
            M2C_FIELD(arg0, u8 *, 0x364) = 2U;
            M2C_FIELD(arg0, f32 *, 0x368) = 1.0f;
            func_80317114(arg0, 0x24, 0x3F63D70A, 0xFF, 0xFF);
        }
        temp_fv1 = M2C_FIELD(arg0, f32 *, 0xAC);
        if (temp_fv1 <= 5.0f) {
            temp_v0_4 = M2C_FIELD(arg0, s32 **, 0x27C);
            M2C_FIELD(temp_v0_4, s32 (**)(void *, f32), 0x9C)(M2C_FIELD(temp_v0_4, s16 *, 0x98) + arg0 + 0x1A4, temp_fv1);
            M2C_FIELD(arg0, f32 *, 0x368) += (D_80346260 * arg2);
        } else {
            temp_v0_5 = M2C_FIELD(arg0, s32 **, 0x27C);
            sp1DC = temp_fv1;
            M2C_FIELD(temp_v0_5, s32 (**)(void *, f32), 0x9C)(M2C_FIELD(temp_v0_5, s16 *, 0x98) + arg0 + 0x1A4, 50.0f);
            temp_fv0 = (temp_fv1 / M2C_FIELD(arg0, f32 *, 0x378)) + 0.5f;
            M2C_FIELD(arg0, f32 *, 0x368) = (f32) (1.0f - temp_fv0);
            if (temp_fv0 > 1.0f) {
                M2C_FIELD(arg0, f32 *, 0x368) = 0.0f;
            }
        }
        func_80200B20(M2C_FIELD(arg0, s32 *, 4), 0xC, M2C_FIELD(arg0, f32 *, 0x368));
        if (M2C_FIELD(arg0, f32 *, 0x368) == 1.0f) {
            M2C_FIELD(arg0, f32 *, 0x368) = 0.0f;
        }
        var_v0 = M2C_FIELD(arg0, u8 *, 0x364);
    }
    if (var_v0 == 2) {
        temp_v0_6 = M2C_FIELD(arg0, s32 **, 0x27C);
        M2C_FIELD(arg0, f32 *, 0xAC) = 0.0f;
        temp_v0_7 = M2C_FIELD(arg0, s32 **, 0x27C);
        M2C_FIELD(arg0, f32 *, 0xB4) = M2C_FIELD(temp_v0_6, f32 (**)(void *), 0x4C)(M2C_FIELD(temp_v0_6, s16 *, 0x48) + arg0 + 0x1A4);
        temp_fa0 = M2C_FIELD(arg0, f32 *, 0x370);
        temp_fv1_2 = M2C_FIELD(arg0, f32 *, 0x374);
        M2C_FIELD(arg0, f32 *, 0xB0) = M2C_FIELD(temp_v0_7, f32 (**)(void *), 0x44)(M2C_FIELD(temp_v0_7, s16 *, 0x40) + arg0 + 0x1A4);
        if (temp_fa0 < temp_fv1_2) {
            M2C_FIELD(arg0, f32 *, 0x370) = (f32) (temp_fa0 + (2.0f * arg2));
        } else if (temp_fv1_2 < temp_fa0) {
            M2C_FIELD(arg0, f32 *, 0x370) = (f32) (temp_fa0 - (2.0f * arg2));
        }
        if (M2C_FIELD(arg0, f32 *, 0x374) == 0.0f) {
            temp_fv0_2 = (1.0f - M2C_FIELD(arg0, f32 *, 0x368)) * 20.0f;
            if (M2C_FIELD(arg0, f32 *, 0x370) < temp_fv0_2) {
                M2C_FIELD(arg0, f32 *, 0x370) = temp_fv0_2;
            }
        }
        temp_fv0_3 = (f64) M2C_FIELD(arg0, f32 *, 0x368);
        if (temp_fv0_3 < D_80346268) {
            func_803083BC(M2C_FIELD(arg0, f32 *, 0x370), arg0, arg0 + 0x394, 0x20, M2C_FIELD(arg0, f32 *, 0x370));
        } else if (temp_fv0_3 < D_80346270) {
            func_803083BC(M2C_FIELD(arg0, f32 *, 0x370), arg0, arg0 + 0x39C, 0x38, M2C_FIELD(arg0, f32 *, 0x370));
        } else if (temp_fv0_3 < D_80346278) {
            func_803083BC(M2C_FIELD(arg0, f32 *, 0x370), arg0, arg0 + 0x3A4, 0x38, M2C_FIELD(arg0, f32 *, 0x370));
        } else if (temp_fv0_3 < D_80346280) {
            func_803083BC(M2C_FIELD(arg0, f32 *, 0x370), arg0, arg0 + 0x3AC, 0x38, M2C_FIELD(arg0, f32 *, 0x370));
        } else if (temp_fv0_3 < D_80346288) {
            func_803083BC(M2C_FIELD(arg0, f32 *, 0x370), arg0, arg0 + 0x3B4, 0x38, M2C_FIELD(arg0, f32 *, 0x370));
        } else if (temp_fv0_3 < D_80346290) {
            func_803083BC(M2C_FIELD(arg0, f32 *, 0x370), arg0, arg0 + 0x3BC, 0x20, M2C_FIELD(arg0, f32 *, 0x370));
        } else if (temp_fv0_3 < D_80346298) {
            func_803083BC(M2C_FIELD(arg0, f32 *, 0x370), arg0, arg0 + 0x3C4, 0x38, M2C_FIELD(arg0, f32 *, 0x370));
        } else if (temp_fv0_3 < D_803462A0) {
            func_803083BC(M2C_FIELD(arg0, f32 *, 0x370), arg0, arg0 + 0x3CC, 0x38, M2C_FIELD(arg0, f32 *, 0x370));
        } else if (temp_fv0_3 < D_803462A8) {
            func_803083BC(M2C_FIELD(arg0, f32 *, 0x370), arg0, arg0 + 0x3D4, 0x38, M2C_FIELD(arg0, f32 *, 0x370));
        } else if (temp_fv0_3 < D_803462B0) {
            func_803083BC(M2C_FIELD(arg0, f32 *, 0x370), arg0, arg0 + 0x3DC, 0x20, M2C_FIELD(arg0, f32 *, 0x370));
        } else if (temp_fv0_3 < D_803462B8) {
            func_803083BC(M2C_FIELD(arg0, f32 *, 0x370), arg0, arg0 + 0x3E4, 0x38, M2C_FIELD(arg0, f32 *, 0x370));
        } else if (temp_fv0_3 < D_803462C0) {
            func_803083BC(M2C_FIELD(arg0, f32 *, 0x370), arg0, arg0 + 0x3EC, 0x38, M2C_FIELD(arg0, f32 *, 0x370));
        } else if (temp_fv0_3 < D_803462C8) {
            func_803083BC(M2C_FIELD(arg0, f32 *, 0x370), arg0, arg0 + 0x3F4, 0x38, M2C_FIELD(arg0, f32 *, 0x370));
        } else if (temp_fv0_3 < D_803462D0) {
            func_803083BC(M2C_FIELD(arg0, f32 *, 0x370), arg0, arg0 + 0x3FC, 0x20, M2C_FIELD(arg0, f32 *, 0x370));
        } else if (temp_fv0_3 < D_803462D8) {
            func_803083BC(M2C_FIELD(arg0, f32 *, 0x370), arg0, arg0 + 0x404, 0x38, M2C_FIELD(arg0, f32 *, 0x370));
        } else if (temp_fv0_3 < D_803462E0) {
            func_803083BC(M2C_FIELD(arg0, f32 *, 0x370), arg0, arg0 + 0x40C, 0x38, M2C_FIELD(arg0, f32 *, 0x370));
        } else {
            func_803083BC(M2C_FIELD(arg0, f32 *, 0x370), arg0, arg0 + 0x414, 0x38, M2C_FIELD(arg0, f32 *, 0x370));
        }
        func_80200B20(M2C_FIELD(arg0, s32 *, 4), 4, M2C_FIELD(arg0, f32 *, 0x368));
        M2C_FIELD(arg0, f32 *, 0x368) += (D_803462E8 * M2C_FIELD(arg0, f32 *, 0x370) * arg2);
        if (M2C_FIELD(arg0, f32 *, 0x368) >= 1.0f) {
            if (M2C_FIELD(arg0, u8 *, 0x470) != 0) {
                M2C_FIELD(arg0, u8 *, 0x364) = 6U;
                func_80317114(arg0, 0xFF, 0x3F800000, 0xFF, 0xFF);
                if (D_8032A9A4 == NULL) {
                    temp_v0_8 = M2C_FIELD(arg0, s32 **, 0x1A0);
                    M2C_FIELD(temp_v0_8, s32 (**)(void *, s32 *), 0x64)(M2C_FIELD(temp_v0_8, s16 *, 0x60) + arg0, &sp194);
                    temp_v0_9 = func_802AA9B0(D_8032B734, (s32) &sp194);
                    D_8032A9A4 = temp_v0_9;
                    if (temp_v0_9 != NULL) {
                        func_80289BDC(temp_v0_9, 0x42480000);
                        func_80289DF8(D_8032A9A4, 0x3F800000, 0x3F59999A, 0, 0.0f, 0.0f, 0.0f);
                    }
                }
            }
            M2C_FIELD(arg0, f32 *, 0x368) = 0.0f;
        } else {
            D_8032A9A4 = NULL;
            D_8032A9A8 = NULL;
        }
    } else if (var_v0 == 6) {
        var_v0_2 = D_8032A9AC;
        if (var_v0_2 == 0) {
            var_v0_2 = M2C_FIELD(arg0, s32 *, 0x46C);
            D_8032A9AC = var_v0_2;
        }
        if (var_v0_2 == 1) {
            func_80200B20(M2C_FIELD(arg0, s32 *, 4), 9, M2C_FIELD(arg0, f32 *, 0x368));
            var_v0_2 = D_8032A9AC;
        }
        if (var_v0_2 == 2) {
            func_80200B20(M2C_FIELD(arg0, s32 *, 4), 0xA, M2C_FIELD(arg0, f32 *, 0x368));
            var_v0_2 = D_8032A9AC;
        }
        if (var_v0_2 == 3) {
            func_80200B20(M2C_FIELD(arg0, s32 *, 4), 8, M2C_FIELD(arg0, f32 *, 0x368));
            var_v0_2 = D_8032A9AC;
        }
        if (var_v0_2 == 4) {
            func_80200B20(M2C_FIELD(arg0, s32 *, 4), 0xB, M2C_FIELD(arg0, f32 *, 0x368));
        }
        M2C_FIELD(arg0, f32 *, 0x368) += (D_803462EC * M2C_FIELD(arg0, f32 *, 0x370) * arg2);
        if (D_8032A9A4 != NULL) {
            temp_v0_10 = M2C_FIELD(arg0, s32 **, 0x1A0);
            M2C_FIELD(temp_v0_10, s32 (**)(void *, s32 *), 0x64)(M2C_FIELD(temp_v0_10, s16 *, 0x60) + arg0, &sp154);
            func_80289A98(D_8032A9A4, &sp154);
        }
        if ((M2C_FIELD(arg0, f32 *, 0x368) > 1.0f) && (D_8032A9A8 == NULL)) {
            M2C_FIELD(arg0, u8 *, 0x364) = 7U;
            M2C_FIELD(arg0, f32 *, 0x368) = 1.0f;
            M2C_FIELD(D_8032A9A4, s16 *, 0x1890) = 0;
            temp_v0_11 = func_802AAB50(D_8032B734, &sp154);
            D_8032A9A8 = temp_v0_11;
            if (temp_v0_11 != NULL) {
                func_803205B4(temp_v0_11, 75.0f, 75.0f, 50.0f);
            }
        }
    } else if (var_v0 == 7) {
        if ((D_8032A9A8 != NULL) && (M2C_FIELD(D_8032A9A8, u8 *, 0x30D) == 0)) {
            M2C_FIELD(arg0, u8 *, 0x364) = 0U;
        }
    } else if (var_v0 == 0) {
        M2C_FIELD(arg0, s8 *, 0x19B) = 1;
        M2C_FIELD(arg0, f32 *, 0x4C) = 0.0f;
    }
    if (((M2C_FIELD(arg0, f32 *, 0x37C) < arg1) && (M2C_FIELD(arg0, u8 *, 0x47E) == 0) && (M2C_FIELD(arg0, u8 *, 0x481) == 0)) || (M2C_FIELD(arg0, u8 *, 0xE0C) != 0)) {
        M2C_FIELD(arg0, u8 *, 0x481) = 1U;
        M2C_FIELD(arg0, s32 *, 0x48C) = 5;
        M2C_FIELD(arg0, s8 **, 0x484) = (s8 *) (arg0 + 0x47E);
        M2C_FIELD(arg0, f32 *, 0x488) = 0.0f;
        func_80307368(arg0, 1);
    }
    if ((((M2C_FIELD(arg0, f32 *, 0x37C) + 20.0f) < arg1) && (M2C_FIELD(arg0, u8 *, 0x47D) == 0) && (M2C_FIELD(arg0, u8 *, 0x481) == 0)) || (M2C_FIELD(arg0, u8 *, 0xE0C) != 0)) {
        M2C_FIELD(arg0, u8 *, 0x481) = 1U;
        M2C_FIELD(arg0, s32 *, 0x48C) = 0;
        M2C_FIELD(arg0, s8 **, 0x484) = (s8 *) (arg0 + 0x47D);
        M2C_FIELD(arg0, f32 *, 0x488) = 0.0f;
        func_80307368(arg0, 1);
    }
    if ((((M2C_FIELD(arg0, f32 *, 0x37C) + 50.0f) < arg1) && (M2C_FIELD(arg0, u8 *, 0x480) == 0) && (M2C_FIELD(arg0, u8 *, 0x481) == 0)) || (M2C_FIELD(arg0, u8 *, 0xE0C) != 0)) {
        M2C_FIELD(arg0, u8 *, 0x481) = 1U;
        M2C_FIELD(arg0, s32 *, 0x48C) = 3;
        M2C_FIELD(arg0, s8 **, 0x484) = (s8 *) (arg0 + 0x480);
        M2C_FIELD(arg0, f32 *, 0x488) = 0.0f;
        func_803070F0(arg0, 1);
    }
    if ((((M2C_FIELD(arg0, f32 *, 0x37C) + 55.0f) < arg1) && (M2C_FIELD(arg0, u8 *, 0x47F) == 0) && (M2C_FIELD(arg0, u8 *, 0x481) == 0)) || (M2C_FIELD(arg0, u8 *, 0xE0C) != 0)) {
        M2C_FIELD(arg0, u8 *, 0x481) = 1U;
        M2C_FIELD(arg0, s32 *, 0x48C) = 1;
        M2C_FIELD(arg0, s8 **, 0x484) = (s8 *) (arg0 + 0x47F);
        M2C_FIELD(arg0, f32 *, 0x488) = 0.0f;
        func_8021B240(M2C_FIELD(arg0, s32 *, 4), 2, 2, 0);
        func_803070F0(arg0, 1);
    }
    if (M2C_FIELD(arg0, u8 *, 0x481) != 0) {
        func_80200B20(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 0x48C), M2C_FIELD(arg0, f32 *, 0x488));
        M2C_FIELD(arg0, f32 *, 0x488) += (D_803462F0 * arg2);
        if (M2C_FIELD(arg0, f32 *, 0x488) >= 1.0f) {
            M2C_FIELD(arg0, u8 *, 0x481) = 0U;
            *M2C_FIELD(arg0, s8 **, 0x484) = 1;
            func_80307368(arg0, 0);
            func_803070F0(arg0, 0);
        }
    }
    temp_v0_12 = M2C_FIELD(arg0, s32 **, 0x1A0);
    M2C_FIELD(temp_v0_12, s32 (**)(void *, s32 *), 0x64)(M2C_FIELD(temp_v0_12, s16 *, 0x60) + arg0, &spD4);
    func_8030717C((s32) arg0, (s32) &spD4);
    func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 1, &sp114);
    func_802297A8(&spD4, &spD4, &sp114);
    func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 0x12, &sp114);
    func_802297A8(&spD4, &spD4, &sp114);
    func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 0x13, &sp114);
    func_802297A8(&spD4, &spD4, &sp114);
    func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 0x14, &sp114);
    func_802297A8(&spD4, &spD4, &sp114);
    if (sp10C > 10.0f) {
        D_8032A9B0 = NULL;
    }
    if ((D_8032A9B0 == NULL) && (sp10C < 10.0f)) {
        func_802CF148(&spD4, &spD0, &spCC, &spC8, &spC4, &spC0, &spBC);
        sp10C += 13.0f;
        temp_v0_13 = func_802AAB50(D_8032B734, &spD4);
        D_8032A9B0 = temp_v0_13;
        if (temp_v0_13 != NULL) {
            func_803205B4(temp_v0_13, 15.0f, 20.0f, 10.0f);
        }
    }
    temp_v0_14 = M2C_FIELD(arg0, s32 **, 0x1A0);
    M2C_FIELD(temp_v0_14, s32 (**)(void *, s32 *), 0x64)(M2C_FIELD(temp_v0_14, s16 *, 0x60) + arg0, &spD4);
    func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 1, &sp114);
    func_802297A8(&spD4, &spD4, &sp114);
    func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 0x1E, &sp114);
    func_802297A8(&spD4, &spD4, &sp114);
    func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 0x1F, &sp114);
    func_802297A8(&spD4, &spD4, &sp114);
    func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 0x20, &sp114);
    func_802297A8(&spD4, &spD4, &sp114);
    if (sp10C > 10.0f) {
        D_8032A9B4 = NULL;
    }
    if ((D_8032A9B4 == NULL) && (sp10C < 10.0f)) {
        func_802CF148(&spD4, &spD0, &spCC, &spC8, &spC4, &spC0, &spBC);
        sp10C += 13.0f;
        temp_v0_15 = func_802AAB50(D_8032B734, &spD4);
        D_8032A9B4 = temp_v0_15;
        if (temp_v0_15 != NULL) {
            func_803205B4(temp_v0_15, 15.0f, 20.0f, 10.0f);
        }
    }
    temp_v0_16 = M2C_FIELD(arg0, s32 **, 0x1A0);
    M2C_FIELD(temp_v0_16, s32 (**)(void *, s32 *), 0x64)(M2C_FIELD(temp_v0_16, s16 *, 0x60) + arg0, &spD4);
    func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 1, &sp114);
    func_802297A8(&spD4, &spD4, &sp114);
    func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 0x18, &sp114);
    func_802297A8(&spD4, &spD4, &sp114);
    func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 0x19, &sp114);
    func_802297A8(&spD4, &spD4, &sp114);
    func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 0x1A, &sp114);
    func_802297A8(&spD4, &spD4, &sp114);
    if (sp10C > 10.0f) {
        D_8032A9B8 = NULL;
    }
    if ((D_8032A9B8 == NULL) && (sp10C < 10.0f)) {
        func_802CF148(&spD4, &spD0, &spCC, &spC8, &spC4, &spC0, &spBC);
        sp10C += 13.0f;
        temp_v0_17 = func_802AAB50(D_8032B734, &spD4);
        D_8032A9B8 = temp_v0_17;
        if (temp_v0_17 != NULL) {
            func_803205B4(temp_v0_17, 15.0f, 20.0f, 10.0f);
        }
    }
    temp_v0_18 = M2C_FIELD(arg0, s32 **, 0x1A0);
    M2C_FIELD(temp_v0_18, s32 (**)(void *, s32 *), 0x64)(M2C_FIELD(temp_v0_18, s16 *, 0x60) + arg0, &spD4);
    func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 1, &sp114);
    func_802297A8(&spD4, &spD4, &sp114);
    func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 0x24, &sp114);
    func_802297A8(&spD4, &spD4, &sp114);
    func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 0x25, &sp114);
    func_802297A8(&spD4, &spD4, &sp114);
    func_8021B6D4(M2C_FIELD(arg0, s32 *, 4), 0x26, &sp114);
    func_802297A8(&spD4, &spD4, &sp114);
    if (sp10C > 10.0f) {
        D_8032A9BC = NULL;
    }
    if ((D_8032A9BC == NULL) && (sp10C < 10.0f)) {
        func_802CF148(&spD4, &spD0, &spCC, &spC8, &spC4, &spC0, &spBC);
        sp10C += 13.0f;
        temp_v0_19 = func_802AAB50(D_8032B734, &spD4);
        D_8032A9BC = temp_v0_19;
        if (temp_v0_19 != NULL) {
            func_803205B4(temp_v0_19, 15.0f, 20.0f, 10.0f);
        }
    }
    temp_fv0_4 = M2C_FIELD(arg0, f32 *, 0x490);
    if (temp_fv0_4 < arg1) {
        M2C_FIELD(arg0, f32 *, 0x490) = (f32) (temp_fv0_4 + 5.0f);
        func_80318418(arg0, (s32) &spB8, (s32) &spB4, (s32) &spB0);
        spB0 += 36.0f;
        temp_v0_20 = func_80213BA8(func_802AEFA8((void *) D_8032B734), spB8, spB4, spB0, 90.0f, &spA8, &spA4, &spA0);
        spAC = temp_v0_20;
        if (temp_v0_20 >= 3) {
            sp98 = -1;
            var_t0 = 0;
            if (temp_v0_20 > 0) {
                var_v1 = 0;
                do {
                    temp_a1 = *(s32 *)(spA8 + var_v1);
                    if (sp98 != temp_a1) {
                        sp98 = temp_a1;
                        temp_fv0_5 = 90.0f * *(s32 *)(spA4 + var_v1);
                        temp_v0_21 = spA0 + (var_t0 * 0xC);
                        sp94 = (temp_fv0_5 * M2C_FIELD(temp_v0_21, f32 *, 0)) + spB8;
                        sp90 = (temp_fv0_5 * M2C_FIELD(temp_v0_21, f32 *, 4)) + spB4;
                        sp9C = var_t0;
                        sp48 = var_v1;
                        sp8C = (temp_fv0_5 * M2C_FIELD(temp_v0_21, f32 *, 8)) + spB0;
                        math_mtx4Identity(&sp4C);
                        func_8022A0D0(&sp4C, sp94, sp90, sp8C);
                        func_802AF1D4((void *) D_8032B734, *(s32 *)(spA8 + sp48) & 0xFFFFFF, 0, (s32) &sp4C, M2C_FIELD(arg0, s32 *, 0x14), 1);
                        var_v1 = sp48;
                        var_t0 = sp9C;
                    }
                    var_t0 += 1;
                    var_v1 += 4;
                } while (var_t0 != spAC);
            }
        }
    }
}

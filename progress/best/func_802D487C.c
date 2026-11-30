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

M2C_UNK func_8021B4B0(s32, M2C_UNK, void *);        /* extern */
M2C_UNK func_8022A0D0(f32, void *, M2C_UNK, f32, f32); /* extern */
f32 func_8022ADA8(f32, f32);                        /* extern */
f32 func_8022AE1C(f32, f32);                        /* extern */
void *func_802AEDD4(s32, M2C_UNK);                  /* extern */
f32 func_802AEE88(s32, f32, f32);                   /* extern */
f32 func_802CF450(f32, f32);                        /* extern */
f32 func_802CF768(void *, M2C_UNK *);               /* extern */
f32 func_802CF8D4(void *, M2C_UNK *);               /* extern */
M2C_UNK func_802D0154();   /* extern */
f32 func_802D054C(f32, f32, f32);                   /* extern */
M2C_UNK func_802D19EC(f32);                         /* extern */
M2C_UNK math_mtx4Identity();  /* extern */
extern s32 D_803278B4;
extern u8 D_8032AA80;
extern f32 D_803430F8;
extern f32 D_803430FC;
extern f32 D_80343100;
extern f32 D_80343104;
extern f32 D_80343108;
extern f32 D_8034310C;
extern f32 D_80343110;
extern f32 D_80343114;

void func_802D487C(u8 *arg0, M2C_UNK arg1, f32 arg2) {
    s32 spA4;
    f32 spC8;
    f32 spC4;
    f32 spC0;
    f32 spBC;
    f32 spB8;
    f32 spB4;
    f32 spB0;
    f32 spAC;
    M2C_UNK sp6C;
    f32 sp68;
    f32 sp60;
    void *sp34;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_ft5_2;
    f32 temp_fv0;
    f32 temp_fv0_10;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv0_8;
    f32 temp_fv0_9;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fa0;
    f32 var_fa1;
    f32 var_ft4;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv1;
    f32 var_fv1_2;
    f32 var_fv1_3;
    s32 temp_v1_2;
    u8 temp_v0_2;
    u8 *temp_v0;
    void *temp_v0_3;
    void *temp_v1;

    if (M2C_FIELD(arg0, u8 *, 0x194) == 0) {
        func_802D19EC(arg2);
        spC0 = M2C_FIELD(arg0, f32 *, 0x5C);
        spBC = M2C_FIELD(arg0, f32 *, 0x60);
        sp68 = 0.0f;
        spB8 = M2C_FIELD(arg0, f32 *, 0x64);
        math_mtx4Identity(&sp6C);
        if ((s32) D_8032AA80 < 0xF) {
            temp_v0 = func_802AEDD4(D_803278B4, 1);
            temp_v1 = M2C_FIELD(temp_v0, M2C_UNK **, 0x1A0);
            M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v1, s16 *, 0x60) + temp_v0, &sp6C);
            sp68 = func_802CF8D4(arg0 + 0x2C, &sp6C);
        }
        sp34 = arg0 + 0x2C;
        if (((M2C_FIELD(arg0, u8 *, 0x195) != 0) && (sp68 < 1000.0f)) || ((temp_v0_2 = M2C_FIELD(arg0, u8 *, 0x196), (temp_v0_2 != 0)) && (sp68 < 500.0f))) {
            var_fa1 = func_802CF768(sp34, &sp6C);
            if ((M2C_FIELD(arg0, u8 *, 0x196) != 0) && (M2C_FIELD(arg0, u8 *, 0x197) == 0)) {
                M2C_FIELD(arg0, u8 *, 0x197) = 1U;
                M2C_FIELD(arg0, f32 *, 0x1B4) = (f32) M2C_FIELD(arg0, f32 *, 0x20);
                M2C_FIELD(arg0, f32 *, 0x14) = 0.0f;
                M2C_FIELD(arg0, f32 *, 0x18) = 40.0f;
            }
            var_fv1 = spA4;
            spC8 = M2C_FIELD(arg0, f32 *, 0x10) * arg2;
            if (M2C_FIELD(arg0, u8 *, 0x195) != 0) {
                if (var_fv1 < 200.0f) {
                    var_fv1 = 200.0f;
                }
                var_fv0 = var_fv1 - M2C_FIELD(arg0, f32 *, 0x64);
                if (var_fv0 == 0.0f) {
                    var_fv0 = D_803430F8;
                }
                spC4 = (100.0f / sp68) * var_fv0 * arg2;
            } else {
                spC4 = 0.0f;
            }
        } else {
            if ((temp_v0_2 != 0) && (M2C_FIELD(arg0, u8 *, 0x197) != 0)) {
                M2C_FIELD(arg0, u8 *, 0x197) = 0U;
                M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(arg0, f32 *, 0xC);
                M2C_FIELD(arg0, f32 *, 0x18) = 5.0f;
            }
            temp_fv0 = func_802D054C(M2C_FIELD(arg0, f32 *, 0x1A4) - spC0, M2C_FIELD(arg0, f32 *, 0x1A8) - spBC, M2C_FIELD(arg0, f32 *, 0x1AC) - spB8);
            var_fv1_2 = temp_fv0;
            if (temp_fv0 <= 0.0f) {
                var_fv1_2 = D_803430FC;
            }
            spB4 = var_fv1_2;
            temp_fv0_2 = func_8022ADA8(M2C_FIELD(arg0, f32 *, 0x1A4) - spC0, M2C_FIELD(arg0, f32 *, 0x1A8) - spBC);
            var_ft4 = temp_fv0_2;
            if (temp_fv0_2 <= 0.0f) {
                var_ft4 = D_80343100;
            }
            temp_ft5 = M2C_FIELD(arg0, f32 *, 0x1AC) - spB8;
            temp_fv0_3 = spC0 - M2C_FIELD(arg0, f32 *, 0x1A4);
            temp_fv1 = -(spBC - M2C_FIELD(arg0, f32 *, 0x1A8));
            if (temp_fv1 == 0.0f) {
                if (temp_fv0_3 >= 0.0f) {
                    var_fv1_3 = 0.0f;
                } else {
                    var_fv1_3 = D_80343104;
                }
            } else {
                spB0 = var_ft4;
                spAC = temp_ft5;
                temp_fv0_4 = func_8022AE1C(temp_fv0_3 / var_ft4, temp_fv1 / var_ft4);
                var_fv1_3 = temp_fv0_4;
            }
            var_fa1 = var_fv1_3;
            temp_fv0_5 = M2C_FIELD(arg0, f32 *, 0x10) * arg2;
            spC8 = temp_fv0_5 * (var_ft4 / spB4);
            spC4 = temp_fv0_5 * (temp_ft5 / spB4);
        }
        temp_ft4 = M2C_FIELD(arg0, f32 *, 0x10);
        temp_ft5_2 = temp_ft4 / M2C_FIELD(arg0, f32 *, 0xC);
        temp_fv1_2 = func_802CF450(M2C_FIELD(arg0, f32 *, 0x20), var_fa1) * 2.0f;
        var_fa0 = temp_fv1_2;
        temp_fa1 = 1.0f - (temp_ft5_2 * 0.5f);
        if ((M2C_FIELD(arg0, u8 *, 0x195) != 0) || (M2C_FIELD(arg0, u8 *, 0x196) != 0)) {
            var_fv0_2 = -temp_fa1;
            if (temp_fa1 < temp_fv1_2) {
                var_fa0 = temp_fa1;
            }
            if (var_fa0 < var_fv0_2) {
                goto block_39;
            }
        } else {
            if (D_80343108 < temp_fv1_2) {
                var_fa0 = D_80343108;
            }
            var_fv0_2 = D_8034310C;
            if (var_fa0 < var_fv0_2) {
block_39:
                var_fa0 = var_fv0_2;
            }
        }
        if ((M2C_FIELD(arg0, u8 *, 0x196) != 0) && (sp68 < 500.0f) && (temp_ft4 > 5.0f)) {
            var_fa0 = 0.0f;
        }
        temp_fv1_3 = M2C_FIELD(arg0, f32 *, 0x1B8);
        temp_fv0_6 = 2.0f - temp_ft5_2;
        temp_fa1_2 = M2C_FIELD(arg0, f32 *, 0x1BC) * temp_fv0_6 * temp_fv0_6 * temp_fv0_6 * temp_fv0_6;
        if (temp_fv1_3 < var_fa0) {
            temp_fv0_7 = temp_fa1_2 * arg2;
            if (temp_fv0_7 < (var_fa0 - temp_fv1_3)) {
                var_fa0 = temp_fv1_3 + temp_fv0_7;
            }
        } else if (var_fa0 < temp_fv1_3) {
            temp_fv0_8 = temp_fa1_2 * arg2;
            if (temp_fv0_8 < (temp_fv1_3 - var_fa0)) {
                var_fa0 = temp_fv1_3 - temp_fv0_8;
            }
        }
        M2C_FIELD(arg0, f32 *, 0x1B8) = var_fa0;
        M2C_FIELD(arg0, f32 *, 0x20) = (f32) (M2C_FIELD(arg0, f32 *, 0x20) + (var_fa0 * arg2));
        sp60 = var_fa0;
        math_mtx4Identity(M2C_PTR_FROM_F32(M2C_UNK *, var_fa0), temp_fa1_2, sp34);
        M2C_FIELD(arg0, f32 *, 0x5C) = spC0;
        M2C_FIELD(arg0, f32 *, 0x60) = spBC;
        M2C_FIELD(arg0, f32 *, 0x64) = spB8;
        func_802D0154(sp34, M2C_FIELD(arg0, f32 *, 0x20), M2C_BITS_F32(122U));
        if (M2C_FIELD(arg0, u8 *, 0x198) == 0) {
            if (M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
                func_8022A0D0(var_fa0, sp34, 0, M2C_FIELD(arg0, f32 *, 0x10) * arg2, 0.0f);
            } else {
                sp60 = var_fa0;
                func_8022A0D0(var_fa0, sp34, 0, spC8, spC4);
                temp_fv0_9 = (-var_fa0 * 3.0f * M2C_FIELD(arg0, f32 *, 0x10)) / M2C_FIELD(arg0, f32 *, 0xC);
                M2C_FIELD(arg0, f32 *, 0x28) = temp_fv0_9;
                func_802D0154(*(void **)&var_fa0, M2C_BITS_F32(sp34), temp_fv0_9, 0x79);
            }
        }
        temp_fv0_10 = func_802AEE88(D_803278B4, M2C_FIELD(arg0, f32 *, 0x5C), M2C_FIELD(arg0, f32 *, 0x60));
        M2C_FIELD(arg0, f32 *, 4) = temp_fv0_10;
        M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(arg0, f32 *, 0x64) - temp_fv0_10);
        if (M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
            M2C_FIELD(arg0, f32 *, 0x64) = (f32) (M2C_FIELD(arg0, f32 *, 4) + M2C_FIELD(arg0, f32 *, 0x1B0));
        }
        func_8021B4B0(M2C_FIELD(arg0, s32 *, 0), 0, sp34);
        if (((M2C_FIELD(arg0, u8 *, 0x195) == 0) || !(sp68 < 1000.0f)) && ((M2C_FIELD(arg0, u8 *, 0x196) == 0) || !(sp68 < 500.0f))) {
            if ((spB4 < 10.0f) || ((spB4 < 50.0f) && (M2C_FIELD(arg0, f32 *, 0x1A0) < spB4))) {
                temp_v1_2 = M2C_FIELD(arg0, s32 *, 0x19C) + 1;
                M2C_FIELD(arg0, s32 *, 0x19C) = temp_v1_2;
                if (M2C_FIELD(arg0, s32 *, 0xDC) == temp_v1_2) {
                    M2C_FIELD(arg0, u8 *, 0x194) = 1U;
                    M2C_FIELD(arg0, f32 *, 0x10) = (f32) D_80343110;
                    return;
                }
                temp_v0_3 = arg0 + (temp_v1_2 * 0xC);
                M2C_FIELD(arg0, f32 *, 0x1A4) = (f32) M2C_FIELD(temp_v0_3, f32 *, 0xE0);
                M2C_FIELD(arg0, f32 *, 0x1A8) = (f32) M2C_FIELD(temp_v0_3, f32 *, 0xE4);
                M2C_FIELD(arg0, f32 *, 0x1AC) = (f32) M2C_FIELD(temp_v0_3, f32 *, 0xE8);
                M2C_FIELD(arg0, f32 *, 0x1A0) = (f32) D_80343114;
                return;
            }
            M2C_FIELD(arg0, f32 *, 0x1A0) = spB4;
        }
    }
}

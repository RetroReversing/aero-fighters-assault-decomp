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

void mtxTranslateBy(void *, f32, f32, f32); /* matched callee */
void vec2Dist(f32, f32); /* matched callee */
void approxPosDistance(void *, void *); /* matched callee */
void stepValueTowardTarget(void *, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK getEntityPartMatrix(s32, M2C_UNK, f32 *);         /* extern */
f32 approxAtan2(f32, f32);                        /* extern */
void *getObjectSlot(s32, M2C_UNK);                  /* extern */
f32 getStageMaxValue(s32, f32, f32);                   /* extern */
f32 angleDelta(f32, f32);                        /* extern */
f32 getPlanarAngleBetween(f32 *, f32 *);                    /* extern */
M2C_UNK mtxRotateAxis();    /* extern */
f32 approxLength3(f32, f32, f32);                   /* extern */
extern s32 D_803278B4;
extern u8 sGameMode;
extern f32 D_803430F8;
extern f32 D_803430FC;
extern f32 D_80343100;
extern f32 D_80343104;
extern f32 D_80343108;
extern f32 D_8034310C;
extern f32 D_80343110;
extern f32 D_80343114;

void func_802D487C(u8 *arg0, M2C_UNK arg1, f32 arg2) {
    f32 unset_f0;
    s32 spA4;
    f32 spAC[8];
    f32 sp6C;
    f32 sp68;
    f32 sp60;
    f32 *sp34;
    f32 temp_fa1;
    f32 temp_fa1_2;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_ft5_2;
    f32 temp_fv0;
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
        stepValueTowardTarget(arg0, arg2);
        spAC[5] = M2C_FIELD(arg0, f32 *, 0x5C);
        spAC[4] = M2C_FIELD(arg0, f32 *, 0x60);
        sp68 = 0.0f;
        spAC[3] = M2C_FIELD(arg0, f32 *, 0x64);
        math_mtx4Identity(&sp6C);
        if ((s32) sGameMode < 0xF) {
            temp_v0 = getObjectSlot(D_803278B4, 1);
            temp_v1 = M2C_FIELD(temp_v0, M2C_UNK **, 0x1A0);
            M2C_FIELD(temp_v1, M2C_UNK (**)(void *, f32 *), 0x64)(M2C_FIELD(temp_v1, s16 *, 0x60) + temp_v0, &sp6C);
            approxPosDistance(arg0 + 0x2C, &sp6C);
            sp68 = unset_f0;
        }
        sp34 = arg0 + 0x2C;
        if (((M2C_FIELD(arg0, u8 *, 0x195) != 0) && (sp68 < 1000.0f)) || ((temp_v0_2 = M2C_FIELD(arg0, u8 *, 0x196), (temp_v0_2 != 0)) && (sp68 < 500.0f))) {
            var_fa1 = getPlanarAngleBetween(sp34, &sp6C);
            if ((M2C_FIELD(arg0, u8 *, 0x196) != 0) && (M2C_FIELD(arg0, u8 *, 0x197) == 0)) {
                M2C_FIELD(arg0, u8 *, 0x197) = 1U;
                M2C_FIELD(arg0, f32 *, 0x1B4) = (f32) M2C_FIELD(arg0, f32 *, 0x20);
                M2C_FIELD(arg0, f32 *, 0x14) = 0.0f;
                M2C_FIELD(arg0, f32 *, 0x18) = 40.0f;
            }
            var_fv1 = spA4;
            spAC[7] = M2C_FIELD(arg0, f32 *, 0x10) * arg2;
            if (M2C_FIELD(arg0, u8 *, 0x195) != 0) {
                if (var_fv1 < 200.0f) {
                    var_fv1 = 200.0f;
                }
                var_fv0 = var_fv1 - M2C_FIELD(arg0, f32 *, 0x64);
                if (var_fv0 == 0.0f) {
                    var_fv0 = D_803430F8;
                }
                spAC[6] = (100.0f / sp68) * var_fv0 * arg2;
            } else {
                spAC[6] = 0.0f;
            }
        } else {
            if ((temp_v0_2 != 0) && (M2C_FIELD(arg0, u8 *, 0x197) != 0)) {
                M2C_FIELD(arg0, u8 *, 0x197) = 0U;
                M2C_FIELD(arg0, f32 *, 0x14) = (f32) M2C_FIELD(arg0, f32 *, 0xC);
                M2C_FIELD(arg0, f32 *, 0x18) = 5.0f;
            }
            temp_fv0 = approxLength3(M2C_FIELD(arg0, f32 *, 0x1A4) - spAC[5], M2C_FIELD(arg0, f32 *, 0x1A8) - spAC[4], M2C_FIELD(arg0, f32 *, 0x1AC) - spAC[3]);
            var_fv1_2 = temp_fv0;
            if (temp_fv0 <= 0.0f) {
                var_fv1_2 = D_803430FC;
            }
            spAC[2] = var_fv1_2;
            vec2Dist(M2C_FIELD(arg0, f32 *, 0x1A4) - spAC[5], M2C_FIELD(arg0, f32 *, 0x1A8) - spAC[4]);
            var_ft4 = unset_f0;
            if (unset_f0 <= 0.0f) {
                var_ft4 = D_80343100;
            }
            temp_ft5 = M2C_FIELD(arg0, f32 *, 0x1AC) - spAC[3];
            temp_fv0_2 = spAC[5] - M2C_FIELD(arg0, f32 *, 0x1A4);
            temp_fv1 = -(spAC[4] - M2C_FIELD(arg0, f32 *, 0x1A8));
            if (temp_fv1 == 0.0f) {
                if (temp_fv0_2 >= 0.0f) {
                    var_fv1_3 = 0.0f;
                } else {
                    var_fv1_3 = D_80343104;
                }
            } else {
                spAC[1] = var_ft4;
                spAC[0] = temp_ft5;
                temp_fv0_3 = approxAtan2(temp_fv0_2 / var_ft4, temp_fv1 / var_ft4);
                var_fv1_3 = temp_fv0_3;
            }
            var_fa1 = var_fv1_3;
            temp_fv0_4 = M2C_FIELD(arg0, f32 *, 0x10) * arg2;
            spAC[7] = temp_fv0_4 * (var_ft4 / spAC[2]);
            spAC[6] = temp_fv0_4 * (temp_ft5 / spAC[2]);
        }
        temp_ft4 = M2C_FIELD(arg0, f32 *, 0x10);
        temp_ft5_2 = temp_ft4 / M2C_FIELD(arg0, f32 *, 0xC);
        temp_fv1_2 = angleDelta(M2C_FIELD(arg0, f32 *, 0x20), var_fa1) * 2.0f;
        var_fa0 = temp_fv1_2;
        temp_fa1 = 1.0f - (temp_ft5_2 * 0.5f);
        if ((M2C_FIELD(arg0, u8 *, 0x195) != 0) || (M2C_FIELD(arg0, u8 *, 0x196) != 0)) {
            var_fv0_2 = -temp_fa1;
            if (temp_fa1 < temp_fv1_2) {
                var_fa0 = temp_fa1;
            }
            if (var_fa0 < var_fv0_2) {
                var_fa0 = var_fv0_2;
            }
        } else {
            if (D_80343108 < temp_fv1_2) {
                var_fa0 = D_80343108;
            }
            var_fv0_2 = D_8034310C;
            if (var_fa0 < var_fv0_2) {
                var_fa0 = var_fv0_2;
            }
        }
        if ((M2C_FIELD(arg0, u8 *, 0x196) != 0) && (sp68 < 500.0f) && (temp_ft4 > 5.0f)) {
            var_fa0 = 0.0f;
        }
        temp_fv1_3 = M2C_FIELD(arg0, f32 *, 0x1B8);
        temp_fv0_5 = 2.0f - temp_ft5_2;
        temp_fa1_2 = M2C_FIELD(arg0, f32 *, 0x1BC) * temp_fv0_5 * temp_fv0_5 * temp_fv0_5 * temp_fv0_5;
        if (temp_fv1_3 < var_fa0) {
            temp_fv0_6 = temp_fa1_2 * arg2;
            if (temp_fv0_6 < (var_fa0 - temp_fv1_3)) {
                var_fa0 = temp_fv1_3 + temp_fv0_6;
            }
        } else if (var_fa0 < temp_fv1_3) {
            temp_fv0_7 = temp_fa1_2 * arg2;
            if (temp_fv0_7 < (temp_fv1_3 - var_fa0)) {
                var_fa0 = temp_fv1_3 - temp_fv0_7;
            }
        }
        M2C_FIELD(arg0, f32 *, 0x1B8) = var_fa0;
        M2C_FIELD(arg0, f32 *, 0x20) = (f32) (M2C_FIELD(arg0, f32 *, 0x20) + (var_fa0 * arg2));
        sp60 = var_fa0;
        math_mtx4Identity(sp34);
        M2C_FIELD(arg0, f32 *, 0x5C) = spAC[5];
        M2C_FIELD(arg0, f32 *, 0x60) = spAC[4];
        M2C_FIELD(arg0, f32 *, 0x64) = spAC[3];
        mtxRotateAxis(sp34, M2C_FIELD(arg0, f32 *, 0x20), M2C_BITS_F32(122U));
        if (M2C_FIELD(arg0, u8 *, 0x198) == 0) {
            if (M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
                mtxTranslateBy(sp34, 0.0f, M2C_FIELD(arg0, f32 *, 0x10) * arg2, 0.0f);
            } else {
                sp60 = var_fa0;
                mtxTranslateBy(sp34, 0.0f, spAC[7], spAC[6]);
                temp_fv0_8 = (-var_fa0 * 3.0f * M2C_FIELD(arg0, f32 *, 0x10)) / M2C_FIELD(arg0, f32 *, 0xC);
                M2C_FIELD(arg0, f32 *, 0x28) = temp_fv0_8;
                mtxRotateAxis(M2C_PTR_FROM_F32(f32 *, var_fa0), M2C_BITS_F32(sp34), temp_fv0_8, 0x79);
            }
        }
        temp_fv0_9 = getStageMaxValue(D_803278B4, M2C_FIELD(arg0, f32 *, 0x5C), M2C_FIELD(arg0, f32 *, 0x60));
        M2C_FIELD(arg0, f32 *, 4) = temp_fv0_9;
        M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(arg0, f32 *, 0x64) - temp_fv0_9);
        if (M2C_FIELD(arg0, u8 *, 0x1C) != 0) {
            M2C_FIELD(arg0, f32 *, 0x64) = (f32) (M2C_FIELD(arg0, f32 *, 4) + M2C_FIELD(arg0, f32 *, 0x1B0));
        }
        getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0), 0, sp34);
        if (((M2C_FIELD(arg0, u8 *, 0x195) == 0) || !(sp68 < 1000.0f)) && ((M2C_FIELD(arg0, u8 *, 0x196) == 0) || !(sp68 < 500.0f))) {
            if ((spAC[2] < 10.0f) || ((spAC[2] < 50.0f) && (M2C_FIELD(arg0, f32 *, 0x1A0) < spAC[2]))) {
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
            M2C_FIELD(arg0, f32 *, 0x1A0) = spAC[2];
        }
    }
}

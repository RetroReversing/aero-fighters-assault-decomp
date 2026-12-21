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

M2C_UNK mtxTranslateBy(M2C_UNK *, f32, M2C_UNK, M2C_UNK); /* extern */
f32 func_8022AA40(f32);                             /* extern */
f32 func_802AED10(s32);                             /* extern */
f32 func_802D2554(void *);                          /* extern */
f32 func_802D2574(void *);                          /* extern */
f32 func_802D25D0(void *);                     /* extern */
f32 func_802D25E8(void *);                          /* extern */
s32 checkVehicleVisible(void *, M2C_UNK *, f32, f32);     /* extern */
extern s32 gSlotBase;
extern f32 D_80343CA8;
extern f32 D_80343CAC;
extern f32 D_80343CB0;

void func_802DF5EC(void *arg0) {
    s32 var_t0;
    s32 spA0[15];
    M2C_UNK sp60;
    f32 sp54;
    f32 sp58;
    f32 sp5C;
    f32 sp3C[4];
    f32 sp30;
    f32 sp34;
    f32 sp20[2];
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv1;
    f32 temp_fv1_3;
    f32 var_fv1;
    s16 temp_t8;
    u8 *temp_v0;
    u8 *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;

    { long long phantom_wide = var_t0; }
    sp34 = func_802AED10(gSlotBase);
    temp_fv0 = func_802D2574(M2C_FIELD(arg0, M2C_UNK **, 0xC));
    sp5C = temp_fv0;
    sp58 = temp_fv0 * D_80343CA8;
    temp_fa0 = func_802D2554(M2C_FIELD(arg0, M2C_UNK **, 0xC)) * D_80343CAC;
    sp54 = temp_fa0;
    temp_fv0_2 = func_802D25D0(M2C_FIELD(arg0, M2C_UNK **, 0xC));
    if (sp58 < temp_fa0) {
        var_fv1 = (((sp58 - 100.0f) / (temp_fa0 - 100.0f)) * (temp_fv0_2 - 1.0f)) + 1.0f;
    } else {
        var_fv1 = temp_fv0_2;
    }
    temp_fv1 = sp5C / (func_8022AA40((var_fv1 * var_fv1) - 1.0f) * D_80343CB0);
    temp_fa0_2 = 1.0f / temp_fv1;
    sp30 = temp_fv1;
    sp3C[3] = temp_fa0_2;
    sp3C[2] = temp_fa0_2;
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
    temp_v1 = M2C_FIELD(temp_v0, M2C_UNK **, 0xD8);
    do { M2C_FIELD(temp_v1, M2C_UNK (**)(f32, void *, M2C_UNK *), 0x14)(temp_fa0_2, M2C_FIELD(temp_v1, s16 *, 0x10) + temp_v0, spA0); } while (0);
    temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
    temp_v1_2 = M2C_FIELD(temp_v0_2, M2C_UNK **, 0xD8);
    M2C_FIELD(temp_v1_2, M2C_UNK (**)(void *, M2C_UNK *), 0x14)(M2C_FIELD(temp_v1_2, s16 *, 0x10) + temp_v0_2, &sp60);
    mtxTranslateBy(&sp60, 0.0f, 0x41F00000, 0xC1F00000);
    temp_t8 = M2C_FIELD(arg0, s16 *, 0x5FC);
    switch (temp_t8) {
case 0: break;

    case 1:
        sp3C[1] = 0.0f;
        sp3C[0] = sp3C[2];
        if ((checkVehicleVisible(arg0, spA0, 0.0f, sp3C[2]) != 0) && (checkVehicleVisible(arg0, &sp60, 0.0f, sp3C[2]) != 0)) {
            M2C_FIELD(arg0, u8 *, 0x5FA) = 1U;
            M2C_FIELD(arg0, f32 *, 0x600) = (f32) (sp34 + 1.0f);
        } else {
            temp_fv0_3 = -sp3C[2];
            sp3C[0] = temp_fv0_3;
            sp20[1] = temp_fv0_3;
            if ((checkVehicleVisible(arg0, spA0, 0.0f, temp_fv0_3) != 0) && (checkVehicleVisible(arg0, &sp60, 0.0f, sp20[1]) != 0)) {
                M2C_FIELD(arg0, u8 *, 0x5FA) = 1U;
                M2C_FIELD(arg0, f32 *, 0x600) = (f32) (sp34 + 1.0f);
            }
        }
        if (M2C_FIELD(arg0, u8 *, 0x5FA) == 0) {
            M2C_FIELD(arg0, s16 *, 0x5FC) = (s16) (M2C_FIELD(arg0, s16 *, 0x5FC) + 1);
        }
        break;
    case 2:
        sp3C[0] = 0.0f;
        sp3C[1] = sp3C[3];
        if ((checkVehicleVisible(arg0, spA0, sp3C[3], 0.0f) != 0) && (checkVehicleVisible(arg0, &sp60, sp3C[3], 0.0f) != 0)) {
            M2C_FIELD(arg0, u8 *, 0x5FA) = 1U;
            M2C_FIELD(arg0, f32 *, 0x600) = (f32) (sp34 + 1.0f);
        } else {
            temp_fv1 = -sp3C[3];
            sp3C[1] = temp_fv1;
            sp20[0] = temp_fv1;
            if ((checkVehicleVisible(arg0, spA0, temp_fv1, 0.0f) != 0) && (checkVehicleVisible(arg0, &sp60, sp20[0], 0.0f) != 0)) {
                M2C_FIELD(arg0, u8 *, 0x5FA) = 1U;
                M2C_FIELD(arg0, f32 *, 0x600) = (f32) (sp34 + 1.0f);
            }
        }
        if (M2C_FIELD(arg0, u8 *, 0x5FA) == 0) {
            var_t0 = M2C_FIELD(arg0, s16 *, 0x5FC) + 1; 
            M2C_FIELD(arg0, s16 *, 0x5FC) = var_t0;
        }
        break;
    case 3:
        sp3C[1] = sp3C[3];
        sp3C[0] = sp3C[2];
        if ((checkVehicleVisible(arg0, spA0, sp3C[3], sp3C[2]) != 0) && (checkVehicleVisible(arg0, &sp60, sp3C[3], sp3C[2]) != 0)) {
            M2C_FIELD(arg0, u8 *, 0x5FA) = 1U;
            M2C_FIELD(arg0, f32 *, 0x600) = (f32) (sp34 + 1.0f);
        } else {
            temp_fv0_4 = -sp3C[2];
            sp3C[0] = temp_fv0_4;
            sp20[1] = temp_fv0_4;
            if ((checkVehicleVisible(arg0, spA0, sp3C[3], temp_fv0_4) != 0) && (checkVehicleVisible(arg0, &sp60, sp3C[3], sp20[1]) != 0)) {
                M2C_FIELD(arg0, u8 *, 0x5FA) = 1U;
                M2C_FIELD(arg0, f32 *, 0x600) = (f32) (sp34 + 1.0f);
            }
        }
        if (M2C_FIELD(arg0, u8 *, 0x5FA) == 0) {
            M2C_FIELD(arg0, s16 *, 0x5FC) = (s16) (M2C_FIELD(arg0, s16 *, 0x5FC) + 1);
        }
        break;
    case 4:
        temp_fv1_3 = -sp3C[3];
        sp3C[1] = temp_fv1_3;
        sp20[0] = temp_fv1_3;
        sp3C[0] = sp3C[2];
        if ((checkVehicleVisible(arg0, spA0, temp_fv1_3, sp3C[2]) != 0) && (checkVehicleVisible(arg0, &sp60, sp20[0], sp3C[2]) != 0)) {
            M2C_FIELD(arg0, u8 *, 0x5FA) = 1U;
            M2C_FIELD(arg0, f32 *, 0x600) = (f32) (sp34 + 1.0f);
        } else {
            temp_fv0_5 = -sp3C[2];
            sp3C[0] = temp_fv0_5;
            sp20[1] = temp_fv0_5;
            if ((checkVehicleVisible(arg0, spA0, sp20[0], temp_fv0_5) != 0) && (checkVehicleVisible(arg0, &sp60, sp20[0], sp20[1]) != 0)) {
                M2C_FIELD(arg0, u8 *, 0x5FA) = 1U;
                M2C_FIELD(arg0, f32 *, 0x600) = (f32) (sp34 + 1.0f);
            }
        }
        if (M2C_FIELD(arg0, u8 *, 0x5FA) == 0) {
            var_t0 = M2C_FIELD(arg0, s16 *, 0x5FC) + 1;
            M2C_FIELD(arg0, s16 *, 0x5FC) = var_t0;
        }
        break;
    }
    if (M2C_FIELD(arg0, u8 *, 0x5FA) != 0) {
        M2C_FIELD(arg0, f32 *, 0x9C) = (f32) (-sp3C[1] * sp30);
        M2C_FIELD(arg0, f32 *, 0xA0) = (f32) (sp3C[0] * sp30);
        M2C_FIELD(arg0, f32 *, 0x98) = func_802D25E8(M2C_FIELD(arg0, M2C_UNK **, 0xC));
    }
}

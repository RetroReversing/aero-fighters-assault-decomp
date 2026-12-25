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

f32 approxAtan2(f32, f32); /* matched callee */
f32 f32Sqrt(f32); /* matched callee */
f32 fastSin(f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
void mtxGetPosAndAngles(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *); /* matched callee */
void mtxRotateAxis(void *, f32, u8); /* matched callee */
extern f32 D_80342CF8;
extern f32 D_80342CFC;
extern f32 D_80342D00;
extern f32 D_80342D18;
extern f32 D_80342D1C;
extern f32 D_80342D20;
extern f32 D_80342D24;
extern f32 D_80342D28;
extern f32 D_80342D2C;
extern f32 D_80342D30;
extern f32 D_80342D34;
extern f32 D_80342D38;
extern f32 D_80342D3C;
extern f32 D_80342D40;

typedef struct {
    char pad0[0x5C];
    f32 m5C;
    f32 m60;
    f32 m64;
    char pad68[0x10];
    f32 m78;
    char pad7C[0x44];
    u32 mC0;
    char padC4[0x14];
    void *mD8;
    s32 mDC;
    f32 mE0;
    f32 mE4;
    f32 mE8;
    f32 mEC;
    f32 mF0;
    f32 mF4;
    f32 mF8;
    char padFC[0x8];
    f32 m104;
    f32 m108;
    f32 m10C;
    f32 m110;
    f32 m114;
    char pad118[0x4];
    f32 m11C;
    f32 m120;
    char pad124[0x4];
    f32 m128;
    u8 m12C;
} Rec_func_802D2ED0_arg0;
typedef struct {
    char pad0[0x80];
    s16 m80;
} Rec_func_802D2ED0_temp_v0_3;

void func_802D2ED0(u8 *arg0, f32 arg1, f32 arg2) {
    f32 sp7C;
    f32 sp78;
    f32 sp74;
    f32 sp6C;
    f32 sp68;
    f32 sp64;
    f32 sp60;
    f32 sp5C;
    f32 sp58;
    f32 sp54;
    f32 sp50;
    f32 sp48;
    f32 *sp38;
    f32 *temp_a0;
    f32 temp_fa0;
    f32 temp_fa0_2;
    f32 temp_fa0_3;
    f32 temp_ft0;
    f32 temp_ft2;
    f32 temp_ft4;
    f32 temp_ft5;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 temp_fv1_6;
    f32 temp_fv1_7;
    f32 temp_fv1_8;
    f32 var_ft0;
    f32 var_fv0;
    f32 var_fv1;
    s32 temp_v0;
    s32 temp_v0_2;
    u32 temp_t8;
    void *temp_v0_3;

    sp68 = 0.0f;
    var_fv0 = (((Rec_func_802D2ED0_arg0 *) arg0)->m64);
    temp_fv1 = (((Rec_func_802D2ED0_arg0 *) arg0)->m5C);
    temp_ft4 = (((Rec_func_802D2ED0_arg0 *) arg0)->m60);
    sp74 = var_fv0;
    if ((((Rec_func_802D2ED0_arg0 *) arg0)->mE0) == 0.0f) {
        sp7C = temp_fv1;
        sp78 = temp_ft4;
        temp_fv0 = f32Sqrt((temp_fv1 * temp_fv1) + (temp_ft4 * temp_ft4));
        (((Rec_func_802D2ED0_arg0 *) arg0)->mE0) = temp_fv0;
        (((Rec_func_802D2ED0_arg0 *) arg0)->mE4) = approxAtan2(temp_ft4 / temp_fv0, temp_fv1 / temp_fv0);
        (((Rec_func_802D2ED0_arg0 *) arg0)->m108) = sp74;
        if ((((Rec_func_802D2ED0_arg0 *) arg0)->mDC) == 0x16) {
            (((Rec_func_802D2ED0_arg0 *) arg0)->mC0) = 1U;
            (((Rec_func_802D2ED0_arg0 *) arg0)->m12C) = 0U;
            (((Rec_func_802D2ED0_arg0 *) arg0)->m104) = (f32) ((((Rec_func_802D2ED0_arg0 *) arg0)->m104) / 2.0f);
            (((Rec_func_802D2ED0_arg0 *) arg0)->m110) = -50.0f;
            (((Rec_func_802D2ED0_arg0 *) arg0)->mF4) = (f32) ((((Rec_func_802D2ED0_arg0 *) arg0)->mF4) / 2.0f);
            (((Rec_func_802D2ED0_arg0 *) arg0)->mF8) = (f32) ((((Rec_func_802D2ED0_arg0 *) arg0)->mF8) / 2.0f);
        }
        if (((((Rec_func_802D2ED0_arg0 *) arg0)->mDC) == 0x28) || ((((Rec_func_802D2ED0_arg0 *) arg0)->mDC) == 0x29)) {
            (((Rec_func_802D2ED0_arg0 *) arg0)->mC0) = 1U;
            (((Rec_func_802D2ED0_arg0 *) arg0)->m12C) = 0U;
            (((Rec_func_802D2ED0_arg0 *) arg0)->mEC) = (f32) ((((Rec_func_802D2ED0_arg0 *) arg0)->mEC) * 2.0f);
            (((Rec_func_802D2ED0_arg0 *) arg0)->mF4) = (f32) ((((Rec_func_802D2ED0_arg0 *) arg0)->mF4) / 2.0f);
            (((Rec_func_802D2ED0_arg0 *) arg0)->mF0) = (f32) ((((Rec_func_802D2ED0_arg0 *) arg0)->mF0) * 2.0f);
            (((Rec_func_802D2ED0_arg0 *) arg0)->mF8) = (f32) ((((Rec_func_802D2ED0_arg0 *) arg0)->mF8) / 2.0f);
            (((Rec_func_802D2ED0_arg0 *) arg0)->m110) = -200.0f;
        }
        var_fv0 = (((Rec_func_802D2ED0_arg0 *) arg0)->m64);
    }
    (((Rec_func_802D2ED0_arg0 *) arg0)->m114) = var_fv0;
    temp_a0 = arg0 + 0x2C;
    sp38 = temp_a0;
    sp6C = (((arg1 * D_80342CF8) / (((Rec_func_802D2ED0_arg0 *) arg0)->mE8)) * D_80342CFC * 2.0f) + (((Rec_func_802D2ED0_arg0 *) arg0)->mE4);
    math_mtx4Identity(temp_a0);
    (((Rec_func_802D2ED0_arg0 *) arg0)->m5C) = (f32) (fastSin(sp6C + D_80342D00) * (((Rec_func_802D2ED0_arg0 *) arg0)->mE0));
    (((Rec_func_802D2ED0_arg0 *) arg0)->m60) = (f32) (fastSin(sp6C) * (((Rec_func_802D2ED0_arg0 *) arg0)->mE0));
    mtxRotateAxis(temp_a0, sp6C, 0x7AU);
    temp_t8 = (((Rec_func_802D2ED0_arg0 *) arg0)->mC0);
    switch (temp_t8) {
    case 0:
        sp60 = fastSin((arg1 / (((Rec_func_802D2ED0_arg0 *) arg0)->mEC)) + (((Rec_func_802D2ED0_arg0 *) arg0)->m11C));
        sp5C = fastSin((arg1 / (((Rec_func_802D2ED0_arg0 *) arg0)->mF0)) + (((Rec_func_802D2ED0_arg0 *) arg0)->m120));
        sp58 = -fastSin((arg1 / (((Rec_func_802D2ED0_arg0 *) arg0)->mEC)) + (((Rec_func_802D2ED0_arg0 *) arg0)->m11C) + D_80342D18);
        temp_fv1_2 = sp60 * (((Rec_func_802D2ED0_arg0 *) arg0)->mF4);
        sp68 = temp_fv1_2;
        sp64 = sp5C * (((Rec_func_802D2ED0_arg0 *) arg0)->mF8);
        mtxRotateAxis(sp38, temp_fv1_2, 0x78U);
        mtxRotateAxis(sp38, sp64, 0x79U);
        var_ft0 = (((Rec_func_802D2ED0_arg0 *) arg0)->m108) + (sp58 * (((Rec_func_802D2ED0_arg0 *) arg0)->m104));
block_37:
        (((Rec_func_802D2ED0_arg0 *) arg0)->m64) = var_ft0;
        break;
    case 1:
        (((Rec_func_802D2ED0_arg0 *) arg0)->m12C) = 0U;
        (((Rec_func_802D2ED0_arg0 *) arg0)->m64) = (f32) (((Rec_func_802D2ED0_arg0 *) arg0)->m110);
        (((Rec_func_802D2ED0_arg0 *) arg0)->m78) = 0.0f;
        break;
    case 2:
        temp_fa0 = (((Rec_func_802D2ED0_arg0 *) arg0)->m108);
        temp_fv1_3 = (((Rec_func_802D2ED0_arg0 *) arg0)->m104);
        temp_fv0_2 = (((Rec_func_802D2ED0_arg0 *) arg0)->m114);
        if ((temp_fa0 - temp_fv1_3) < temp_fv0_2) {
            sp54 = (-(((Rec_func_802D2ED0_arg0 *) arg0)->mF4) * (temp_fa0 - temp_fv0_2)) / temp_fv1_3;
        } else {
            sp54 = -(((Rec_func_802D2ED0_arg0 *) arg0)->mF4);
        }
        sp60 = fastSin((arg1 / (((Rec_func_802D2ED0_arg0 *) arg0)->mEC)) + (((Rec_func_802D2ED0_arg0 *) arg0)->m11C));
        sp5C = fastSin((arg1 / (((Rec_func_802D2ED0_arg0 *) arg0)->mF0)) + (((Rec_func_802D2ED0_arg0 *) arg0)->m120));
        fastSin((arg1 / (((Rec_func_802D2ED0_arg0 *) arg0)->mEC)) + (((Rec_func_802D2ED0_arg0 *) arg0)->m11C) + D_80342D1C);
        temp_ft2 = sp60 * (((Rec_func_802D2ED0_arg0 *) arg0)->mF4);
        sp68 = temp_ft2;
        temp_ft5 = temp_ft2 + sp54;
        sp68 = temp_ft5;
        sp64 = sp5C * (((Rec_func_802D2ED0_arg0 *) arg0)->mF8);
        mtxRotateAxis(sp38, temp_ft5, 0x78U);
        mtxRotateAxis(sp38, sp64, 0x79U);
        temp_fv0_3 = (((Rec_func_802D2ED0_arg0 *) arg0)->m114);
        temp_fv1_4 = temp_fv0_3 * D_80342D20 * arg2;
        (((Rec_func_802D2ED0_arg0 *) arg0)->m10C) = temp_fv1_4;
        (((Rec_func_802D2ED0_arg0 *) arg0)->m64) = (f32) (temp_fv0_3 + temp_fv1_4);
        if (temp_fv0_3 <= (((Rec_func_802D2ED0_arg0 *) arg0)->m110)) {
            (((Rec_func_802D2ED0_arg0 *) arg0)->mC0) = 1U;
        }
        (((Rec_func_802D2ED0_arg0 *) arg0)->m12C) = 0U;
        break;
    case 3:
        temp_fa0_2 = (((Rec_func_802D2ED0_arg0 *) arg0)->m108);
        temp_fv1_5 = (((Rec_func_802D2ED0_arg0 *) arg0)->m104);
        temp_fv0_4 = (((Rec_func_802D2ED0_arg0 *) arg0)->m114);
        if ((temp_fa0_2 - temp_fv1_5) < temp_fv0_4) {
            sp54 = ((((Rec_func_802D2ED0_arg0 *) arg0)->mF4) * (temp_fa0_2 - temp_fv0_4)) / temp_fv1_5;
        } else {
            sp54 = (((Rec_func_802D2ED0_arg0 *) arg0)->mF4);
        }
        sp60 = fastSin((arg1 / (((Rec_func_802D2ED0_arg0 *) arg0)->mEC)) + (((Rec_func_802D2ED0_arg0 *) arg0)->m11C));
        sp5C = fastSin((arg1 / (((Rec_func_802D2ED0_arg0 *) arg0)->mF0)) + (((Rec_func_802D2ED0_arg0 *) arg0)->m120));
        fastSin((arg1 / (((Rec_func_802D2ED0_arg0 *) arg0)->mEC)) + (((Rec_func_802D2ED0_arg0 *) arg0)->m11C) + D_80342D24);
        temp_fv1_6 = (sp60 * (((Rec_func_802D2ED0_arg0 *) arg0)->mF4)) + sp54;
        sp64 = sp5C * (((Rec_func_802D2ED0_arg0 *) arg0)->mF8);
        sp68 = temp_fv1_6;
        mtxRotateAxis(sp38, temp_fv1_6, 0x78U);
        mtxRotateAxis(sp38, sp64, 0x79U);
        temp_fv0_5 = (((Rec_func_802D2ED0_arg0 *) arg0)->m114);
        temp_fv1_7 = -temp_fv0_5 * D_80342D28 * arg2;
        (((Rec_func_802D2ED0_arg0 *) arg0)->m10C) = temp_fv1_7;
        (((Rec_func_802D2ED0_arg0 *) arg0)->m64) = (f32) (temp_fv0_5 + temp_fv1_7);
        if (((((Rec_func_802D2ED0_arg0 *) arg0)->m108) - temp_fv0_5) < D_80342D2C) {
            (((Rec_func_802D2ED0_arg0 *) arg0)->mC0) = 0U;
        }
        break;
    case 4:
        temp_v0 = (((Rec_func_802D2ED0_arg0 *) arg0)->mDC);
        if ((temp_v0 == 0x28) || (temp_v0 == 0x29)) {
            (((Rec_func_802D2ED0_arg0 *) arg0)->m11C) = 0.0f;
        }
        temp_fv0_6 = fastSin((arg1 / (((Rec_func_802D2ED0_arg0 *) arg0)->mEC)) + (((Rec_func_802D2ED0_arg0 *) arg0)->m11C));
        sp60 = temp_fv0_6;
        if ((D_80342D30 < temp_fv0_6) && ((((Rec_func_802D2ED0_arg0 *) arg0)->m12C) == 0)) {
            (((Rec_func_802D2ED0_arg0 *) arg0)->m12C) = 1U;
            (((Rec_func_802D2ED0_arg0 *) arg0)->m128) = (f32) (D_80342D34 * (((Rec_func_802D2ED0_arg0 *) arg0)->mEC) * 3.0f);
        }
        if ((((Rec_func_802D2ED0_arg0 *) arg0)->m12C) != 0) {
            if ((((Rec_func_802D2ED0_arg0 *) arg0)->m128) <= 0.5f) {
                (((Rec_func_802D2ED0_arg0 *) arg0)->m128) = 0.5f;
                (((Rec_func_802D2ED0_arg0 *) arg0)->mC0) = 0U;
            }
            sp5C = fastSin((arg1 / (((Rec_func_802D2ED0_arg0 *) arg0)->mF0)) + (((Rec_func_802D2ED0_arg0 *) arg0)->m120));
            temp_ft0 = -fastSin((arg1 / (((Rec_func_802D2ED0_arg0 *) arg0)->mEC)) + (((Rec_func_802D2ED0_arg0 *) arg0)->m11C) + D_80342D38);
            sp58 = temp_ft0;
            temp_fv1_8 = (((Rec_func_802D2ED0_arg0 *) arg0)->m128) * 2.0f;
            sp48 = temp_fv1_8;
            temp_fa0_3 = sp60 * (((Rec_func_802D2ED0_arg0 *) arg0)->mF4) * temp_fv1_8;
            sp68 = temp_fa0_3;
            sp64 = sp5C * (((Rec_func_802D2ED0_arg0 *) arg0)->mF8);
            mtxRotateAxis(sp38, temp_fa0_3, 0x78U);
            mtxRotateAxis(sp38, sp64, 0x79U);
            temp_fv0_7 = sp48 - 1.0f;
            temp_v0_2 = (((Rec_func_802D2ED0_arg0 *) arg0)->mDC);
            if ((temp_v0_2 == 0x28) || (temp_v0_2 == 0x29)) {
                var_fv1 = temp_fv0_7 * 3.0f;
            } else {
                var_fv1 = temp_fv0_7 * 0.5f;
            }
            (((Rec_func_802D2ED0_arg0 *) arg0)->m64) = (f32) (((((Rec_func_802D2ED0_arg0 *) arg0)->m108) + (temp_ft0 * (((Rec_func_802D2ED0_arg0 *) arg0)->m104) * ((temp_fv0_7 * temp_fv0_7 * D_80342D3C) + 1.0f))) - var_fv1);
            (((Rec_func_802D2ED0_arg0 *) arg0)->m128) = (f32) ((((Rec_func_802D2ED0_arg0 *) arg0)->m128) - arg2);
        } else {
            var_ft0 = (((Rec_func_802D2ED0_arg0 *) arg0)->m110);
            goto block_37;
        }
        break;
    }
    temp_v0_3 = (((Rec_func_802D2ED0_arg0 *) arg0)->mD8);
    M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, f32), 0x84)((((Rec_func_802D2ED0_temp_v0_3 *) temp_v0_3)->m80) + arg0, D_80342D40 * sp68);
    mtxGetPosAndAngles(sp38, &sp50, &sp50, &sp50, arg0 + 0x20, arg0 + 0x24, arg0 + 0x28);
}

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

void func_8022AA40(void); /* matched callee */
void mtxGetPosAndAngles(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
f32 func_8022AE1C(f32, f32);                        /* extern */
M2C_UNK mtxRotateAxis();    /* extern */
f32 func_803003A4(f32);                             /* extern */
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

void func_802D2ED0(u8 *arg0, f32 arg1, f32 arg2) {
    f32 unset_f0;
    f32 sp74[3];
    f32 sp50[8];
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
    u32 temp_v0;
    s32 temp_v0_2;
    u32 temp_t8;
    void *temp_v0_3;

    sp50[6] = 0.0f;
    var_fv0 = M2C_FIELD(arg0, f32 *, 0x64);
    temp_fv1 = M2C_FIELD(arg0, f32 *, 0x5C);
    temp_ft4 = M2C_FIELD(arg0, f32 *, 0x60);
    sp74[0] = var_fv0;
    if (M2C_FIELD(arg0, f32 *, 0xE0) == 0.0f) {
        sp74[2] = temp_fv1;
        sp74[1] = temp_ft4;
        func_8022AA40();
        M2C_FIELD(arg0, f32 *, 0xE0) = (f32) unset_f0;
        M2C_FIELD(arg0, f32 *, 0xE4) = func_8022AE1C(temp_ft4 / unset_f0, temp_fv1 / unset_f0);
        M2C_FIELD(arg0, f32 *, 0x108) = sp74[0];
        if (M2C_FIELD(arg0, s32 *, 0xDC) == 0x16) {
            M2C_FIELD(arg0, u32 *, 0xC0) = 1U;
            M2C_FIELD(arg0, u8 *, 0x12C) = 0U;
            M2C_FIELD(arg0, f32 *, 0x104) = (f32) (M2C_FIELD(arg0, f32 *, 0x104) / 2.0f);
            M2C_FIELD(arg0, f32 *, 0x110) = -50.0f;
            M2C_FIELD(arg0, f32 *, 0xF4) = (f32) (M2C_FIELD(arg0, f32 *, 0xF4) / 2.0f);
            M2C_FIELD(arg0, f32 *, 0xF8) = (f32) (M2C_FIELD(arg0, f32 *, 0xF8) / 2.0f);
        }
        if ((M2C_FIELD(arg0, s32 *, 0xDC) == 0x28) || (M2C_FIELD(arg0, s32 *, 0xDC) == 0x29)) {
            M2C_FIELD(arg0, u32 *, 0xC0) = 1U;
            M2C_FIELD(arg0, u8 *, 0x12C) = 0U;
            M2C_FIELD(arg0, f32 *, 0xEC) = (f32) (M2C_FIELD(arg0, f32 *, 0xEC) * 2.0f);
            M2C_FIELD(arg0, f32 *, 0xF4) = (f32) (M2C_FIELD(arg0, f32 *, 0xF4) / 2.0f);
            M2C_FIELD(arg0, f32 *, 0xF0) = (f32) (M2C_FIELD(arg0, f32 *, 0xF0) * 2.0f);
            M2C_FIELD(arg0, f32 *, 0xF8) = (f32) (M2C_FIELD(arg0, f32 *, 0xF8) / 2.0f);
            M2C_FIELD(arg0, f32 *, 0x110) = -200.0f;
        }
        var_fv0 = M2C_FIELD(arg0, f32 *, 0x64);
    }
    M2C_FIELD(arg0, f32 *, 0x114) = var_fv0;
    temp_a0 = arg0 + 0x2C;
    sp38 = temp_a0;
    sp50[7] = (((arg1 * D_80342CF8) / M2C_FIELD(arg0, f32 *, 0xE8)) * D_80342CFC * 2.0f) + M2C_FIELD(arg0, f32 *, 0xE4);
    math_mtx4Identity(temp_a0);
    M2C_FIELD(arg0, f32 *, 0x5C) = (f32) (func_803003A4(sp50[7] + D_80342D00) * M2C_FIELD(arg0, f32 *, 0xE0));
    M2C_FIELD(arg0, f32 *, 0x60) = (f32) (func_803003A4(sp50[7]) * M2C_FIELD(arg0, f32 *, 0xE0));
    mtxRotateAxis(temp_a0, sp50[7], M2C_BITS_F32(122U));
    temp_t8 = M2C_FIELD(arg0, u32 *, 0xC0);
    switch (temp_t8) {
    case 0:
        sp50[4] = func_803003A4((arg1 / M2C_FIELD(arg0, f32 *, 0xEC)) + M2C_FIELD(arg0, f32 *, 0x11C));
        sp50[3] = func_803003A4((arg1 / M2C_FIELD(arg0, f32 *, 0xF0)) + M2C_FIELD(arg0, f32 *, 0x120));
        sp50[2] = -func_803003A4((arg1 / M2C_FIELD(arg0, f32 *, 0xEC)) + M2C_FIELD(arg0, f32 *, 0x11C) + D_80342D18);
        temp_fv1_2 = sp50[4] * M2C_FIELD(arg0, f32 *, 0xF4);
        sp50[6] = temp_fv1_2;
        sp50[5] = sp50[3] * M2C_FIELD(arg0, f32 *, 0xF8);
        mtxRotateAxis(sp38, temp_fv1_2, M2C_BITS_F32(120U));
        mtxRotateAxis(sp38, sp50[5], M2C_BITS_F32(121U));
        var_ft0 = M2C_FIELD(arg0, f32 *, 0x108) + (sp50[2] * M2C_FIELD(arg0, f32 *, 0x104));
block_37:
        M2C_FIELD(arg0, f32 *, 0x64) = var_ft0;
        break;
    case 1:
        M2C_FIELD(arg0, u8 *, 0x12C) = 0U;
        M2C_FIELD(arg0, f32 *, 0x64) = (f32) M2C_FIELD(arg0, f32 *, 0x110);
        M2C_FIELD(arg0, f32 *, 0x78) = 0.0f;
        break;
    case 2:
        temp_fa0 = M2C_FIELD(arg0, f32 *, 0x108);
        temp_fv1_3 = M2C_FIELD(arg0, f32 *, 0x104);
        temp_fv0 = M2C_FIELD(arg0, f32 *, 0x114);
        if ((temp_fa0 - temp_fv1_3) < temp_fv0) {
            sp50[1] = (-M2C_FIELD(arg0, f32 *, 0xF4) * (temp_fa0 - temp_fv0)) / temp_fv1_3;
        } else {
            sp50[1] = -M2C_FIELD(arg0, f32 *, 0xF4);
        }
        sp50[4] = func_803003A4((arg1 / M2C_FIELD(arg0, f32 *, 0xEC)) + M2C_FIELD(arg0, f32 *, 0x11C));
        sp50[3] = func_803003A4((arg1 / M2C_FIELD(arg0, f32 *, 0xF0)) + M2C_FIELD(arg0, f32 *, 0x120));
        func_803003A4((arg1 / M2C_FIELD(arg0, f32 *, 0xEC)) + M2C_FIELD(arg0, f32 *, 0x11C) + D_80342D1C);
        temp_ft2 = sp50[4] * M2C_FIELD(arg0, f32 *, 0xF4);
        sp50[6] = temp_ft2;
        temp_ft5 = temp_ft2 + sp50[1];
        sp50[6] = temp_ft5;
        sp50[5] = sp50[3] * M2C_FIELD(arg0, f32 *, 0xF8);
        mtxRotateAxis(sp38, temp_ft5, M2C_BITS_F32(120U));
        mtxRotateAxis(sp38, sp50[5], M2C_BITS_F32(121U));
        temp_fv0_2 = M2C_FIELD(arg0, f32 *, 0x114);
        temp_fv1_4 = temp_fv0_2 * D_80342D20 * arg2;
        M2C_FIELD(arg0, f32 *, 0x10C) = temp_fv1_4;
        M2C_FIELD(arg0, f32 *, 0x64) = (f32) (temp_fv0_2 + temp_fv1_4);
        if (temp_fv0_2 <= M2C_FIELD(arg0, f32 *, 0x110)) {
            M2C_FIELD(arg0, u32 *, 0xC0) = 1U;
        }
        M2C_FIELD(arg0, u8 *, 0x12C) = 0U;
        break;
    case 3:
        temp_fa0_2 = M2C_FIELD(arg0, f32 *, 0x108);
        temp_fv1_5 = M2C_FIELD(arg0, f32 *, 0x104);
        temp_fv0_3 = M2C_FIELD(arg0, f32 *, 0x114);
        if ((temp_fa0_2 - temp_fv1_5) < temp_fv0_3) {
            sp50[1] = (M2C_FIELD(arg0, f32 *, 0xF4) * (temp_fa0_2 - temp_fv0_3)) / temp_fv1_5;
        } else {
            sp50[1] = M2C_FIELD(arg0, f32 *, 0xF4);
        }
        sp50[4] = func_803003A4((arg1 / M2C_FIELD(arg0, f32 *, 0xEC)) + M2C_FIELD(arg0, f32 *, 0x11C));
        sp50[3] = func_803003A4((arg1 / M2C_FIELD(arg0, f32 *, 0xF0)) + M2C_FIELD(arg0, f32 *, 0x120));
        func_803003A4((arg1 / M2C_FIELD(arg0, f32 *, 0xEC)) + M2C_FIELD(arg0, f32 *, 0x11C) + D_80342D24);
        temp_fv1_6 = (sp50[4] * M2C_FIELD(arg0, f32 *, 0xF4)) + sp50[1];
        sp50[5] = sp50[3] * M2C_FIELD(arg0, f32 *, 0xF8);
        sp50[6] = temp_fv1_6;
        mtxRotateAxis(sp38, temp_fv1_6, M2C_BITS_F32(120U));
        mtxRotateAxis(sp38, sp50[5], M2C_BITS_F32(121U));
        temp_fv0_4 = M2C_FIELD(arg0, f32 *, 0x114);
        temp_fv1_7 = -temp_fv0_4 * D_80342D28 * arg2;
        M2C_FIELD(arg0, f32 *, 0x10C) = temp_fv1_7;
        M2C_FIELD(arg0, f32 *, 0x64) = (f32) (temp_fv0_4 + temp_fv1_7);
        if ((M2C_FIELD(arg0, f32 *, 0x108) - temp_fv0_4) < D_80342D2C) {
            M2C_FIELD(arg0, u32 *, 0xC0) = 0U;
        }
        break;
    case 4:
        temp_v0 = M2C_FIELD(arg0, s32 *, 0xDC);
        if ((temp_v0 == 0x28) || (temp_v0 == 0x29)) {
            M2C_FIELD(arg0, f32 *, 0x11C) = 0.0f;
        }
        temp_fv0_5 = func_803003A4((arg1 / M2C_FIELD(arg0, f32 *, 0xEC)) + M2C_FIELD(arg0, f32 *, 0x11C));
        sp50[4] = temp_fv0_5;
        if ((D_80342D30 < temp_fv0_5) && (M2C_FIELD(arg0, u8 *, 0x12C) == 0)) {
            M2C_FIELD(arg0, u8 *, 0x12C) = 1U;
            M2C_FIELD(arg0, f32 *, 0x128) = (f32) (D_80342D34 * M2C_FIELD(arg0, f32 *, 0xEC) * 3.0f);
        }
        if (M2C_FIELD(arg0, u8 *, 0x12C) != 0) {
            if (M2C_FIELD(arg0, f32 *, 0x128) <= 0.5f) {
                M2C_FIELD(arg0, f32 *, 0x128) = 0.5f;
                M2C_FIELD(arg0, u32 *, 0xC0) = 0U;
            }
            sp50[3] = func_803003A4((arg1 / M2C_FIELD(arg0, f32 *, 0xF0)) + M2C_FIELD(arg0, f32 *, 0x120));
            temp_ft0 = -func_803003A4((arg1 / M2C_FIELD(arg0, f32 *, 0xEC)) + M2C_FIELD(arg0, f32 *, 0x11C) + D_80342D38);
            sp50[2] = temp_ft0;
            temp_fv1_8 = M2C_FIELD(arg0, f32 *, 0x128) * 2.0f;
            sp48 = temp_fv1_8;
            temp_fa0_3 = sp50[4] * M2C_FIELD(arg0, f32 *, 0xF4) * temp_fv1_8;
            sp50[6] = temp_fa0_3;
            sp50[5] = sp50[3] * M2C_FIELD(arg0, f32 *, 0xF8);
            mtxRotateAxis(M2C_PTR_FROM_F32(f32 *, temp_fa0_3), M2C_BITS_F32(sp38), temp_fa0_3, 0x78);
            mtxRotateAxis(sp38, sp50[5], M2C_BITS_F32(121U));
            temp_fv0_6 = sp48 - 1.0f;
            temp_v0_2 = M2C_FIELD(arg0, s32 *, 0xDC);
            if ((temp_v0_2 == 0x28) || (temp_v0_2 == 0x29)) {
                var_fv1 = temp_fv0_6 * 3.0f;
            } else {
                var_fv1 = temp_fv0_6 * 0.5f;
            }
            M2C_FIELD(arg0, f32 *, 0x64) = (f32) ((M2C_FIELD(arg0, f32 *, 0x108) + (temp_ft0 * M2C_FIELD(arg0, f32 *, 0x104) * ((temp_fv0_6 * temp_fv0_6 * D_80342D3C) + 1.0f))) - var_fv1);
            M2C_FIELD(arg0, f32 *, 0x128) = (f32) (M2C_FIELD(arg0, f32 *, 0x128) - arg2);
        } else {
            var_ft0 = M2C_FIELD(arg0, f32 *, 0x110);
            M2C_FIELD(arg0, f32 *, 0x64) = var_ft0;
              break;
        }
        break;
    }
    temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0xD8);
    M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, f32), 0x84)(M2C_FIELD(temp_v0_3, s16 *, 0x80) + arg0, D_80342D40 * sp50[6]);
    mtxGetPosAndAngles(sp38, sp50, sp50, sp50, arg0 + 0x20, arg0 + 0x24, arg0 + 0x28);
}

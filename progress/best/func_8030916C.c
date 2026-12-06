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

void func_8020664C(s32, s32, s32); /* matched callee */
void func_8022A4F4(void *, void *, void *); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK func_8021B4B0(s32, M2C_UNK, f32 *);         /* extern */
M2C_UNK func_802297A8(f32 *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_8022A2F0(f32 *, M2C_UNK *);            /* extern */
s32 func_802AF29C(); /* extern */
M2C_UNK func_802D0154(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
f32 func_803003A4();                        /* extern */
extern f32 D_80346598;
extern f32 D_8034659C;
extern f32 D_803465A0;
extern f32 D_803465A4;
extern f32 D_803465A8;
extern f32 D_803465AC;
extern f32 D_803465B0;
extern f32 D_803465B4;
extern f32 D_803465B8;

typedef struct {
    f32 m0;
    char pad4[0x30];
    f32 m34;
    f32 m38;
    f32 m3C;
    char pad40[0x4];
    f32 m44;
    f32 m48;
    f32 m4C;
    f32 m50;
    f32 m54;
    f32 m58;
    f32 m5C;
    char pad60[0x4];
    s32 m64;
} Rec_func_8030916C_arg0;

void func_8030916C(u8 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    s32 spD8;
    s32 spDC;
    s32 spE0;
    M2C_UNK sp168;
    M2C_UNK sp128;
    f32 spE8;
    f32 spE4;
    f32 spD4;
    f32 spD0;
    f32 spCC;
    f32 spC8;
    f32 spC4;
    f32 spC0;
    f32 spBC;
    f32 spB8;
    f32 spB4;
    f32 spB0;
    f32 spAC;
    f32 spA8;
    f32 spA4;
    f32 spA0;
    f32 sp9C;
    f32 sp98;
    f32 sp94;
    f32 sp90;
    f32 sp8C;
    f32 sp88;
    f32 sp84;
    s32 sp80;
    s32 sp7C;
    s32 sp78;
    f32 sp70;
    f32 sp6C;
    f32 sp68;
    f32 sp64;
    f32 sp60;
    f32 sp5C;
    f32 sp58;
    f32 sp54;
    f32 *sp3C;
    f32 *temp_a2;
    f32 temp_fa1;
    f32 temp_fs0;
    f32 temp_fs0_2;
    f32 temp_ft0;
    f32 temp_ft3;
    f32 temp_ft4;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 temp_fv1_5;
    f32 var_fv0;
    s32 temp_v0;
    s32 var_v1;

    func_8020664C(0, 2, (s32) &sp128);
    func_8020664C(0, 3, (s32) &sp168);
    func_8022A2F0(&spA8, &sp168);
    math_mtx4Identity(&spE8);
    func_802D0154(&sp128, 0xBFC90FE0, 0x78);
    func_802297A8(&spE8, &sp128, &sp168);
    temp_fs0 = func_803003A4((((Rec_func_8030916C_arg0 *) arg0)->m48) + D_80346598);
    (((Rec_func_8030916C_arg0 *) arg0)->m34) = (f32) ((func_803003A4(-(((Rec_func_8030916C_arg0 *) arg0)->m44)) * (((Rec_func_8030916C_arg0 *) arg0)->m4C) * temp_fs0) + spD8);
    temp_fs0_2 = func_803003A4((((Rec_func_8030916C_arg0 *) arg0)->m48) + D_8034659C);
    (((Rec_func_8030916C_arg0 *) arg0)->m38) = (f32) ((func_803003A4((((Rec_func_8030916C_arg0 *) arg0)->m44) + D_803465A0) * (((Rec_func_8030916C_arg0 *) arg0)->m4C) * temp_fs0_2) + spDC);
    temp_a2 = arg0 + 4;
    (((Rec_func_8030916C_arg0 *) arg0)->m3C) = (f32) ((func_803003A4((((Rec_func_8030916C_arg0 *) arg0)->m48)) * (((Rec_func_8030916C_arg0 *) arg0)->m4C)) + spE0);
    sp3C = temp_a2;
    func_8021B4B0((((Rec_func_8030916C_arg0 *) arg0)->m64), 0, temp_a2);
    sp9C = (((Rec_func_8030916C_arg0 *) arg0)->m34);
    spA0 = (((Rec_func_8030916C_arg0 *) arg0)->m38);
    spA4 = (((Rec_func_8030916C_arg0 *) arg0)->m3C);
    func_8022A4F4(&spE8, &sp9C, &sp9C);
    temp_fv1 = (((Rec_func_8030916C_arg0 *) arg0)->m4C);
    temp_ft0 = sp9C / temp_fv1;
    sp98 = temp_ft0;
    sp94 = spA0 / temp_fv1;
    (((Rec_func_8030916C_arg0 *) arg0)->m50) = (f32) (((temp_ft0 + 1.0f) * 320.0f * 0.5f) + 0.5f);
    (((Rec_func_8030916C_arg0 *) arg0)->m54) = (f32) (((sp94 + 1.0f) * 240.0f * 0.5f) + 0.5f);
    (((Rec_func_8030916C_arg0 *) arg0)->m58) = spA4;
    spA8 = 1.0f;
    spBC = 1.0f;
    spD0 = 1.0f;
    spE4 = 1.0f;
    spAC = 0.0f;
    spB0 = 0.0f;
    spB4 = 0.0f;
    spB8 = 0.0f;
    spC0 = 0.0f;
    spC4 = 0.0f;
    spC8 = 0.0f;
    spCC = 0.0f;
    spD4 = 0.0f;
    temp_ft4 = (((Rec_func_8030916C_arg0 *) arg0)->m44);
    temp_ft3 = temp_ft4 - D_803465A4;
    sp90 = temp_ft3;
    sp88 = temp_ft4 + D_803465A4;
    temp_fa1 = (((Rec_func_8030916C_arg0 *) arg0)->m48);
    sp8C = temp_fa1 - D_803465A4;
    sp84 = temp_fa1 + D_803465A4;
    sp70 = func_803003A4(temp_ft3 + D_803465A8, temp_fa1);
    sp6C = func_803003A4(sp88 + D_803465AC);
    sp68 = func_803003A4(sp8C + D_803465B0);
    sp64 = func_803003A4(sp84 + D_803465B4);
    sp60 = func_803003A4(-sp90);
    sp5C = func_803003A4(-sp88);
    sp58 = func_803003A4(sp8C);
    sp54 = func_803003A4(sp84);
    temp_fv1_2 = (((Rec_func_8030916C_arg0 *) arg0)->m4C);
    (((Rec_func_8030916C_arg0 *) arg0)->m34) = (f32) (spD8 + (temp_fv1_2 * sp60 * sp68));
    (((Rec_func_8030916C_arg0 *) arg0)->m38) = (f32) (spDC + (temp_fv1_2 * sp70 * sp68));
    (((Rec_func_8030916C_arg0 *) arg0)->m3C) = (f32) (spE0 + (temp_fv1_2 * sp58));
    sp80 = func_802AF29C(sp68, (((Rec_func_8030916C_arg0 *) arg0)->m0), &spA8, sp3C, 0.0f, 0, 0, 0);
    temp_fv1_3 = (((Rec_func_8030916C_arg0 *) arg0)->m4C);
    (((Rec_func_8030916C_arg0 *) arg0)->m34) = (f32) (spD8 + (temp_fv1_3 * sp60 * sp64));
    (((Rec_func_8030916C_arg0 *) arg0)->m38) = (f32) (spDC + (temp_fv1_3 * sp70 * sp64));
    (((Rec_func_8030916C_arg0 *) arg0)->m3C) = (f32) (spE0 + (temp_fv1_3 * sp54));
    sp7C = func_802AF29C((((Rec_func_8030916C_arg0 *) arg0)->m0), M2C_BITS_F32(&spA8), sp3C, NULL, 0.0f, 0, 0);
    temp_fv1_4 = (((Rec_func_8030916C_arg0 *) arg0)->m4C);
    (((Rec_func_8030916C_arg0 *) arg0)->m34) = (f32) (spD8 + (temp_fv1_4 * sp5C * sp68));
    (((Rec_func_8030916C_arg0 *) arg0)->m38) = (f32) (spDC + (temp_fv1_4 * sp6C * sp68));
    (((Rec_func_8030916C_arg0 *) arg0)->m3C) = (f32) (spE0 + (temp_fv1_4 * sp58));
    sp78 = func_802AF29C((((Rec_func_8030916C_arg0 *) arg0)->m0), M2C_BITS_F32(&spA8), sp3C, NULL, 0.0f, 0, 0);
    temp_fv1_5 = (((Rec_func_8030916C_arg0 *) arg0)->m4C);
    (((Rec_func_8030916C_arg0 *) arg0)->m34) = (f32) (spD8 + (temp_fv1_5 * sp5C * sp64));
    (((Rec_func_8030916C_arg0 *) arg0)->m38) = (f32) (spDC + (temp_fv1_5 * sp6C * sp64));
    (((Rec_func_8030916C_arg0 *) arg0)->m3C) = (f32) (spE0 + (temp_fv1_5 * sp54));
    temp_v0 = func_802AF29C((((Rec_func_8030916C_arg0 *) arg0)->m0), M2C_BITS_F32(&spA8), sp3C, NULL, 0.0f, 0, 0);
    var_v1 = 0;
    if (sp80 != 0) {
        var_v1 = 1;
    }
    if (sp7C != 0) {
        var_v1 += 1;
    }
    if (sp78 != 0) {
        var_v1 += 1;
    }
    if (temp_v0 != 0) {
        var_v1 += 1;
    }
    var_fv0 = ((400.0f - ((f32) var_v1 * 100.0f)) + (((Rec_func_8030916C_arg0 *) arg0)->m5C)) * 0.5f;
    if (var_fv0 < D_803465B8) {
        var_fv0 = D_803465B8;
    }
    (((Rec_func_8030916C_arg0 *) arg0)->m5C) = var_fv0;
}

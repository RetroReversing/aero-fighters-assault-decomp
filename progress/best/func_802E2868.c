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

f32 func_802D2554(void *); /* matched callee */
f32 func_802D25D8(void *); /* matched callee */
f32 func_802D25E0(void *); /* matched callee */
void func_80318194(void *); /* matched callee */
s32 func_80318350(void *); /* matched callee */
f32 func_80234AF0();                                /* extern */
f32 func_802CF450(f32, f32);                        /* extern */
f32 func_803173C4(void *, void *);                  /* extern */
f32 func_80317500(M2C_UNK, void *, void *);         /* extern */
f32 func_80317E40(void *, void *);                  /* extern */
f32 func_8031801C(void *, void *);                  /* extern */
f32 func_80318490(void *, void *);                  /* extern */
extern f32 D_8032AA78;
extern f32 D_8032AA7C;
extern f32 D_80343D98;
extern f32 D_80343D9C;
extern f32 D_80343DA0;
extern f32 D_80343DA4;
extern f32 D_80343DA8;
extern f32 D_80343DAC;
extern f32 D_80343DB0;

typedef struct {
    char pad0[0xC];
    void *mC;
    char pad10[0x4];
    s32 m14;
    char pad18[0x14];
    s32 m2C;
    char pad30[0x8];
    f32 m38;
    f32 m3C;
    s32 m40;
    char pad44[0x44];
    f32 m88;
    f32 m8C;
    char pad90[0x8];
    f32 m98;
    f32 m9C;
    f32 mA0;
    char padA4[0xC];
    f32 mB0;
    f32 mB4;
    char padB8[0x20];
    void *mD8;
    char padDC[0x30];
    f32 m10C;
    f32 m110;
    f32 m114;
    f32 m118;
    char pad11C[0x180];
    s32 m29C;
    char pad2A0[0x32C];
    f32 m5CC;
    char pad5D0[0x364];
    s8 m934;
    char pad935[0x3];
    f32 m938;
} Rec_func_802E2868_arg0;

void func_802E2868(void *arg0, f32 arg1, f32 arg2) {
    f32 unset_f0;
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    f32 sp34;
    f32 sp24;
    f32 temp_fa1;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 var_fa0;
    f32 var_fv1;
    s32 temp_v0;

    temp_v0 = (((Rec_func_802E2868_arg0 *) arg0)->m14);
    if (temp_v0 == 2) {
        (((Rec_func_802E2868_arg0 *) arg0)->m38) = (f32) ((D_8032AA78 * 0.5f) + ((f32) (((Rec_func_802E2868_arg0 *) arg0)->m2C) * 0.25f));
    } else if (temp_v0 == 1) {
        (((Rec_func_802E2868_arg0 *) arg0)->m38) = (f32) ((D_8032AA7C * 0.5f) + ((f32) (((Rec_func_802E2868_arg0 *) arg0)->m2C) * 0.25f));
    }
    (((Rec_func_802E2868_arg0 *) arg0)->m3C) = (f32) (((((Rec_func_802E2868_arg0 *) arg0)->m38) * D_80343D98) + D_80343D9C);
    sp44 = func_80318490(arg0, (((Rec_func_802E2868_arg0 *) arg0)->mD8));
    temp_fv0 = func_80317E40(arg0, (((Rec_func_802E2868_arg0 *) arg0)->mD8));
    sp40 = temp_fv0;
    (((Rec_func_802E2868_arg0 *) arg0)->m118) = sp44;
    (((Rec_func_802E2868_arg0 *) arg0)->m10C) = func_802CF450((((Rec_func_802E2868_arg0 *) arg0)->mB0), temp_fv0);
    (((Rec_func_802E2868_arg0 *) arg0)->m40) = 1;
    temp_fa1 = -func_8031801C(arg0, (((Rec_func_802E2868_arg0 *) arg0)->mD8));
    sp3C = temp_fa1;
    (((Rec_func_802E2868_arg0 *) arg0)->m114) = func_802CF450((((Rec_func_802E2868_arg0 *) arg0)->mB4), temp_fa1);
    (((Rec_func_802E2868_arg0 *) arg0)->mA0) = sp3C;
    if (sp3C > 1.0f) {
        (((Rec_func_802E2868_arg0 *) arg0)->mA0) = 1.0f;
    } else if ((((Rec_func_802E2868_arg0 *) arg0)->mA0) < -1.0f) {
        (((Rec_func_802E2868_arg0 *) arg0)->mA0) = -1.0f;
    }
    sp34 = (func_802CF450((((Rec_func_802E2868_arg0 *) arg0)->m110), sp40) * arg2) + ((((Rec_func_802E2868_arg0 *) arg0)->m10C) * 5.0f);
    temp_fv0_2 = func_802D25D8((((Rec_func_802E2868_arg0 *) arg0)->mC));
    (((Rec_func_802E2868_arg0 *) arg0)->m110) = sp40;
    temp_fv1 = -sp34 / temp_fv0_2;
    (((Rec_func_802E2868_arg0 *) arg0)->m9C) = temp_fv1;
    if (temp_fv1 > 1.0f) {
        (((Rec_func_802E2868_arg0 *) arg0)->m9C) = 1.0f;
    } else if ((((Rec_func_802E2868_arg0 *) arg0)->m9C) < -1.0f) {
        (((Rec_func_802E2868_arg0 *) arg0)->m9C) = -1.0f;
    }
    if (func_80317500(0x3F800000, arg0, (((Rec_func_802E2868_arg0 *) arg0)->mD8)) < D_80343DA0) {
        if (sp44 < 400.0f) {
            (((Rec_func_802E2868_arg0 *) arg0)->m98) = (f32) ((((Rec_func_802E2868_arg0 *) arg0)->m88) + ((1.0f - (((Rec_func_802E2868_arg0 *) arg0)->m38)) * 100.0f));
        } else if (sp44 < 500.0f) {
            func_80318194((((Rec_func_802E2868_arg0 *) arg0)->mD8));
            (((Rec_func_802E2868_arg0 *) arg0)->m98) = (f32) (unset_f0 + ((1.0f - (((Rec_func_802E2868_arg0 *) arg0)->m38)) * 100.0f));
        } else {
            func_80318194((((Rec_func_802E2868_arg0 *) arg0)->mD8));
            (((Rec_func_802E2868_arg0 *) arg0)->m98) = (f32) (unset_f0 + (D_80343DA4 * sp44) + ((1.0f - (((Rec_func_802E2868_arg0 *) arg0)->m38)) * 100.0f));
        }
    } else if (sp44 < 300.0f) {
        (((Rec_func_802E2868_arg0 *) arg0)->m98) = (f32) ((((Rec_func_802E2868_arg0 *) arg0)->m88) + ((1.0f - (((Rec_func_802E2868_arg0 *) arg0)->m38)) * 100.0f));
    } else {
        (((Rec_func_802E2868_arg0 *) arg0)->m98) = func_802D2554((((Rec_func_802E2868_arg0 *) arg0)->mC));
    }
    temp_fv0_3 = (((Rec_func_802E2868_arg0 *) arg0)->m8C);
    if (temp_fv0_3 < (((Rec_func_802E2868_arg0 *) arg0)->m98)) {
        (((Rec_func_802E2868_arg0 *) arg0)->m98) = temp_fv0_3;
    }
    if ((((Rec_func_802E2868_arg0 *) arg0)->m938) < arg1) {
        (((Rec_func_802E2868_arg0 *) arg0)->m938) = (f32) (arg1 + 3.0f);
        var_fv1 = ((((Rec_func_802E2868_arg0 *) arg0)->m8C) / (func_802D25E0(func_80318350((((Rec_func_802E2868_arg0 *) arg0)->mD8))) * D_80343DA8)) - 1.0f;
        if (var_fv1 < 0.0f) {
            var_fv1 = 0.0f;
        }
        sp24 = var_fv1;
        if (func_80234AF0() < (var_fv1 * (((Rec_func_802E2868_arg0 *) arg0)->m38))) {
            temp_fv0_4 = func_803173C4(arg0, (((Rec_func_802E2868_arg0 *) arg0)->mD8));
            temp_fv1_2 = (((Rec_func_802E2868_arg0 *) arg0)->m10C);
            if (temp_fv1_2 > 0.0f) {
                var_fa0 = temp_fv1_2;
            } else {
                var_fa0 = -temp_fv1_2;
            }
            if ((D_80343DAC < var_fa0) && (temp_fv0_4 < D_80343DB0) && (sp44 < 600.0f)) {
                (((Rec_func_802E2868_arg0 *) arg0)->m29C) = 7;
                (((Rec_func_802E2868_arg0 *) arg0)->m934) = 1;
                (((Rec_func_802E2868_arg0 *) arg0)->m9C) = 0.0f;
                (((Rec_func_802E2868_arg0 *) arg0)->m40) = 0;
                (((Rec_func_802E2868_arg0 *) arg0)->m98) = (f32) (((Rec_func_802E2868_arg0 *) arg0)->m8C);
                (((Rec_func_802E2868_arg0 *) arg0)->m5CC) = 1000.0f;
            }
        }
    }
}

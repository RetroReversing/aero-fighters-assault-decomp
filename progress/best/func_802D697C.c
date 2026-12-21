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

f32 getVehicleHeading(void *); /* matched callee */
M2C_UNK getEntityPartMatrix(s32, M2C_UNK, void *); /* extern */
M2C_UNK uvDobjGetPosm(s32, M2C_UNK, void *); /* extern */
f32 getStageMaxValue(f32, f32, s32, f32, f32, void *); /* extern */
f32 fastSin(f32);                             /* extern */
extern s32 gSlotBaseCopy;
extern f32 D_80343454;
extern f32 D_80343458;
extern f32 D_8034345C;
extern f32 D_80343460;
extern f32 D_80343464;

typedef struct { f32 v[2]; } Block2_f32;
typedef struct {
    s32 m0;
    f32 m4;
    f32 m8;
    char padC[0x50];
    f32 m5C;
    f32 m60;
    f32 m64;
    char pad68[0x74];
    void *mDC;
    u8 mE0;
    char padE1[0x1];
    s16 mE2;
    u8 mE4;
    char padE5[0x3];
    s32 mE8;
    f32 mEC;
    f32 mF0;
    f32 mF4;
    f32 mF8;
    f32 mFC;
    f32 m100;
    f32 m104;
} Rec_func_802D697C_arg0;
typedef struct {
    char pad0[0x1A0];
    void *m1A0;
} Rec_func_802D697C_temp_v1;
typedef struct {
    char pad0[0x60];
    s16 m60;
} Rec_func_802D697C_temp_v0;

void func_802D697C(u8 *arg0_in, M2C_UNK arg1, f32 arg2) {
f32 __repair_cmp_l; f32 __repair_cmp_r;

  u8 * arg0;
    
    f32 unset_f0;
    M2C_UNK sp58;
    f32 sp28;
    void *sp20;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 temp_fv1_4;
    f32 var_fa0;
    f32 var_fa1;
    f32 var_ft5;
    f32 var_fv0;
    f32 var_fv0_2;
    f32 var_fv0_3;
    f32 var_fv0_4;
    f32 var_fv0_5;
    f32 var_fv0_6;
    f32 var_fv1;
    s16 temp_v0_2;
    void *temp_a2;
    void *temp_v0;
    u8 *temp_v1;
    float temp;
  arg0 = arg0_in;
  arg0_in = 0;

    
    if ((((Rec_func_802D697C_arg0 *) arg0)->mE0) != 0) {
        { u8 *m = arg0;
        temp_v1 = (((Rec_func_802D697C_arg0 *) m)->mDC);
        temp_v0 = (((Rec_func_802D697C_temp_v1 *) temp_v1)->m1A0);
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x64)((((Rec_func_802D697C_temp_v0 *) temp_v0)->m60) + temp_v1, &sp58);
        temp_a2 = m + 0x2C;
        }
        sp20 = temp_a2;
        uvDobjGetPosm((((Rec_func_802D697C_arg0 *) arg0)->m0), 0, temp_a2);
        temp_v0_2 = (((Rec_func_802D697C_arg0 *) arg0)->mE2);
        if (temp_v0_2 == 4) {
            var_fa0 = (((Rec_func_802D697C_arg0 *) arg0)->m5C);
            var_fa1 = (((Rec_func_802D697C_arg0 *) arg0)->m60);
            temp = 75.0f * arg2;
            var_fa1 = var_fa1 + temp;
            var_ft5 = (((Rec_func_802D697C_arg0 *) arg0)->m64);
            var_ft5 = var_ft5 - (100.0f * arg2);
        } else {
      s32 sp88[3];
            if (temp_v0_2 == 3) {
                *((Block2_f32 *) (((char *) arg0) + 0xFC)) = *((Block2_f32 *) (&sp88[0]));
                goto block_7;
            }
            (((Rec_func_802D697C_arg0 *) arg0)->mF0) = (f32) ((((Rec_func_802D697C_arg0 *) arg0)->mF0) + arg2);
            __repair_cmp_l = (((Rec_func_802D697C_arg0 *) arg0)->mF4);
__repair_cmp_r = (((Rec_func_802D697C_arg0 *) arg0)->mF0);
if (__repair_cmp_l < __repair_cmp_r) {
                unset_f0 = getVehicleHeading((((Rec_func_802D697C_arg0 *) arg0)->mDC));
                temp_fv1 = unset_f0 * D_80343454;
                sp28 = (unset_f0 * D_80343454);
                (((Rec_func_802D697C_arg0 *) arg0)->mFC) = (f32) (sp88[0] - (fastSin(D_80343458 * (temp_fv1 + *(f32 *)((((Rec_func_802D697C_arg0 *) arg0)->mE8) + ((((Rec_func_802D697C_arg0 *) arg0)->mE4) * 4)))) * (((Rec_func_802D697C_arg0 *) arg0)->mEC)));
                (((Rec_func_802D697C_arg0 *) arg0)->m100) = (f32) ((fastSin((D_8034345C * (sp28 + *(s32 *)((((Rec_func_802D697C_arg0 *) arg0)->mE8) + ((((Rec_func_802D697C_arg0 *) arg0)->mE4) * 4)))) + D_80343460) * (((Rec_func_802D697C_arg0 *) arg0)->mEC)) + sp88[1]);
                (((Rec_func_802D697C_arg0 *) arg0)->mE4) = (u8) ((((Rec_func_802D697C_arg0 *) arg0)->mE4) + 1);
                (((Rec_func_802D697C_arg0 *) arg0)->mF0) = 0.0f;
block_7:
                (((Rec_func_802D697C_arg0 *) arg0)->m104) = sp88[2];
            }
            temp_fv0 = (((Rec_func_802D697C_arg0 *) arg0)->mF8);
            temp_fv0 = temp_fv0 * arg2;
            temp_fv1_2 = 1.0f - temp_fv0;
            var_fa0 = (temp_fv1_2 * (((Rec_func_802D697C_arg0 *) arg0)->m5C)) + (temp_fv0 * (((Rec_func_802D697C_arg0 *) arg0)->mFC));
            var_fa1 = (temp_fv1_2 * (((Rec_func_802D697C_arg0 *) arg0)->m60)) + (temp_fv0 * (((Rec_func_802D697C_arg0 *) arg0)->m100));
            var_ft5 = (temp_fv1_2 * (((Rec_func_802D697C_arg0 *) arg0)->m64)) + (temp_fv0 * (((Rec_func_802D697C_arg0 *) arg0)->m104));
            if (var_fa0 < -4000.0f) {
                var_fa0 = -4000.0f;
            } else if (var_fa0 > 4000.0f) {
                var_fa0 = 4000.0f;
            }
            if (var_fa1 < -4000.0f) {
                var_fa1 = -4000.0f;
            } else if (var_fa1 > 4000.0f) {
                var_fa1 = 4000.0f;
            }
            var_fv0 = 500.0f;
            if (var_ft5 < 500.0f) {

                var_ft5 = var_fv0;
            }
            else {
var_fv0 = D_80343464;
            if (var_fv0 < var_ft5) {

                var_ft5 = var_fv0;
            }
}
            if (sp88[0] < var_fa0) {
do {
                var_fv1 = var_fa0 - sp88[0];
                var_fv0_2 = var_fv1;
} while (0);
} else {
                var_fv0_2 = -var_fv1;
                var_fv1 = var_fa0 - sp88[0];
            }
            if (var_fv0_2 < 75.0f) {
                if (var_fv1 > 0.0f) {
                    var_fv0_3 = var_fv1;
                } else {
                    var_fv0_3 = -var_fv1;
                }
                if (var_fa1 >= 0.0f) {
                    temp_fv1_3 = 75.0f - var_fv0_3;
                    var_fa1 += 1.0f * temp_fv1_3;
                } else {
                    var_fa1 += -1.0f * temp_fv1_3;
                }
            } else {
                temp_fv1_4 = var_fa1 - sp88[1];
                if (temp_fv1_4 > 0.0f) {
                    var_fv0_4 = temp_fv1_4;
                } else {
                    var_fv0_4 = -temp_fv1_4;
                }
                if (var_fv0_4 < 75.0f) {
                    if (temp_fv1_4 > 0.0f) {
                        var_fv0_5 = temp_fv1_4;
                    } else {
                        var_fv0_5 = -temp_fv1_4;
                    }
                    if (var_fa0 >= 0.0f) {
                        var_fv0_6 = 1.0f;
                    } else {
                        var_fv0_6 = -1.0f;
                    }
                    var_fa0 += var_fv0_6 * (75.0f - var_fv0_5);
                }
            }
        }
        (((Rec_func_802D697C_arg0 *) arg0)->m5C) = var_fa0;
        (((Rec_func_802D697C_arg0 *) arg0)->m60) = var_fa1;
        (((Rec_func_802D697C_arg0 *) arg0)->m64) = var_ft5;
        temp_fv0_2 = getStageMaxValue(var_fa0, var_fa1, gSlotBaseCopy, var_fa0, var_fa1, arg0);
        (((Rec_func_802D697C_arg0 *) arg0)->m4) = temp_fv0_2;
        (((Rec_func_802D697C_arg0 *) arg0)->m8) = (f32) ((((Rec_func_802D697C_arg0 *) arg0)->m64) - temp_fv0_2);
        getEntityPartMatrix((((Rec_func_802D697C_arg0 *) arg0)->m0), 0, sp20);
    }
}

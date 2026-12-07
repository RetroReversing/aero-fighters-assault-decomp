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

f32 func_8022AA40(void); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
f32 func_8023499C();                        /* extern */
M2C_UNK func_802D0154(f32 *, f32, M2C_UNK);         /* extern */
f32 func_803003A4(f32);                             /* extern */
extern f32 D_80342E24[];
extern f32 D_80342E28;
extern f32 D_80342E2C;
extern f32 D_80342E30;
extern f32 D_80342E34[];
extern f32 D_80342E3C[];
extern f32 D_80342E40;

typedef struct {
    char pad0[0x10];
    f32 m10;
    char pad14[0xC];
    f32 m20;
    char pad24[0x38];
    f32 m5C;
    f32 m60;
    f32 m64;
    char pad68[0x74];
    s32 mDC;
    f32 mE0;
    f32 mE4;
    f32 mE8;
    f32 mEC;
    f32 mF0;
    f32 mF4;
    f32 mF8;
    f32 mFC;
    f32 m100;
    f32 m104;
    f32 m108;
    f32 m10C;
} Rec_func_802D37C4_arg0;

void func_802D37C4(u8 *arg0, f32 arg1_in, f32 arg2) {
  f32 arg1;
    f32 sp48[3];
    f32 *sp2C_2;
    f32 temp_fa0;
    f32 temp_fs0;
    f32 temp_fv0;
    f32 var_fa1;
  arg1 = arg1_in;
  arg1_in = 0;

    if (((((Rec_func_802D37C4_arg0 *) arg0)->mDC)) == 0x18) {
        (((Rec_func_802D37C4_arg0 *) arg0)->mE0) = (f32) ((((Rec_func_802D37C4_arg0 *) arg0)->mE0) + ((((Rec_func_802D37C4_arg0 *) arg0)->m10) * arg2));
        temp_fa0 = D_80342E24[0] * (50.0f - (((Rec_func_802D37C4_arg0 *) arg0)->mF4));
        sp48[0] = (D_80342E24[0] * (50.0f - (((Rec_func_802D37C4_arg0 *) arg0)->mEC))) - (((Rec_func_802D37C4_arg0 *) arg0)->mF8);
        sp48[1] = (D_80342E24[0] * (50.0f - (((Rec_func_802D37C4_arg0 *) arg0)->mF0))) - (((Rec_func_802D37C4_arg0 *) arg0)->mFC);
        sp48[2] = temp_fa0 - (((Rec_func_802D37C4_arg0 *) arg0)->m100);
        (((Rec_func_802D37C4_arg0 *) arg0)->m104) = (f32) ((((Rec_func_802D37C4_arg0 *) arg0)->m104) + (func_8023499C(temp_fa0, D_80342E24[0]) - 0.5f));
        (((Rec_func_802D37C4_arg0 *) arg0)->m108) = (f32) ((((Rec_func_802D37C4_arg0 *) arg0)->m108) + (func_8023499C() - 0.5f));
        temp_fa0 = (((Rec_func_802D37C4_arg0 *) arg0)->m104);
        (((Rec_func_802D37C4_arg0 *) arg0)->m10C) = (f32) ((((Rec_func_802D37C4_arg0 *) arg0)->m10C) + (func_8023499C() - 0.5f));
        if (sp48[0] < temp_fa0) {
do {
            (((Rec_func_802D37C4_arg0 *) arg0)->m104) = sp48[0];
            var_fa1 = D_80342E28;
} while (0);
} else {
            var_fa1 = D_80342E2C;
            temp_fv0 = sp48[0] - (50.0f * var_fa1);
            if (temp_fa0 < temp_fv0) {
                (((Rec_func_802D37C4_arg0 *) arg0)->m104) = temp_fv0;
            }
        }
        temp_fa0 = (((Rec_func_802D37C4_arg0 *) arg0)->m108);
        if (sp48[1] < temp_fa0) {
            (((Rec_func_802D37C4_arg0 *) arg0)->m108) = sp48[1];
        } else {
            temp_fv0 = sp48[1] - (50.0f * var_fa1);
            if (temp_fa0 < temp_fv0) {
                (((Rec_func_802D37C4_arg0 *) arg0)->m108) = temp_fv0;
            }
        }
        temp_fv0 = (((Rec_func_802D37C4_arg0 *) arg0)->m10C);
        if (sp48[2] < temp_fv0) {
            (((Rec_func_802D37C4_arg0 *) arg0)->m10C) = sp48[2];
        } else {
            temp_fa0 = sp48[2] - (50.0f * var_fa1);
            if (temp_fv0 < temp_fa0) {
                (((Rec_func_802D37C4_arg0 *) arg0)->m10C) = temp_fa0;
            }
        }
        
        (((Rec_func_802D37C4_arg0 *) arg0)->mF8) = (f32) ((((Rec_func_802D37C4_arg0 *) arg0)->mF8) + ((((Rec_func_802D37C4_arg0 *) arg0)->m104) * arg2));
        (((Rec_func_802D37C4_arg0 *) arg0)->mFC) = (f32) ((((Rec_func_802D37C4_arg0 *) arg0)->mFC) + ((((Rec_func_802D37C4_arg0 *) arg0)->m108) * arg2));
        (((Rec_func_802D37C4_arg0 *) arg0)->m100) = (f32) ((((Rec_func_802D37C4_arg0 *) arg0)->m100) + ((((Rec_func_802D37C4_arg0 *) arg0)->m10C) * arg2));
        (((Rec_func_802D37C4_arg0 *) arg0)->mEC) = (f32) ((((Rec_func_802D37C4_arg0 *) arg0)->mEC) + ((((Rec_func_802D37C4_arg0 *) arg0)->mF8) * arg2));
        (((Rec_func_802D37C4_arg0 *) arg0)->mF0) = (f32) ((((Rec_func_802D37C4_arg0 *) arg0)->mF0) + ((((Rec_func_802D37C4_arg0 *) arg0)->mFC) * arg2));
        (((Rec_func_802D37C4_arg0 *) arg0)->mF4) = (f32) ((((Rec_func_802D37C4_arg0 *) arg0)->mF4) + ((((Rec_func_802D37C4_arg0 *) arg0)->m100) * arg2));
        math_mtx4Identity((arg0 + 0x2C));
        (((Rec_func_802D37C4_arg0 *) arg0)->m5C) = (f32) ((((Rec_func_802D37C4_arg0 *) arg0)->mE0) + (((Rec_func_802D37C4_arg0 *) arg0)->mEC));
        (((Rec_func_802D37C4_arg0 *) arg0)->m60) = (f32) ((((Rec_func_802D37C4_arg0 *) arg0)->mE4) + (((Rec_func_802D37C4_arg0 *) arg0)->mF0));
        (((Rec_func_802D37C4_arg0 *) arg0)->m64) = (f32) ((((Rec_func_802D37C4_arg0 *) arg0)->mE8) + (((Rec_func_802D37C4_arg0 *) arg0)->mF4));
        func_802D0154((arg0 + 0x2C), (((Rec_func_802D37C4_arg0 *) arg0)->m20), 0x7A);
        temp_fs0 = D_80342E30;
        func_802D0154((arg0 + 0x2C), (((Rec_func_802D37C4_arg0 *) arg0)->m100) * temp_fs0, 0x78);
        func_802D0154((arg0 + 0x2C), (((Rec_func_802D37C4_arg0 *) arg0)->mF8) * temp_fs0, 0x79);
        return;
    }
    if (((((Rec_func_802D37C4_arg0 *) arg0)->mDC)) == 0x2A) {
        
        if (arg1 < 120.0f) {
      f32 unset_f0;
            sp2C_2 = arg0 + 0x2C;
            math_mtx4Identity(sp2C_2);
            func_802D0154(sp2C_2, (((Rec_func_802D37C4_arg0 *) arg0)->m20), 0x7A);
            temp_fv0 = arg1 - 120.0f;
            (((Rec_func_802D37C4_arg0 *) arg0)->mE0) = (f32) ((((Rec_func_802D37C4_arg0 *) arg0)->mE0) + ((((Rec_func_802D37C4_arg0 *) arg0)->m10) * arg2));
            (((Rec_func_802D37C4_arg0 *) arg0)->m5C) = (f32) ((((Rec_func_802D37C4_arg0 *) arg0)->mE0) - (temp_fv0 * D_80342E34[0] * temp_fv0));
            unset_f0 = func_8022AA40();
            (((Rec_func_802D37C4_arg0 *) arg0)->m64) = (f32) (((func_803003A4((D_80342E3C[0] * (((1.0f - unset_f0) * 120.0f) - 120.0f)) + D_80342E40) - 1.0f) * 200.0f) + (((Rec_func_802D37C4_arg0 *) arg0)->mE8));
            return;
        }
        (((Rec_func_802D37C4_arg0 *) arg0)->m5C) = (f32) ((((Rec_func_802D37C4_arg0 *) arg0)->m5C) + ((((Rec_func_802D37C4_arg0 *) arg0)->m10) * arg2));
    }
}

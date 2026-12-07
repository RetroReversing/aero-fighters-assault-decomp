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

f32 func_802D254C(void *); /* matched callee */
f32 func_802D2574(void *); /* matched callee */
f32 func_802D25E0(void *); /* matched callee */
f32 func_802D25E8(void *); /* matched callee */
void func_802D273C(void *, f32, f32, f32); /* matched callee */
void func_802D2910(void *, f32); /* matched callee */
M2C_UNK func_802E07A0(void *, s32, s32);            /* extern */
extern f32 D_80343CD0;
extern f32 D_80343CD4[];

typedef struct {
    char pad0[0xC];
    void *mC;
    char pad10[0x8];
    s32 m18;
    char pad1C[0x8];
    u8 m24;
    char pad25[0x3];
    s32 m28;
    char pad2C[0xC];
    f32 m38;
    f32 m3C;
    s32 m40;
    char pad44[0x8];
    f32 m4C;
    char pad50[0x3C];
    f32 m8C;
    f32 m90;
    f32 m94;
    f32 m98;
    f32 m9C;
    f32 mA0;
    char padA4[0x4];
    f32 mA8;
    f32 mAC;
    f32 mB0;
    f32 mB4;
    char padB8[0x514];
    f32 m5CC;
    char pad5D0[0x28];
    u8 m5F8;
    char pad5F9[0x2EF];
    f32 m8E8;
    char pad8EC[0x48];
    u8 m934;
} Rec_func_802E0438_arg0;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_802E0438_temp_v0;
typedef struct {
    char pad0[0x58];
    s16 m58;
} Rec_func_802E0438_temp_v1;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_802E0438_temp_v0_2;
typedef struct {
    char pad0[0x38];
    s16 m38;
} Rec_func_802E0438_temp_v1_2;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_802E0438_temp_v0_3;
typedef struct {
    char pad0[0x48];
    s16 m48;
} Rec_func_802E0438_temp_v1_3;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_802E0438_temp_v0_4;
typedef struct {
    char pad0[0x40];
    s16 m40;
} Rec_func_802E0438_temp_v1_4;

void func_802E0438(void *arg0, s32 arg1, s32 arg2) {
    f32 sp50;
    f32 sp34[2];
    f32 temp_fa1;
    f32 temp_ft4;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 var_ft4;
    s32 temp_v0_5;
    u8 *temp_v0;
    u8 *temp_v0_2;
    u8 *temp_v0_3;
    u8 *temp_v0_4;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;

    (((Rec_func_802E0438_arg0 *) arg0)->m94) = func_802D254C((((Rec_func_802E0438_arg0 *) arg0)->mC));
    (((Rec_func_802E0438_arg0 *) arg0)->m8C) = func_802D25E0((((Rec_func_802E0438_arg0 *) arg0)->mC));
    (((Rec_func_802E0438_arg0 *) arg0)->mA8) = func_802D2574((((Rec_func_802E0438_arg0 *) arg0)->mC));
    temp_v0 = (((Rec_func_802E0438_arg0 *) arg0)->mC);
    temp_v1 = (((Rec_func_802E0438_temp_v0 *) temp_v0)->mD8);
    temp_v0_2 = (((Rec_func_802E0438_arg0 *) arg0)->mC);
    (((Rec_func_802E0438_arg0 *) arg0)->m90) = M2C_FIELD(temp_v1, f32 (**)(void *), 0x5C)((((Rec_func_802E0438_temp_v1 *) temp_v1)->m58) + temp_v0);
    temp_v1_2 = (((Rec_func_802E0438_temp_v0_2 *) temp_v0_2)->mD8);
    temp_v0_3 = (((Rec_func_802E0438_arg0 *) arg0)->mC);
    (((Rec_func_802E0438_arg0 *) arg0)->mAC) = M2C_FIELD(temp_v1_2, f32 (**)(void *), 0x3C)((((Rec_func_802E0438_temp_v1_2 *) temp_v1_2)->m38) + temp_v0_2);
    temp_v1_3 = (((Rec_func_802E0438_temp_v0_3 *) temp_v0_3)->mD8);
    temp_v0_4 = (((Rec_func_802E0438_arg0 *) arg0)->mC);
    (((Rec_func_802E0438_arg0 *) arg0)->mB4) = M2C_FIELD(temp_v1_3, f32 (**)(void *), 0x4C)((((Rec_func_802E0438_temp_v1_3 *) temp_v1_3)->m48) + temp_v0_3);
    temp_v1_4 = (((Rec_func_802E0438_temp_v0_4 *) temp_v0_4)->mD8);
    (((Rec_func_802E0438_arg0 *) arg0)->mB0) = M2C_FIELD(temp_v1_4, f32 (**)(void *), 0x44)((((Rec_func_802E0438_temp_v1_4 *) temp_v1_4)->m40) + temp_v0_4);
    if ((((Rec_func_802E0438_arg0 *) arg0)->m98) == -1.0f) {
        (((Rec_func_802E0438_arg0 *) arg0)->m98) = ((f32) D_80343CD0);
        (((Rec_func_802E0438_arg0 *) arg0)->m5CC) = 800.0f;
    }
    if (((((Rec_func_802E0438_arg0 *) arg0)->m24) == 0) && ((((Rec_func_802E0438_arg0 *) arg0)->mA8) > 0.0f) && ((((Rec_func_802E0438_arg0 *) arg0)->m4C) > 0.0f)) {
        func_802E07A0(arg0, arg1, arg2);
    }
    if ((((Rec_func_802E0438_arg0 *) arg0)->m40) == 0) {
        (((Rec_func_802E0438_arg0 *) arg0)->mA0) = (f32) (D_80343CD4[0] * ((((Rec_func_802E0438_arg0 *) arg0)->m5CC) - (((Rec_func_802E0438_arg0 *) arg0)->mAC)));
        if ((((Rec_func_802E0438_arg0 *) arg0)->m28) == 0) {
            (((Rec_func_802E0438_arg0 *) arg0)->mA0) = (f32) ((((Rec_func_802E0438_arg0 *) arg0)->mA0) * (((Rec_func_802E0438_arg0 *) arg0)->m8E8));
        }
    }
    if ((((Rec_func_802E0438_arg0 *) arg0)->m9C) > 1.0f) {
        (((Rec_func_802E0438_arg0 *) arg0)->m9C) = 1.0f;
    }
    if ((((Rec_func_802E0438_arg0 *) arg0)->m9C) < -1.0f) {
        (((Rec_func_802E0438_arg0 *) arg0)->m9C) = -1.0f;
    }
    if ((((Rec_func_802E0438_arg0 *) arg0)->mA0) > 1.0f) {
        (((Rec_func_802E0438_arg0 *) arg0)->mA0) = 1.0f;
    }
    if ((((Rec_func_802E0438_arg0 *) arg0)->mA0) < -1.0f) {
        (((Rec_func_802E0438_arg0 *) arg0)->mA0) = -1.0f;
    }
    var_ft4 = ((((Rec_func_802E0438_arg0 *) arg0)->mB4) - (((Rec_func_802E0438_arg0 *) arg0)->mA0)) * 1.0f;
    if (var_ft4 > 1.0f) {
        var_ft4 = 1.0f;
    }
    if (var_ft4 < -1.0f) {
        var_ft4 = -1.0f;
    }
    if ((((Rec_func_802E0438_arg0 *) arg0)->m5F8) == 0) {
        temp_fv0 = (((Rec_func_802E0438_arg0 *) arg0)->m3C);
        (((Rec_func_802E0438_arg0 *) arg0)->mA0) = (f32) ((((Rec_func_802E0438_arg0 *) arg0)->mA0) * temp_fv0);
        (((Rec_func_802E0438_arg0 *) arg0)->m9C) = (f32) ((((Rec_func_802E0438_arg0 *) arg0)->m9C) * temp_fv0);
    }
    sp50 = var_ft4;
    sp34[1] = func_802D25E8((((Rec_func_802E0438_arg0 *) arg0)->mC));
    sp34[0] = func_802D25E0((((Rec_func_802E0438_arg0 *) arg0)->mC));
    if (((((Rec_func_802E0438_arg0 *) arg0)->m28) != 0) && ((((Rec_func_802E0438_arg0 *) arg0)->m934) == 0)) {
      f32 temp_fa0;
        f32 temp;
        temp_fv0_2 = func_802D25E8((((Rec_func_802E0438_arg0 *) arg0)->mC));
        temp = (sp34[0] - sp34[1]) * 0.5f;
        temp_ft4 = temp;
        temp_fa0 = temp_fv0_2 + (temp_ft4 * (1.0f - (((Rec_func_802E0438_arg0 *) arg0)->m38)));
        temp_fa1 = func_802D25E0((((Rec_func_802E0438_arg0 *) arg0)->mC)) - (temp_ft4 * (1.0f - (((Rec_func_802E0438_arg0 *) arg0)->m38)));
        if ((((Rec_func_802E0438_arg0 *) arg0)->m98) < temp_fa0) {
            (((Rec_func_802E0438_arg0 *) arg0)->m98) = temp_fa0;
        }
        if (temp_fa1 < (((Rec_func_802E0438_arg0 *) arg0)->m98)) {
            (((Rec_func_802E0438_arg0 *) arg0)->m98) = temp_fa1;
        }
    }
    temp_v0_5 = (((Rec_func_802E0438_arg0 *) arg0)->m18);
    (((Rec_func_802E0438_arg0 *) arg0)->m94) = (f32) (((Rec_func_802E0438_arg0 *) arg0)->m98);
    if ((temp_v0_5 == 0xE) && (temp_v0_5 == 0xF) && (temp_v0_5 == 0x10)) {
        (((Rec_func_802E0438_arg0 *) arg0)->m94) = sp34[0];
    }
    func_802D273C((((Rec_func_802E0438_arg0 *) arg0)->mC), (((Rec_func_802E0438_arg0 *) arg0)->m9C), sp50, 0.0f);
    func_802D2910((((Rec_func_802E0438_arg0 *) arg0)->mC), (((Rec_func_802E0438_arg0 *) arg0)->m94));
}

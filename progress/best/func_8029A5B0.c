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

f32 func_802AED10(void *); /* matched callee */
f32 func_802AED5C(void *); /* matched callee */
s32 func_802D2544(void *); /* matched callee */
void func_803205B4(void *, f32, f32, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK func_80200B20(s32, M2C_UNK, f32);           /* extern */
M2C_UNK func_8021B240(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8021B4B0(s32, M2C_UNK, s32);           /* extern */
M2C_UNK func_8028B1F8(void *, s32, s32, s32, f32);  /* extern */
M2C_UNK func_8029BE5C(void *, M2C_UNK);             /* extern */
M2C_UNK func_8029BFA4(void *, M2C_UNK *, f32 *);    /* extern */
M2C_UNK func_8029C248(void *);                      /* extern */
void *func_802AAB50(s32, M2C_UNK *);                /* extern */
f32 func_803003A4(f32);                             /* extern */
s32 func_803021B8(s32, void *, M2C_UNK, s32, s32);  /* extern */
M2C_UNK func_803025E4(s32, void *, f32);        /* extern */
s32 func_80305E10(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
M2C_UNK func_80317114(void *, M2C_UNK, f32, M2C_UNK, s32); /* extern */
M2C_UNK func_80320520(void *, f32);             /* extern */
extern void *D_8032AA74;
extern s32 D_8032B734;
extern f32 D_80340510;
extern f32 D_80340514;
extern f32 D_80340518;
extern f32 D_8034051C;
extern f32 D_80340520;
extern f32 D_80340524;
extern f32 D_80340528;

typedef struct {
    char pad0[0xC];
    void *mC;
    char pad10[0x8];
    s32 m18;
    char pad1C[0x30];
    f32 m4C;
    char pad50[0x150];
    void *m1A0;
    char pad1A4[0x154];
    void *m2F8;
    void *m2FC;
    char pad300[0x11B4];
    f32 m14B4;
    u8 m14B8;
    u8 m14B9;
    char pad14BA[0x2];
    f32 m14BC;
    char pad14C0[0x8];
    void *m14C8;
    f32 m14CC;
    char pad14D0[0x48];
    s32 m1518;
    char pad151C[0x1];
    u8 m151D;
    u8 m151E;
    char pad151F[0x1];
    u8 m1520;
    char pad1521[0x3];
    f32 m1524;
} Rec_func_8029A5B0_arg0;
typedef struct {
    char pad0[0x60];
    s16 m60;
} Rec_func_8029A5B0_temp_v1;
typedef struct {
    char pad0[0x60];
    s16 m60;
} Rec_func_8029A5B0_temp_v1_2;
typedef struct {
    char pad0[0xC];
    void *mC;
} Rec_func_8029A5B0_temp_v0_3;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_8029A5B0_temp_v0_5;
typedef struct {
    char pad0[0x48];
    s16 m48;
} Rec_func_8029A5B0_temp_v1_3;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_8029A5B0_temp_v0_6;
typedef struct {
    char pad0[0x48];
    s16 m48;
} Rec_func_8029A5B0_temp_v1_4;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_8029A5B0_temp_v0_7;
typedef struct {
    char pad0[0x40];
    s16 m40;
} Rec_func_8029A5B0_temp_v1_5;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_8029A5B0_temp_v0_8;
typedef struct {
    char pad0[0x48];
    s16 m48;
} Rec_func_8029A5B0_temp_v1_6;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_8029A5B0_temp_v0_9;
typedef struct {
    char pad0[0x40];
    s16 m40;
} Rec_func_8029A5B0_temp_v1_7;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_8029A5B0_temp_v0_11;
typedef struct {
    char pad0[0x48];
    s16 m48;
} Rec_func_8029A5B0_temp_v1_8;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_8029A5B0_temp_v0_12;
typedef struct {
    char pad0[0x40];
    s16 m40;
} Rec_func_8029A5B0_temp_v1_9;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_8029A5B0_temp_v0_13;
typedef struct {
    char pad0[0x48];
    s16 m48;
} Rec_func_8029A5B0_temp_v1_10;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_8029A5B0_temp_v0_14;
typedef struct {
    char pad0[0x40];
    s16 m40;
} Rec_func_8029A5B0_temp_v1_11;

void func_8029A5B0(u8 *arg0_in, s32 arg1_in, s32 arg2, s32 arg3, f32 arg4) {
    f32 __repair_fzero = 0.0f;

  
  
    f32 spD0[3];
    char spA0[0x30];
    f32 sp60;
    f32 sp4C;
    f32 sp44;
f32 __repair_sp44_1;
    void *sp28;
    f32 temp_ft0;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    s32 temp_v0;
    
    void *temp_a1;
    void *temp_v0_3;
    void *temp_v0_3_b1;
    u8 *temp_v0_5;
    u8 *temp_v0_5_b1;
    u8 *temp_v0_5_b2;
    u8 *temp_v0_5_b3;
    u8 *temp_v0_5_b4;
    void *temp_v1;
    void *temp_v1_b1;
    void *temp_v1_b2;
    void *temp_v1_b3;
    void *temp_v1_b4;
    s32 temp;

    func_8021B4B0((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 0, arg1_in);
    func_8028B1F8(arg0_in, arg1_in, arg2, arg3, arg4);
    do { temp = (((Rec_func_8029A5B0_arg0 *) arg0_in)->m18); } while (0);
    temp_v0 = temp;
    if (temp_v0 == 0x28) {
        math_mtx4Identity(&sp60);
        temp_v1 = (((Rec_func_8029A5B0_arg0 *) arg0_in)->m1A0);
        M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK *), 0x64)((((Rec_func_8029A5B0_temp_v1 *) temp_v1)->m60) + arg0_in, spA0);
        func_8029BFA4(arg0_in, spA0, &sp60);
        if ((func_802D2544((((Rec_func_8029A5B0_arg0 *) arg0_in)->mC)) == 4) && ((((Rec_func_8029A5B0_arg0 *) arg0_in)->m151E) == 0)) {
            temp = func_80305E10(0x1F4, 0xFA, 0);
            temp_a1 = arg0_in + 0x1510;
            sp28 = temp_a1;
            if (func_803021B8(D_8032B734 + 0x8F4, temp_a1, 0x20, temp, 0x38) != 0) {
                func_803025E4(D_8032B734 + 0x8F4, temp_a1, 0.89f);
            }
            (((Rec_func_8029A5B0_arg0 *) arg0_in)->m151E) = 1U;
        }
        if (func_802D2544((((Rec_func_8029A5B0_arg0 *) arg0_in)->mC)) == 0) {
            func_80317114(arg0_in, 0x20, 0.793f, 0xFF, 0xFF);
        } else {
            func_80317114(arg0_in, 0xFF, 1.0f, 0xFF, 0xFF);
        }
        temp_fv0 = func_802AED10(D_8032AA74);
        if (((((Rec_func_8029A5B0_arg0 *) arg0_in)->m4C) <= 0.0f) && ((((Rec_func_8029A5B0_arg0 *) arg0_in)->m14CC) < temp_fv0) && ((((Rec_func_8029A5B0_arg0 *) arg0_in)->m151D) == 0)) {
            func_8029C248((((Rec_func_8029A5B0_arg0 *) arg0_in)->m14C8));
            (((Rec_func_8029A5B0_arg0 *) arg0_in)->m151D) = 1U;
        }
    } else if (temp_v0 == 0x29) {
        temp_fv0_2 = func_802AED5C(D_8032AA74);
        temp_fv1 = (((Rec_func_8029A5B0_arg0 *) arg0_in)->m4C);
        if (((((Rec_func_8029A5B0_arg0 *) arg0_in)->m4C)) == 2.0f) {
            (((Rec_func_8029A5B0_arg0 *) arg0_in)->m1524) = __repair_fzero;
            (((Rec_func_8029A5B0_arg0 *) arg0_in)->m4C) = (f32) D_80340510;
        } else if (((((Rec_func_8029A5B0_arg0 *) arg0_in)->m4C)) < 2.0f) {
            (((Rec_func_8029A5B0_arg0 *) arg0_in)->m1524) = (f32) ((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1524) + temp_fv0_2);
            if ((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1524) > 7.0f) {
                (((Rec_func_8029A5B0_arg0 *) arg0_in)->m4C) = __repair_fzero;
            }
        }
        math_mtx4Identity(&sp60);
        temp_v1 = (((Rec_func_8029A5B0_arg0 *) arg0_in)->m1A0);
        M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK *), 0x64)((((Rec_func_8029A5B0_temp_v1_2 *) temp_v1)->m60) + arg0_in, spA0);
        do { func_8029BFA4(arg0_in, spA0, &sp60); } while (0);
        temp_v0_3 = (((Rec_func_8029A5B0_arg0 *) arg0_in)->m14C8);
        if (temp_v0_3 != NULL) {
            if (func_802D2544((((Rec_func_8029A5B0_temp_v0_3 *) temp_v0_3)->mC)) == 0) {
                func_80317114((((Rec_func_8029A5B0_arg0 *) arg0_in)->m14C8), 0x20, 0.793f, 0xFF, 0xFF);
            } else {
                func_80317114((((Rec_func_8029A5B0_arg0 *) arg0_in)->m14C8), 0xFF, 1.0f, 0xFF, 0xFF);
            }
        }
    }
    if ((func_802D2544((((Rec_func_8029A5B0_arg0 *) arg0_in)->mC)) == 0) && ((((Rec_func_8029A5B0_arg0 *) arg0_in)->m14B8) == 0) && ((((Rec_func_8029A5B0_arg0 *) arg0_in)->m14B9) == 0)) {
        (((Rec_func_8029A5B0_arg0 *) arg0_in)->m14B8) = 1U;
        (((Rec_func_8029A5B0_arg0 *) arg0_in)->m14B4) = func_802AED10(D_8032AA74);
        if (((((Rec_func_8029A5B0_arg0 *) arg0_in)->m18)) == 0x28) {
            func_8021B240((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 9, 0);
            func_8021B240((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 0xA, 0);
            func_8021B240((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 0xB, 0);
            func_8021B240((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 0xC, 0);
            func_8021B240((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 0xD, 0);
            func_8021B240((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 0xE, 0);
            func_8021B240((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 0xF, 0);
            func_8021B240((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 0x10, 0);
        } else if (((((Rec_func_8029A5B0_arg0 *) arg0_in)->m18)) == 0x29) {
            func_8021B240((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 9, 0);
            func_8021B240((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 0xA, 0);
            func_8021B240((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 0xB, 0);
            func_8021B240((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 0xC, 0);
            func_8021B240((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 0xD, 0);
            func_8021B240((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 0xE, 0);
            func_8021B240((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 0xF, 0);
            func_8021B240((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 2, 0x10, 0);
        }
    }
    if (func_802D2544((((Rec_func_8029A5B0_arg0 *) arg0_in)->mC)) == 4) {
        temp_v0_5 = (((Rec_func_8029A5B0_arg0 *) arg0_in)->mC);
        temp_v1 = (((Rec_func_8029A5B0_temp_v0_5 *) temp_v0_5)->mD8);
        temp_fv1_2 = spD0[2] + (func_803003A4(M2C_FIELD(temp_v1, f32 (**)(void *), 0x4C)((((Rec_func_8029A5B0_temp_v1_3 *) temp_v1)->m48) + temp_v0_5)) * 200.0f);
        sp4C = temp_fv1_2;
        if (((((Rec_func_8029A5B0_arg0 *) arg0_in)->m2F8) == NULL) && (temp_fv1_2 > 0.0f)) {
            f32 sp44_a1;
            temp_v0_5 = (((Rec_func_8029A5B0_arg0 *) arg0_in)->mC);
            temp_v1 = (((Rec_func_8029A5B0_temp_v0_6 *) temp_v0_5)->mD8);
            sp44_a1 = func_803003A4(M2C_FIELD(temp_v1, f32 (**)(void *), 0x4C)((((Rec_func_8029A5B0_temp_v1_4 *) temp_v1)->m48) + temp_v0_5) + D_80340514);
            temp_v0_5 = (((Rec_func_8029A5B0_arg0 *) arg0_in)->mC);
            temp_v1 = (((Rec_func_8029A5B0_temp_v0_7 *) temp_v0_5)->mD8);
            spD0[0] += 200.0f * sp44_a1 * -func_803003A4(M2C_FIELD(temp_v1, f32 (**)(void *), 0x44)((((Rec_func_8029A5B0_temp_v1_5 *) temp_v1)->m40) + temp_v0_5));
            temp_v0_5 = (((Rec_func_8029A5B0_arg0 *) arg0_in)->mC);
            temp_v1 = (((Rec_func_8029A5B0_temp_v0_8 *) temp_v0_5)->mD8);
            sp44_a1 = func_803003A4(M2C_FIELD(temp_v1, f32 (**)(void *), 0x4C)((((Rec_func_8029A5B0_temp_v1_6 *) temp_v1)->m48) + temp_v0_5) + D_80340518);
            temp_v0_5 = (((Rec_func_8029A5B0_arg0 *) arg0_in)->mC);
            temp_v1 = (((Rec_func_8029A5B0_temp_v0_9 *) temp_v0_5)->mD8);
            spD0[1] += 200.0f * sp44_a1 * func_803003A4(M2C_FIELD(temp_v1, f32 (**)(void *), 0x44)((((Rec_func_8029A5B0_temp_v1_7 *) temp_v1)->m40) + temp_v0_5) + D_8034051C);
            temp_v0_3 = func_802AAB50(D_8032B734, spA0);
            (((Rec_func_8029A5B0_arg0 *) arg0_in)->m2F8) = temp_v0_3;
            func_803205B4(temp_v0_3, 100.0f, 150.0f, 150.0f);
            func_80320520((((Rec_func_8029A5B0_arg0 *) arg0_in)->m2F8), 0.3f);
        }
        if (((((Rec_func_8029A5B0_arg0 *) arg0_in)->m2FC) == NULL) && (spD0[2] > 0.0f) && (sp4C < 0.0f)) {
            temp_v0_5_b1 = (((Rec_func_8029A5B0_arg0 *) arg0_in)->mC);
            temp_v1_b1 = (((Rec_func_8029A5B0_temp_v0_11 *) temp_v0_5_b1)->mD8);
            sp44 = func_803003A4(M2C_FIELD(temp_v1_b1, f32 (**)(void *), 0x4C)((((Rec_func_8029A5B0_temp_v1_8 *) temp_v1_b1)->m48) + temp_v0_5_b1) + D_80340520);
            temp_v0_5_b2 = (((Rec_func_8029A5B0_arg0 *) arg0_in)->mC);
            temp_v1_b2 = (((Rec_func_8029A5B0_temp_v0_12 *) temp_v0_5_b2)->mD8);
            spD0[0] += 200.0f * sp44 * -func_803003A4(M2C_FIELD(temp_v1_b2, f32 (**)(void *), 0x44)((((Rec_func_8029A5B0_temp_v1_9 *) temp_v1_b2)->m40) + temp_v0_5_b2));
            temp_v0_5_b3 = (((Rec_func_8029A5B0_arg0 *) arg0_in)->mC);
            temp_v1_b3 = (((Rec_func_8029A5B0_temp_v0_13 *) temp_v0_5_b3)->mD8);
            __repair_sp44_1 = func_803003A4(M2C_FIELD(temp_v1_b3, f32 (**)(void *), 0x4C)((((Rec_func_8029A5B0_temp_v1_10 *) temp_v1_b3)->m48) + temp_v0_5_b3) + D_80340524);
            temp_v0_5_b4 = (((Rec_func_8029A5B0_arg0 *) arg0_in)->mC);
            temp_v1_b4 = (((Rec_func_8029A5B0_temp_v0_14 *) temp_v0_5_b4)->mD8);
            spD0[1] += 200.0f * __repair_sp44_1 * func_803003A4(M2C_FIELD(temp_v1_b4, f32 (**)(void *), 0x44)((((Rec_func_8029A5B0_temp_v1_11 *) temp_v1_b4)->m40) + temp_v0_5_b4) + D_80340528);
            spD0[2] -= 50.0f;
            temp_v0_3_b1 = func_802AAB50(D_8032B734, spA0);
            (((Rec_func_8029A5B0_arg0 *) arg0_in)->m2FC) = temp_v0_3_b1;
            func_803205B4(temp_v0_3_b1, 100.0f, 200.0f, 50.0f);
            func_80320520((((Rec_func_8029A5B0_arg0 *) arg0_in)->m2FC), 0.5f);
        }
    }
    if (((((Rec_func_8029A5B0_arg0 *) arg0_in)->m14B8) != 0) && ((((Rec_func_8029A5B0_arg0 *) arg0_in)->m14B9) == 0)) {
        temp_fv1_3 = (func_802AED10(D_8032AA74) - (((Rec_func_8029A5B0_arg0 *) arg0_in)->m14B4)) / 6.0f;
        (((Rec_func_8029A5B0_arg0 *) arg0_in)->m14BC) = temp_fv1_3;
        if (temp_fv1_3 >= 1.0f) {
            (((Rec_func_8029A5B0_arg0 *) arg0_in)->m14BC) = 1.0f;
            (((Rec_func_8029A5B0_arg0 *) arg0_in)->m14B9) = 1U;
            func_8029BE5C(arg0_in, 1);
        }
        temp_v0 = (((Rec_func_8029A5B0_arg0 *) arg0_in)->m18);
        if (temp_v0 == 0x28) {
            func_80200B20((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 0x43, (((Rec_func_8029A5B0_arg0 *) arg0_in)->m14BC));
        } else if (temp_v0 == 0x29) {
            func_80200B20((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1518), 0x45, (((Rec_func_8029A5B0_arg0 *) arg0_in)->m14BC));
        }
    }
    if ((((Rec_func_8029A5B0_arg0 *) arg0_in)->m14B9) & ((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1520) == 0)) {
        func_8029BE5C(arg0_in, 0);
        if ((((Rec_func_8029A5B0_arg0 *) arg0_in)->m1520) == 0) {
            (((Rec_func_8029A5B0_arg0 *) arg0_in)->m1520) = 1U;
        }
    }
}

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

void copy_matrix(void *, void *); /* matched callee */
void func_8021BA1C(s32, s32); /* matched callee */
void func_802D68AC(void *, unsigned short); /* matched callee */
void func_80302900(s32); /* matched callee */
void func_80302908(void *, s32, f32, f32); /* matched callee */
void func_803029FC(s32); /* matched callee */
s32 func_80318350(void *); /* matched callee */
void func_80200B20(s32, M2C_UNK, f32);           /* extern */
void func_80205C7C(M2C_UNK, f32, f32, f32, f32, f32, f32); /* extern */
void func_8021B240(s32, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
void func_8021B838(s32, M2C_UNK);                /* extern */
void func_8021BAE0(s32);                         /* extern */
void *func_802AEDD4(s32, M2C_UNK);                  /* extern */
s32 func_803021B8(s32, void *, M2C_UNK, s32, s32);  /* extern */
void func_803025E4(s32, void *, M2C_UNK);        /* extern */
s32 func_80305E10(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
f32 func_80318490(void *, void *);                  /* extern */
extern u8 D_803268C8;
extern u8 D_803268CC;
extern u8 D_803268D4;
extern u8 D_803268D8;
extern f32 D_80341A4C;
extern f32 D_80341A50;
extern f32 D_80341A54;
extern f32 D_80341A58;
extern f32 D_80341A5C;
extern f32 D_80341A60;
extern f32 D_80341A64;
extern f32 D_80341A68;
extern f32 D_80341A6C;
extern f32 D_80341A70;
extern f32 D_80341A74;

typedef struct {
    char pad0[0x4C];
    f32 m4C;
    char pad50[0x150];
    void *m1A0;
    char pad1A4[0xE8];
    u8 m28C;
    char pad28D[0x1];
    u8 m28E;
    u8 m28F;
    u8 m290;
    char pad291[0x3];
    u8 m294;
    char pad295[0x7];
    f32 m29C;
    char pad2A0[0xC];
    f32 m2AC;
    char pad2B0[0x10];
    f32 m2C0;
    f32 m2C4;
    char pad2C8[0x20];
    s32 m2E8;
    f32 m2EC;
    char pad2F0[0xB1C];
    s32 mE0C;
    s32 mE10;
    s32 mE14;
    s32 mE18;
    s32 mE1C;
    char padE20[0x4];
    f32 mE24;
    char padE28[0xAC];
    s8 mED4;
    char padED5[0x3];
    void *mED8;
    char padEDC[0x44];
    s32 mF20;
    s32 mF24;
    u8 mF28;
    u8 mF29;
    char padF2A[0x2];
    f32 mF2C;
    u8 mF30;
} Rec_func_802BEAD0_arg0;
typedef struct {
    char pad0[0x60];
    s16 m60;
} Rec_func_802BEAD0_temp_v0;
typedef struct {
    char pad0[0x18];
    s16 m18;
} Rec_func_802BEAD0_temp_v0_2;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_802BEAD0_temp_v0_3;
typedef struct {
    char pad0[0x10];
    s16 m10;
} Rec_func_802BEAD0_temp_v1;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_802BEAD0_temp_v0_5;
typedef struct {
    char pad0[0x10];
    s16 m10;
} Rec_func_802BEAD0_temp_v1_2;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_802BEAD0_temp_v0_6;
typedef struct {
    char pad0[0x10];
    s16 m10;
} Rec_func_802BEAD0_temp_v1_3;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_802BEAD0_temp_v0_7;
typedef struct {
    char pad0[0x10];
    s16 m10;
} Rec_func_802BEAD0_temp_v1_4;

void func_802BEAD0(u8 *arg0, f32 arg1, f32 arg2) {
    u8 dead_count_0 = 0;
    u8 dead_count_1 = 0;
    u8 dead_count_2 = 0;
    u8 dead_count_3 = 0;
    u8 dead_count_4 = 0;
    M2C_UNK sp3C;
    s32 sp14C[16];
    s32 sp104[16];
    s32 spC0[16];
    s32 sp80[14];
    void *sp38;
    f32 sp34; /* measure */
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    s32 temp_v0_4;
    
    u8 var_v0_2;
    u8 var_v0_3;
    void *temp_a1;
    void *temp_v0;
    void *temp_v0_2;
    u8 *temp_v0_3;
    u8 *temp_v0_5;
    u8 *temp_v0_6;
    u8 *temp_v0_7;
    void *temp_v1;
    void *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_4;

    if (((arg1 > 296.0f) || ((((Rec_func_802BEAD0_arg0 *) arg0)->m4C) < (0.5f * (((Rec_func_802BEAD0_arg0 *) arg0)->m2EC)))) && ((((Rec_func_802BEAD0_arg0 *) arg0)->m28E) == 0) && (D_803268D4 == 0)) {
        D_803268D4 = 1;
        func_80302900((((Rec_func_802BEAD0_arg0 *) arg0)->m2E8) + 0x8F4);
        func_80302908((((Rec_func_802BEAD0_arg0 *) arg0)->m2E8) + 0x8F4, 0x89, 0.05f, 1.0f);
        func_80302908((((Rec_func_802BEAD0_arg0 *) arg0)->m2E8) + 0x8F4, 0x85, 0.05f, 1.0f);
        func_803029FC((((Rec_func_802BEAD0_arg0 *) arg0)->m2E8) + 0x8F4);
    }
    temp_v0_4 = (((Rec_func_802BEAD0_arg0 *) arg0)->m28E);
    if ((((((Rec_func_802BEAD0_arg0 *) arg0)->mE24) < arg1) || ((((Rec_func_802BEAD0_arg0 *) arg0)->m4C) < (0.5f * (((Rec_func_802BEAD0_arg0 *) arg0)->m2EC)))) && (temp_v0_4 == 0)) {
        func_8021BA1C((((Rec_func_802BEAD0_arg0 *) arg0)->mE0C), 3);
        func_8021BAE0((((Rec_func_802BEAD0_arg0 *) arg0)->mE0C));
        (((Rec_func_802BEAD0_arg0 *) arg0)->mE0C) = 0xFFFF;
        func_8021BA1C((((Rec_func_802BEAD0_arg0 *) arg0)->mE10), 3);
        func_8021BAE0((((Rec_func_802BEAD0_arg0 *) arg0)->mE10));
        (((Rec_func_802BEAD0_arg0 *) arg0)->mE10) = 0xFFFF;
        func_802D68AC(arg0 + 0x1A4, 0U);
        temp_v0 = (((Rec_func_802BEAD0_arg0 *) arg0)->m1A0);
        (((Rec_func_802BEAD0_arg0 *) arg0)->m28E) = 1U;
        do { M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x64)((((Rec_func_802BEAD0_temp_v0 *) temp_v0)->m60) + arg0, &sp14C); } while (0);
        temp_v0_2 = (((Rec_func_802BEAD0_arg0 *) arg0)->mED8);
        M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, f32), 0x1C)((((Rec_func_802BEAD0_temp_v0_2 *) temp_v0_2)->m18) + arg0 + 0xE28, 0.0f);
        copy_matrix(arg0 + 0xE2C, &sp14C);
        (((Rec_func_802BEAD0_arg0 *) arg0)->mED4) = 1;
        temp_v0_4 = (((Rec_func_802BEAD0_arg0 *) arg0)->m28E);
    }
    if (((((Rec_func_802BEAD0_arg0 *) arg0)->m290) != 0) && (temp_v0_4 == 1)) {
        (((Rec_func_802BEAD0_arg0 *) arg0)->m28E) = 2U;
        (((Rec_func_802BEAD0_arg0 *) arg0)->m290) = 0U;
        (((Rec_func_802BEAD0_arg0 *) arg0)->m2AC) = (f32) (arg1 + 5.0f);
        (((Rec_func_802BEAD0_arg0 *) arg0)->m29C) = 0.0f;
        func_8021B838((((Rec_func_802BEAD0_arg0 *) arg0)->mE14), 3);
        func_8021B240((((Rec_func_802BEAD0_arg0 *) arg0)->mE14), 3, 2, 0);
        func_8021B240((((Rec_func_802BEAD0_arg0 *) arg0)->mE14), 3, 6, 0);
        temp_v0_4 = (((Rec_func_802BEAD0_arg0 *) arg0)->m28E);
    }
    { if (temp_v0_4 == 2) {
        if (arg1 < 600.0f) {
            temp_fv0 = (((Rec_func_802BEAD0_arg0 *) arg0)->m29C);
            if (temp_fv0 >= 0.0f) {
                func_80200B20((((Rec_func_802BEAD0_arg0 *) arg0)->mE14), 0x50, temp_fv0);
                (((Rec_func_802BEAD0_arg0 *) arg0)->m29C) = (f32) ((((Rec_func_802BEAD0_arg0 *) arg0)->m29C) + (arg2 * 0.25f));
                if ((((Rec_func_802BEAD0_arg0 *) arg0)->m29C) > 1.0f) {
                    (((Rec_func_802BEAD0_arg0 *) arg0)->m29C) = -1.0f;
                }
            }
        }
        do { if (((((Rec_func_802BEAD0_arg0 *) arg0)->m28F) == 0) && ((((Rec_func_802BEAD0_arg0 *) arg0)->m28C) != 2) && ((((Rec_func_802BEAD0_arg0 *) arg0)->m2AC) < arg1)) {
            do { if (((((Rec_func_802BEAD0_arg0 *) arg0)->m2C0) > 0.0f) || ((((Rec_func_802BEAD0_arg0 *) arg0)->m2C4) > 0.0f)) {
                (((Rec_func_802BEAD0_arg0 *) arg0)->m28C) = 2U;
            }
            if ((((Rec_func_802BEAD0_arg0 *) arg0)->m2C0) > 0.0f) {
                func_8021B240((((Rec_func_802BEAD0_arg0 *) arg0)->mE14), 2, 2, 0);
            }
            if ((((Rec_func_802BEAD0_arg0 *) arg0)->m2C4) > 0.0f) {
                func_8021B240((((Rec_func_802BEAD0_arg0 *) arg0)->mE14), 2, 6, 0);
            } } while (0);
        } } while (0);
        if (((((Rec_func_802BEAD0_arg0 *) arg0)->m28F) != 0) && ((((Rec_func_802BEAD0_arg0 *) arg0)->m28C) != 3) && ((((Rec_func_802BEAD0_arg0 *) arg0)->m2AC) < arg1) && (((((Rec_func_802BEAD0_arg0 *) arg0)->m2C0) > 0.0f) || ((((Rec_func_802BEAD0_arg0 *) arg0)->m2C4) > 0.0f))) {
            (((Rec_func_802BEAD0_arg0 *) arg0)->m28C) = 3U;
        }
        temp_v0_4 = (((Rec_func_802BEAD0_arg0 *) arg0)->m28E);
    } }
    if (((((Rec_func_802BEAD0_arg0 *) arg0)->m290) != 0) && (temp_v0_4 == 2)) {
        if (D_803268C8 == 0) {
            temp_v0_3 = func_80318350(func_802AEDD4((((Rec_func_802BEAD0_arg0 *) arg0)->m2E8), 1));
            temp_v1 = (((Rec_func_802BEAD0_temp_v0_3 *) temp_v0_3)->mD8);
            M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK *), 0x14)((((Rec_func_802BEAD0_temp_v1 *) temp_v1)->m10) + temp_v0_3, &sp104);
            temp_v0_4 = func_80305E10(0x1F4, 0xFA, 0);
            temp_a1 = arg0 + 0x2D8;
            sp38 = temp_a1;
            if (func_803021B8((((Rec_func_802BEAD0_arg0 *) arg0)->m2E8) + 0x8F4, temp_a1, 0xB, temp_v0_4, 0x38) != 0) {
                func_803025E4((((Rec_func_802BEAD0_arg0 *) arg0)->m2E8) + 0x8F4, temp_a1, 0x3FA126E9);
            }
            D_803268C8 = 1;
        }
        (((Rec_func_802BEAD0_arg0 *) arg0)->m28E) = 3U;
        (((Rec_func_802BEAD0_arg0 *) arg0)->m29C) = 1.0f;
        (((Rec_func_802BEAD0_arg0 *) arg0)->m290) = 0U;
        (((Rec_func_802BEAD0_arg0 *) arg0)->m294) = 1U;
        temp_v0_4 = 3 & 0xFF;
    }
    if ((arg1 < 600.0f) && (temp_v0_4 == 3)) {
        do { if ((((Rec_func_802BEAD0_arg0 *) arg0)->m294) != 0) {
            temp_fv0_2 = (((Rec_func_802BEAD0_arg0 *) arg0)->m29C);
            if (((((Rec_func_802BEAD0_arg0 *) arg0)->m29C)) > 0.0f) {
                sp34 = arg2 * 0.25f;
                func_80200B20((((Rec_func_802BEAD0_arg0 *) arg0)->mE14), 0x50, ((((Rec_func_802BEAD0_arg0 *) arg0)->m29C)));
                (((Rec_func_802BEAD0_arg0 *) arg0)->m29C) = (f32) ((((Rec_func_802BEAD0_arg0 *) arg0)->m29C) - sp34);
                if ((((Rec_func_802BEAD0_arg0 *) arg0)->m29C) <= 0.0f) {
                    (((Rec_func_802BEAD0_arg0 *) arg0)->m294) = 0U;
                    (((Rec_func_802BEAD0_arg0 *) arg0)->m29C) = 0.0f;
                    func_8021BA1C((((Rec_func_802BEAD0_arg0 *) arg0)->mE14), 3);
                    func_8021B838((((Rec_func_802BEAD0_arg0 *) arg0)->mE18), 3);
                } else {
                    dead_count_0++;
                }
                repair_tail_label: ;
            }
        }            dead_count_1++;
            dead_count_2++;
            dead_count_3++;
            dead_count_4++;
 } while (0);
        if ((((Rec_func_802BEAD0_arg0 *) arg0)->m294) == 0) {
            temp_fv0_3 = (((Rec_func_802BEAD0_arg0 *) arg0)->m29C);
            if (temp_fv0_3 >= 0.0f) {
                sp34 = arg2 * 0.25f;
                func_80200B20((((Rec_func_802BEAD0_arg0 *) arg0)->mE18), 0x51, temp_fv0_3);
                (((Rec_func_802BEAD0_arg0 *) arg0)->m29C) = (f32) ((((Rec_func_802BEAD0_arg0 *) arg0)->m29C) + sp34);
                if ((((Rec_func_802BEAD0_arg0 *) arg0)->m29C) >= 1.0f) {
                    (((Rec_func_802BEAD0_arg0 *) arg0)->m29C) = -1.0f;
                }
            }
        }
        temp_v0_4 = (((Rec_func_802BEAD0_arg0 *) arg0)->m28E);
    }
    if (((((Rec_func_802BEAD0_arg0 *) arg0)->m4C) <= ((((Rec_func_802BEAD0_arg0 *) arg0)->m2EC) * D_80341A4C)) && (temp_v0_4 == 1)) {
        (((Rec_func_802BEAD0_arg0 *) arg0)->m290) = 1U;
        temp_v0_4 = (((Rec_func_802BEAD0_arg0 *) arg0)->m28E);
    }
    if (((((Rec_func_802BEAD0_arg0 *) arg0)->m4C) <= ((((Rec_func_802BEAD0_arg0 *) arg0)->m2EC) * D_80341A50)) && (temp_v0_4 == 2)) {
        (((Rec_func_802BEAD0_arg0 *) arg0)->m290) = 1U;
        temp_v0_4 = (((Rec_func_802BEAD0_arg0 *) arg0)->m28E);
    }
    if ((D_80341A54 < arg1) && (temp_v0_4 == 3) && (D_803268D8 == 0)) {
        D_803268D8 = 1;
        func_80302900((((Rec_func_802BEAD0_arg0 *) arg0)->m2E8) + 0x8F4);
        func_80302908((((Rec_func_802BEAD0_arg0 *) arg0)->m2E8) + 0x8F4, 0x85, 0.05f, 1.0f);
        func_80302908((((Rec_func_802BEAD0_arg0 *) arg0)->m2E8) + 0x8F4, 0x84, 0.05f, 1.0f);
        func_803029FC((((Rec_func_802BEAD0_arg0 *) arg0)->m2E8) + 0x8F4);
        temp_v0_4 = (((Rec_func_802BEAD0_arg0 *) arg0)->m28E);
    }
    if (arg1 > 600.0f) {
        if (temp_v0_4 == 1) {
            (((Rec_func_802BEAD0_arg0 *) arg0)->m294) = 0U;
            (((Rec_func_802BEAD0_arg0 *) arg0)->m28E) = 4U;
            (((Rec_func_802BEAD0_arg0 *) arg0)->m29C) = 0.0f;
            func_8021B838((((Rec_func_802BEAD0_arg0 *) arg0)->mE1C), 3);
            temp_v0_4 = (((Rec_func_802BEAD0_arg0 *) arg0)->m28E);
        }
        if (temp_v0_4 == 2) {
            if (D_803268C8 == 0) {
                sp38 = arg0 + 0x2D8;
                temp_v0_5 = func_80318350(func_802AEDD4((((Rec_func_802BEAD0_arg0 *) arg0)->m2E8), 1));
                temp_v1_2 = (((Rec_func_802BEAD0_temp_v0_5 *) temp_v0_5)->mD8);
                M2C_FIELD(temp_v1_2, M2C_UNK (**)(void *, M2C_UNK *), 0x14)((((Rec_func_802BEAD0_temp_v1_2 *) temp_v1_2)->m10) + temp_v0_5, &spC0);
                if (func_803021B8((((Rec_func_802BEAD0_arg0 *) arg0)->m2E8) + 0x8F4, sp38, 0xB, func_80305E10(0x1F4, 0xFA, 0), 0x38) != 0) {
                    func_803025E4((((Rec_func_802BEAD0_arg0 *) arg0)->m2E8) + 0x8F4, sp38, 0x3FA126E9);
                }
                D_803268C8 = 1;
            }
            var_v0_2 = (((Rec_func_802BEAD0_arg0 *) arg0)->m294);
            if (var_v0_2 == 0) {
                (((Rec_func_802BEAD0_arg0 *) arg0)->m29C) = 1.0f;
                (((Rec_func_802BEAD0_arg0 *) arg0)->m294) = 1U;
                (((Rec_func_802BEAD0_arg0 *) arg0)->m290) = 0U;
                var_v0_2 = 1 & 0xFF;
            }
            if (var_v0_2 != 0) {
                temp_fv0_4 = (((Rec_func_802BEAD0_arg0 *) arg0)->m29C);
                if (temp_fv0_4 > 0.0f) {
                    sp34 = arg2 * 0.25f;
                    func_80200B20((((Rec_func_802BEAD0_arg0 *) arg0)->mE14), 0x50, temp_fv0_4);
                    (((Rec_func_802BEAD0_arg0 *) arg0)->m29C) = (f32) ((((Rec_func_802BEAD0_arg0 *) arg0)->m29C) - sp34);
                    if ((((Rec_func_802BEAD0_arg0 *) arg0)->m29C) <= 0.0f) {
                        (((Rec_func_802BEAD0_arg0 *) arg0)->m294) = 0U;
                        (((Rec_func_802BEAD0_arg0 *) arg0)->m28E) = 4U;
                        (((Rec_func_802BEAD0_arg0 *) arg0)->m29C) = 0.0f;
                        func_8021BA1C((((Rec_func_802BEAD0_arg0 *) arg0)->mE14), 3);
                        func_8021B838((((Rec_func_802BEAD0_arg0 *) arg0)->mE1C), 3);
                    }
                }
            }
            goto block_90;
        }
        if (temp_v0_4 == 3) {
            if (D_803268CC == 0) {
                sp38 = arg0 + 0x2D8;
                temp_v0_6 = func_80318350(func_802AEDD4((((Rec_func_802BEAD0_arg0 *) arg0)->m2E8), 1));
                temp_v1_3 = (((Rec_func_802BEAD0_temp_v0_6 *) temp_v0_6)->mD8);
                M2C_FIELD(temp_v1_3, M2C_UNK (**)(void *, M2C_UNK *), 0x14)((((Rec_func_802BEAD0_temp_v1_3 *) temp_v1_3)->m10) + temp_v0_6, &sp80);
                if (func_803021B8((((Rec_func_802BEAD0_arg0 *) arg0)->m2E8) + 0x8F4, sp38, 0xB, func_80305E10(0x1F4, 0xFA, 0), 0x38) != 0) {
                    func_803025E4((((Rec_func_802BEAD0_arg0 *) arg0)->m2E8) + 0x8F4, sp38, 0x3FA126E9);
                }
                D_803268CC = 1;
            }
            var_v0_3 = (((Rec_func_802BEAD0_arg0 *) arg0)->m294);
            if (var_v0_3 == 0) {
                (((Rec_func_802BEAD0_arg0 *) arg0)->m29C) = 1.0f;
                (((Rec_func_802BEAD0_arg0 *) arg0)->m294) = 1U;
                (((Rec_func_802BEAD0_arg0 *) arg0)->m290) = 0U;
                var_v0_3 = 1 & 0xFF;
            }
            if (var_v0_3 != 0) {
                temp_fv0_4 = (((Rec_func_802BEAD0_arg0 *) arg0)->m29C);
                if (temp_fv0_4 > 0.0f) {
                    sp34 = arg2 * 0.25f;
                    func_80200B20((((Rec_func_802BEAD0_arg0 *) arg0)->mE18), 0x51, temp_fv0_4);
                    (((Rec_func_802BEAD0_arg0 *) arg0)->m29C) = (f32) ((((Rec_func_802BEAD0_arg0 *) arg0)->m29C) - sp34);
                    if ((((Rec_func_802BEAD0_arg0 *) arg0)->m29C) <= 0.0f) {
                        (((Rec_func_802BEAD0_arg0 *) arg0)->m294) = 0U;
                        (((Rec_func_802BEAD0_arg0 *) arg0)->m28E) = 4U;
                        (((Rec_func_802BEAD0_arg0 *) arg0)->m29C) = 0.0f;
                        func_8021BA1C((((Rec_func_802BEAD0_arg0 *) arg0)->mE18), 3);
                        func_8021B838((((Rec_func_802BEAD0_arg0 *) arg0)->mE1C), 3);
                    }
                }
            }
block_90:
            temp_v0_4 = (((Rec_func_802BEAD0_arg0 *) arg0)->m28E);
        }
    }
    if ((temp_v0_4 == 4) && ((((Rec_func_802BEAD0_arg0 *) arg0)->m294) == 0)) {
        temp_fv0_4 = (((Rec_func_802BEAD0_arg0 *) arg0)->m29C);
        if (temp_fv0_4 >= 0.0f) {
            sp34 = arg2 * 0.25f;
            func_80200B20((((Rec_func_802BEAD0_arg0 *) arg0)->mE1C), 0x52, temp_fv0_4);
            (((Rec_func_802BEAD0_arg0 *) arg0)->m29C) = (f32) ((((Rec_func_802BEAD0_arg0 *) arg0)->m29C) + sp34);
            if ((((Rec_func_802BEAD0_arg0 *) arg0)->m29C) >= 1.0f) {
                (((Rec_func_802BEAD0_arg0 *) arg0)->m294) = 1U;
                (((Rec_func_802BEAD0_arg0 *) arg0)->m29C) = -1.0f;
            }
        }
    }
    if (((((Rec_func_802BEAD0_arg0 *) arg0)->mF30) == 0) && (func_80318490(arg0, func_802AEDD4((((Rec_func_802BEAD0_arg0 *) arg0)->m2E8), 1)) < D_80341A58)) {
        (((Rec_func_802BEAD0_arg0 *) arg0)->mF30) = 1U;
        func_80205C7C(0, D_80341A5C * 10.0f, D_80341A60 * 10.0f, D_80341A64 * 10.0f, D_80341A68 * 10.0f, 10.0f, D_80341A6C);
    }
    if (((((Rec_func_802BEAD0_arg0 *) arg0)->mF28) != 0) && (func_80318490(arg0, func_802AEDD4((((Rec_func_802BEAD0_arg0 *) arg0)->m2E8), 1)) < D_80341A70)) {
        (((Rec_func_802BEAD0_arg0 *) arg0)->mF29) = 1U;
    }
    if ((((Rec_func_802BEAD0_arg0 *) arg0)->mF29) != 0) {
        (((Rec_func_802BEAD0_arg0 *) arg0)->mF2C) = (f32) ((((Rec_func_802BEAD0_arg0 *) arg0)->mF2C) + D_80341A74);
        if ((((Rec_func_802BEAD0_arg0 *) arg0)->mF2C) > 1.0f) {
            (((Rec_func_802BEAD0_arg0 *) arg0)->mF2C) = 1.0f;
            temp_v0_7 = func_80318350(func_802AEDD4((((Rec_func_802BEAD0_arg0 *) arg0)->m2E8), 1));
            temp_v1_4 = (((Rec_func_802BEAD0_temp_v0_7 *) temp_v0_7)->mD8);
            M2C_FIELD(temp_v1_4, M2C_UNK (**)(void *, M2C_UNK *), 0x14)((((Rec_func_802BEAD0_temp_v1_4 *) temp_v1_4)->m10) + temp_v0_7, &sp3C);
            func_803021B8((((Rec_func_802BEAD0_arg0 *) arg0)->m2E8) + 0x8F4, arg0 + 0x2D0, 0x30, func_80305E10(0x1F4, 0xFA, 0), 0x38);
            (((Rec_func_802BEAD0_arg0 *) arg0)->mF28) = 0U;
            (((Rec_func_802BEAD0_arg0 *) arg0)->mF29) = 0U;
            func_8021B240((((Rec_func_802BEAD0_arg0 *) arg0)->mF20), 3, 4, 0);
            func_8021B240((((Rec_func_802BEAD0_arg0 *) arg0)->mF24), 3, 4, 0);
        }
        func_80200B20((((Rec_func_802BEAD0_arg0 *) arg0)->mF20), 0x4E, (((Rec_func_802BEAD0_arg0 *) arg0)->mF2C));
        func_80200B20((((Rec_func_802BEAD0_arg0 *) arg0)->mF24), 0x4F, (((Rec_func_802BEAD0_arg0 *) arg0)->mF2C));
    }
}

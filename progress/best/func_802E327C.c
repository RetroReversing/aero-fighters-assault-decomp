/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

f32 func_80223F4C(s32, M2C_UNK);                    /* extern */
s32 func_80223F70(s32, s32);                        /* extern */
M2C_UNK func_802CF1FC(f32, f32, f32, s32, f32, f32, M2C_UNK *); /* extern */
f32 func_802D054C(f32, f32, f32);                   /* extern */
M2C_UNK func_802D254C(void *);                      /* extern */
f32 func_802D2574(void *);                          /* extern */
f32 func_802D25E0(void *);                          /* extern */
f32 func_802D25E8(void *);                          /* extern */
M2C_UNK func_802D273C(void *, f32, f32, M2C_UNK);   /* extern */
M2C_UNK func_802D2910(void *, f32);                 /* extern */
M2C_UNK func_802D6440(void *, f32);                 /* extern */
M2C_UNK func_802D644C(void *, M2C_UNK);             /* extern */
s32 func_802D6454(void *);                          /* extern */
f32 func_803003A4(f32);                             /* extern */
M2C_UNK func_803021B8(s32, M2C_UNK *, M2C_UNK, s32, s32); /* extern */
M2C_UNK func_803025AC(s32, M2C_UNK *, M2C_UNK);     /* extern */
M2C_UNK func_803025E4(s32, M2C_UNK *, M2C_UNK);     /* extern */
s32 func_80305E10(M2C_UNK, M2C_UNK);                /* extern */
extern u8 D_8032AA80;
extern s32 D_8032AA94;
extern s32 D_8032AA98;
extern s32 D_8032AA9C;
extern s32 D_8032AAA0;
extern s32 D_8032AAC8;
extern s32 D_8032AACC;
extern s32 D_8032AAD0;
extern s32 D_8032AAD4;
extern s32 D_8032B734;
extern f32 D_80343DE0;
extern f32 D_80343DE4;
extern f32 D_80343DE8;
extern f32 D_80343DEC;
extern f32 D_80343DF0;
extern f32 D_80343DF4;
extern f32 D_80343DF8;
extern f32 D_80343DFC;
extern f32 D_80343E00;
extern f32 D_80343E04;
extern f32 D_80343E08;
extern f32 D_80343E0C;
extern f32 D_80343E10;
extern f32 D_80343E14;
extern f64 D_80343E18;

typedef struct {
    char pad0[0xC];
    void *mC;
    char pad10[0x8];
    s32 m18;
    char pad1C[0x4];
    s32 m20;
    u8 m24;
    char pad25[0x33];
    f32 m58;
    char pad5C[0x4];
    s16 m60;
    char pad62[0x4E];
    s32 mB0;
    f32 mB4;
    char padB8[0xE8];
    void *m1A0;
    char pad1A4[0x4A4];
    u8 m648;
    u8 m649;
    char pad64A[0x2];
    s32 m64C;
    s32 m650;
    f32 m654;
    f32 m658;
    f32 m65C;
    char pad660[0x15C];
    f32 m7BC;
    f32 m7C0;
    char pad7C4[0x17D];
    u8 m941;
} Rec_func_802E327C_arg0;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_802E327C_temp_v0;
typedef struct {
    char pad0[0x58];
    s16 m58;
} Rec_func_802E327C_temp_s0;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_802E327C_temp_v0_2;
typedef struct {
    char pad0[0x48];
    s16 m48;
} Rec_func_802E327C_temp_s0_2;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_802E327C_temp_v0_7;
typedef struct {
    char pad0[0x40];
    s16 m40;
} Rec_func_802E327C_temp_s0_3;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_802E327C_temp_v0_8;
typedef struct {
    char pad0[0x40];
    s16 m40;
} Rec_func_802E327C_temp_s0_4;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_802E327C_temp_v0_9;
typedef struct {
    char pad0[0x58];
    s16 m58;
} Rec_func_802E327C_temp_s0_5;
typedef struct {
    char pad0[0x60];
    s16 m60;
} Rec_func_802E327C_temp_s0_6;
typedef struct {
    char pad0[0x60];
    s16 m60;
} Rec_func_802E327C_temp_s0_7;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_802E327C_temp_v0_12;
typedef struct {
    char pad0[0x68];
    s16 m68;
} Rec_func_802E327C_temp_s0_8;
typedef struct {
    char pad0[0xD8];
    void *mD8;
} Rec_func_802E327C_temp_v0_13;
typedef struct {
    char pad0[0xA8];
    s16 mA8;
} Rec_func_802E327C_temp_s0_9;

void func_802E327C(u8 *arg0_in, f32 arg1, f32 arg2) {
  u8 * arg0;
    s32 spBC;
    s32 spB4;
    s32 spB8;
    s32 sp108;
    
    f32 sp154;
    f32 sp150;
    f32 sp148;
    f32 sp144;
    f32 sp140;
    f32 sp130;
    f32 sp12C;
    f32 sp110;
    M2C_UNK spD8;
    f32 spD4;
    M2C_UNK sp84;
    f32 sp80;
    f32 sp7C;
    f32 sp78;
    f32 sp50;
    f32 sp4C;
    s8 sp44;
    M2C_UNK sp40;
    f32 sp38;
    void *sp30;
    f32 temp_fa0;
    f32 temp_ft0;
    f32 temp_ft2;
    f32 temp_ft3;
    f32 temp_fv0;
    f32 temp_fv0_10;
    f32 temp_fv0_11;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    f32 temp_fv0_4;
    f32 temp_fv0_5;
    f32 temp_fv0_6;
    f32 temp_fv0_7;
    f32 temp_fv0_8;
    f32 temp_fv0_9;
    f32 temp_fv1;
    f32 temp_fv1_2;
    f32 temp_fv1_3;
    f32 var_fv0;
    f32 var_fv1;
    f32 var_fv1_2;
    f32 var_fv1_3;
    s32 temp_a0;
    s32 temp_a0_11;
    s32 temp_a0_13;
    s32 temp_a0_14;
    s32 temp_a0_2;
    s32 temp_a0_3;
    s32 temp_a0_4;
    s32 temp_a0_5;
    s32 temp_a0_6;
    s32 temp_a0_7;
    s32 temp_a0_8;
    s32 temp_a0_9;
    s32 temp_v0_10;
    s32 temp_v0_11;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v1;
    s32 temp_v1_10;
    s32 temp_v1_11;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 temp_v1_6;
    s32 temp_v1_7;
    s32 temp_v1_8;
    s32 temp_v1_9;
    s32 var_a1;
    s32 var_a1_2;
    s32 var_s0;
    s32 var_s0_10;
    s32 var_s0_11;
    s32 var_s0_12;
    s32 var_s0_2;
    s32 var_s0_3;
    s32 var_s0_4;
    s32 var_s0_5;
    s32 var_s0_6;
    s32 var_s0_7;
    s32 var_s0_8;
    s32 var_s0_9;
    void *temp_a0_10;
    void *temp_a0_12;
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s0_8;
    void *temp_s0_9;
    u8 *temp_v0;
    u8 *temp_v0_12;
    u8 *temp_v0_13;
    u8 *temp_v0_2;
    u8 *temp_v0_7;
    u8 *temp_v0_8;
    u8 *temp_v0_9;
    M2C_UNK *temp;
  arg0 = arg0_in;

    func_802D254C((((Rec_func_802E327C_arg0 *) arg0)->mC));
    sp144 = func_802D25E0((((Rec_func_802E327C_arg0 *) arg0)->mC));
    sp140 = func_802D25E8((((Rec_func_802E327C_arg0 *) arg0)->mC));
    sp130 = func_802D2574((((Rec_func_802E327C_arg0 *) arg0)->mC));
    temp = (((Rec_func_802E327C_arg0 *) arg0)->mC);
    temp_v0 = temp;
    temp_s0 = (((Rec_func_802E327C_temp_v0 *) temp_v0)->mD8);
    do { M2C_FIELD(temp_s0, M2C_UNK (**)(void *), 0x5C)((((Rec_func_802E327C_temp_s0 *) temp_s0)->m58) + temp_v0); } while (0);
    temp_v0_2 = (((Rec_func_802E327C_arg0 *) arg0)->mC);
    temp_s0_2 = (((Rec_func_802E327C_temp_v0_2 *) temp_v0_2)->mD8);
    (((Rec_func_802E327C_arg0 *) arg0)->mB4) = M2C_FIELD(temp_s0_2, f32 (**)(void *), 0x4C)((((Rec_func_802E327C_temp_s0_2 *) temp_s0_2)->m48) + temp_v0_2);
    temp_fv0 = func_80223F4C((((Rec_func_802E327C_arg0 *) arg0)->m20), 1);
    temp_fv1 = temp_fv0;
    temp_v1 = ((((Rec_func_802E327C_arg0 *) arg0)->m648) != 0) == 0;
    if ((temp_v1 != 0) && (((((((Rec_func_802E327C_arg0 *) arg0)->m18)) == 2)) || (((((Rec_func_802E327C_arg0 *) arg0)->m18)) == 1) || (((((Rec_func_802E327C_arg0 *) arg0)->m18)) == 0xB)))
    {
        if (temp_fv0 < D_80343DE0)
        {
            temp_a0 = (((Rec_func_802E327C_arg0 *) arg0)->m20);
            temp_v1_2 = temp_a0 & 0xFF;
            switch (temp_v1_2) {
                case 1:
                    var_s0 = D_8032AACC;
                    break;
                default:
                    var_s0 = D_8032AA98;
                    break;
            }
            sp12C = temp_fv1;
            if ((func_80223F70(temp_a0, var_s0) != 0) && ((((Rec_func_802E327C_arg0 *) arg0)->m64C) == 0))
            {
                (((Rec_func_802E327C_arg0 *) arg0)->m64C) = 1;
                (((Rec_func_802E327C_arg0 *) arg0)->m654) = (f32) (arg1 + 0.5f);
            }
        }
        if (arg1 < (((Rec_func_802E327C_arg0 *) arg0)->m654))
        {
            if (temp_fv1 > 0.0f)
            {
                var_fv0 = temp_fv1;
            }
            else
            {
                var_fv0 = -temp_fv1;
            }
            if ((var_fv0 < D_80343DE4) && ((((Rec_func_802E327C_arg0 *) arg0)->m64C) == 1))
            {
                (((Rec_func_802E327C_arg0 *) arg0)->m64C) = 2;
            }
            else if (temp_fv1 < D_80343DE8)
            {
                temp_a0_2 = (((Rec_func_802E327C_arg0 *) arg0)->m20);
                temp_v1_3 = temp_a0_2 & 0xFF;
                if (temp_v1_3 == 0)
                {
                    var_s0_2 = D_8032AA94;
                }
                else
                {
                    if (temp_v1_3 == 1)
                    {
                        var_s0_2 = D_8032AAC8;
                    }
                    else
                    {
                        var_s0_2 = D_8032AA94;
                    }
                }
                if ((func_80223F70(temp_a0_2, var_s0_2) != 0) && ((((Rec_func_802E327C_arg0 *) arg0)->m64C) == 2))
                {
                    (((Rec_func_802E327C_arg0 *) arg0)->m64C) = 0;
                    (((Rec_func_802E327C_arg0 *) arg0)->m648) = 1U;
                    (((Rec_func_802E327C_arg0 *) arg0)->m650) = 0;
                    (((Rec_func_802E327C_arg0 *) arg0)->m654) = 0.0f;
                }
            }
        }
        else
        {
            goto block_81;
        }
    }
    else if ((temp_v1 != 0) && ((f64) sp130 <= (1.5 * (f64) sp140)) && (D_80343DEC < (((Rec_func_802E327C_arg0 *) arg0)->mB4)) && ((temp_v0_4 = (((Rec_func_802E327C_arg0 *) arg0)->m18), (temp_v0_4 == 3)) || (temp_v0_4 == 4) || (temp_v0_4 == 0xA)))
    {
        temp_a0_3 = (((Rec_func_802E327C_arg0 *) arg0)->m20);
        temp_v1_4 = temp_a0_3 & 0xFF;
        if (temp_v1_4 == 0) {
            var_s0_3 = D_8032AA9C;
        } else {
            if (temp_v1_4 == 1)
            {
                var_s0_3 = D_8032AAD0;
            }
            else
            {
                var_s0_3 = D_8032AA9C;
            }
        }
        if (func_80223F70(temp_a0_3, var_s0_3) == 0)
        {
            temp_a0_4 = (((Rec_func_802E327C_arg0 *) arg0)->m20);
            temp_v0_5 = temp_a0_4 & 0xFF;
            if (temp_v0_5 == 0) {
                var_a1 = D_8032AAA0;
            } else {
                if (temp_v0_5 == 1)
                {
                    var_a1 = D_8032AAD4;
                }
                else
                {
                    var_a1 = D_8032AAA0;
                }
            }
            if (func_80223F70(temp_a0_4, var_a1) != 0)
            {
                goto block_48;
            }
        }
        else
        {
block_48:
            if ((((Rec_func_802E327C_arg0 *) arg0)->m64C) == 0)
            {
                (((Rec_func_802E327C_arg0 *) arg0)->m64C) = 1;
                (((Rec_func_802E327C_arg0 *) arg0)->m654) = (f32) (arg1 + 0.5f);
            }
        }
        if (arg1 < (((Rec_func_802E327C_arg0 *) arg0)->m654))
        {
            temp_a0_5 = (((Rec_func_802E327C_arg0 *) arg0)->m20);
            temp_v1_5 = temp_a0_5 & 0xFF;
            if (temp_v1_5 == 0) {
                var_s0_4 = D_8032AA9C;
            } else {
                if (temp_v1_5 == 1)
                {
                    var_s0_4 = D_8032AAD0;
                }
                else
                {
                    var_s0_4 = D_8032AA9C;
                }
            }
            if (func_80223F70(temp_a0_5, var_s0_4) == 0)
            {
                temp_a0_6 = (((Rec_func_802E327C_arg0 *) arg0)->m20);
                temp_v0_6 = temp_a0_6 & 0xFF;
                if (temp_v0_6 == 0) {
                    var_a1_2 = D_8032AAA0;
                } else {
                    if (temp_v0_6 == 1)
                    {
                        var_a1_2 = D_8032AAD4;
                    }
                    else
                    {
                        var_a1_2 = D_8032AAA0;
                    }
                }
                if ((func_80223F70(temp_a0_6, var_a1_2) == 0) && ((((Rec_func_802E327C_arg0 *) arg0)->m64C) == 1))
                {
                    (((Rec_func_802E327C_arg0 *) arg0)->m64C) = 2;
                }
                else
                {
                    goto block_65;
                }
            }
            else
            {
block_65:
                temp_a0_7 = (((Rec_func_802E327C_arg0 *) arg0)->m20);
                temp_v1_6 = temp_a0_7 & 0xFF;
                if (temp_v1_6 == 0) {
                    var_s0_5 = D_8032AA9C;
                } else {
                    if (temp_v1_6 == 1)
                    {
                        var_s0_5 = D_8032AAD0;
                    }
                    else
                    {
                        var_s0_5 = D_8032AA9C;
                    }
                }
                if ((func_80223F70(temp_a0_7, var_s0_5) != 0) && ((((Rec_func_802E327C_arg0 *) arg0)->m64C) == 2))
                {
                    temp_v0_7 = (((Rec_func_802E327C_arg0 *) arg0)->mC);
                    (((Rec_func_802E327C_arg0 *) arg0)->m64C) = 0;
                    (((Rec_func_802E327C_arg0 *) arg0)->m648) = 1U;
                    (((Rec_func_802E327C_arg0 *) arg0)->m650) = 2;
                    temp_s0_3 = (((Rec_func_802E327C_temp_v0_7 *) temp_v0_7)->mD8);
                    temp_ft3 = M2C_FIELD(temp_s0_3, f32 (**)(void *), 0x44)((((Rec_func_802E327C_temp_s0_3 *) temp_s0_3)->m40) + temp_v0_7) + D_80343DF0;
                    (((Rec_func_802E327C_arg0 *) arg0)->m654) = 0.0f;
                    (((Rec_func_802E327C_arg0 *) arg0)->m65C) = temp_ft3;
                }
                else
                {
                    temp_a0_8 = (((Rec_func_802E327C_arg0 *) arg0)->m20);
                    temp_v1_7 = temp_a0_8 & 0xFF;
                    if (temp_v1_7 == 0) {
                        var_s0_6 = D_8032AAA0;
                    } else {
                        if (temp_v1_7 == 1)
                        {
                            var_s0_6 = D_8032AAD4;
                        }
                        else
                        {
                            var_s0_6 = D_8032AAA0;
                        }
                    }
                    if ((func_80223F70(temp_a0_8, var_s0_6) != 0) && ((((Rec_func_802E327C_arg0 *) arg0)->m64C) == 2))
                    {
                        temp_v0_8 = (((Rec_func_802E327C_arg0 *) arg0)->mC);
                        (((Rec_func_802E327C_arg0 *) arg0)->m64C) = 0;
                        (((Rec_func_802E327C_arg0 *) arg0)->m648) = 1U;
                        (((Rec_func_802E327C_arg0 *) arg0)->m650) = 3;
                        temp_s0_4 = (((Rec_func_802E327C_temp_v0_8 *) temp_v0_8)->mD8);
                        temp_ft2 = M2C_FIELD(temp_s0_4, f32 (**)(void *), 0x44)((((Rec_func_802E327C_temp_s0_4 *) temp_s0_4)->m40) + temp_v0_8) + D_80343DF4;
                        (((Rec_func_802E327C_arg0 *) arg0)->m654) = 0.0f;
                        (((Rec_func_802E327C_arg0 *) arg0)->m65C) = temp_ft2;
                    }
                }
            }
        }
        else
        {
block_81:
            (((Rec_func_802E327C_arg0 *) arg0)->m64C) = 0;
        }
    }
    temp_a0_9 = (((Rec_func_802E327C_arg0 *) arg0)->m20);
    temp_v1_8 = temp_a0_9 & 0xFF;
    if (temp_v1_8 == 0)
    {
        var_s0_7 = D_8032AA94;
    }
    else
    {
        if (temp_v1_8 == 1)
        {
            var_s0_7 = D_8032AAC8;
        }
        else
        {
            var_s0_7 = D_8032AA94;
        }
    }
    if (func_80223F70(temp_a0_9, var_s0_7) != 0)
    {
        temp_a0_10 = arg0 + 0x1A4;
        sp30 = temp_a0_10;
        sp148 = sp144;
        func_802D644C(temp_a0_10, 1);
        (((Rec_func_802E327C_arg0 *) arg0)->m60) = 1;
        (((Rec_func_802E327C_arg0 *) arg0)->m58) = (f32) ((((Rec_func_802E327C_arg0 *) arg0)->m58) - (arg2 * 2.0f));
    }
    else
    {
        temp_a0_11 = (((Rec_func_802E327C_arg0 *) arg0)->m20);
        temp_v1_9 = temp_a0_11 & 0xFF;
        if (temp_v1_9 == 0) {
            var_s0_8 = D_8032AA98;
        } else {
            if (temp_v1_9 == 1)
            {
                var_s0_8 = D_8032AACC;
            }
            else
            {
                var_s0_8 = D_8032AA98;
            }
        }
        if (func_80223F70(temp_a0_11, var_s0_8) != 0)
        {
            temp_a0_12 = arg0 + 0x1A4;
            sp148 = sp140;
            sp30 = temp_a0_12;
            func_802D644C(temp_a0_12, 1);
            (((Rec_func_802E327C_arg0 *) arg0)->m60) = 3;
            (((Rec_func_802E327C_arg0 *) arg0)->m58) = (f32) ((((Rec_func_802E327C_arg0 *) arg0)->m58) + arg2);
        }
        else
        {
            temp_v0_9 = (((Rec_func_802E327C_arg0 *) arg0)->mC);
            temp_s0_5 = (((Rec_func_802E327C_temp_v0_9 *) temp_v0_9)->mD8);
            temp_fv0_2 = M2C_FIELD(temp_s0_5, f32 (**)(void *), 0x5C)((((Rec_func_802E327C_temp_s0_5 *) temp_s0_5)->m58) + temp_v0_9);
            sp148 = temp_fv0_2;
            temp_fv1_2 = D_80343DF8 * (sp144 - sp140);
            temp_fa0 = sp144 - temp_fv1_2;
            if (temp_fa0 < temp_fv0_2)
            {
                sp148 = temp_fa0;
            }
            temp_fv0_3 = sp140 + temp_fv1_2;
            if (sp148 < temp_fv0_3)
            {
                sp148 = temp_fv0_3;
            }
            (((Rec_func_802E327C_arg0 *) arg0)->m60) = 0;
            (((Rec_func_802E327C_arg0 *) arg0)->m58) = (f32) ((((Rec_func_802E327C_arg0 *) arg0)->m58) - (arg2 * 2.0f));
            sp30 = arg0 + 0x1A4;
        }
    }
    if ((((Rec_func_802E327C_arg0 *) arg0)->m24) != 0)
    {
        (((Rec_func_802E327C_arg0 *) arg0)->m648) = 0U;
        (((Rec_func_802E327C_arg0 *) arg0)->m649) = 0U;
        (((Rec_func_802E327C_arg0 *) arg0)->m64C) = 0;
        (((Rec_func_802E327C_arg0 *) arg0)->m650) = 0;
        (((Rec_func_802E327C_arg0 *) arg0)->m658) = 0.0f;
    }
    if ((((Rec_func_802E327C_arg0 *) arg0)->m648) == 0)
    {
        sp154 = func_80223F4C((((Rec_func_802E327C_arg0 *) arg0)->m20), 0);
        sp150 = func_80223F4C((((Rec_func_802E327C_arg0 *) arg0)->m20), 1);
        if (func_802D6454(sp30) == 2)
        {
            sp148 = sp140;
            if ((D_80343DFC * sp140) < sp130)
            {
                func_802D644C(sp30, 1);
            }
        }
    }
    else
    {
        temp_s0_6 = (((Rec_func_802E327C_arg0 *) arg0)->m1A0);
        sp148 = sp140;
        M2C_FIELD(temp_s0_6, M2C_UNK (**)(void *), 0x64)((((Rec_func_802E327C_temp_s0_6 *) temp_s0_6)->m60) + arg0);
        sp154 = 0.0f;
        sp150 = 0.0f;
        temp_v0_10 = (((Rec_func_802E327C_arg0 *) arg0)->m650);
        if ((temp_v0_10 == 0) || (temp_v0_10 == 1))
        {
            if (((((Rec_func_802E327C_arg0 *) arg0)->m18) == 2) && (D_8032AA80 == 0xE) && ((((Rec_func_802E327C_arg0 *) arg0)->m941) == 0) && ((temp_s0_7 = (((Rec_func_802E327C_arg0 *) arg0)->m1A0), M2C_FIELD(temp_s0_7, M2C_UNK (**)(void *, M2C_UNK *), 0x64)((((Rec_func_802E327C_temp_s0_7 *) temp_s0_7)->m60) + arg0, &sp84), sp78 = spBC, sp80 = spB4, sp7C = spB8, sp50 = func_802D054C(spB4 - D_80343E00, spB8 - D_80343E04, spBC - 177.0f), temp_fv1_3 = sp78 - 177.0f, sp38 = temp_fv1_3, sp4C = func_802D054C(sp80 - D_80343E08, sp7C - D_80343E0C, temp_fv1_3), temp_fv0_4 = func_802D054C(sp80 - D_80343E10, sp7C - D_80343E14, sp38), (sp50 < 35.0f)) || (sp4C < 35.0f) || (temp_fv0_4 < 35.0f)))
            {
                sp44 = 0xFF;
                func_803021B8(D_8032B734 + 0x8F4, &sp40, 0x69, func_80305E10(0x1F40, 0), 0x30);
                func_803025AC(D_8032B734 + 0x8F4, &sp40, 0x3F800000);
                func_803025E4(D_8032B734 + 0x8F4, &sp40, 0x3F800000);
                (((Rec_func_802E327C_arg0 *) arg0)->m941) = 1U;
            }
            func_802D644C(sp30, 2);
            temp_v0_11 = (((Rec_func_802E327C_arg0 *) arg0)->m650);
            if (temp_v0_11 == 0) {
                var_fv1 = (((Rec_func_802E327C_arg0 *) arg0)->m658);
                if (var_fv1 > 1.0f)
                {
                    var_fv1 -= 2.0f * (var_fv1 - 1.0f);
                }
                var_fv1_2 = var_fv1 * (arg2 * 16.0f);
                spD4 = var_fv1_2;
            } else {
                if (temp_v0_11 == 1)
                {
                    if ((((Rec_func_802E327C_arg0 *) arg0)->m649) != 0)
                    {
                        var_fv1_3 = (((Rec_func_802E327C_arg0 *) arg0)->m658) * 2.0f;
                        if (var_fv1_3 > 1.0f)
                        {
                            var_fv1_3 -= 2.0f * (var_fv1_3 - 1.0f);
                        }
                        var_fv1_2 = var_fv1_3 * (arg2 * 16.0f);
                    }
                    else
                    {
                        var_fv1_2 = -func_803003A4((((Rec_func_802E327C_arg0 *) arg0)->m658)) * (arg2 * 100.0f);
                    }
                    spD4 = var_fv1_2;
                }
            }
            sp110 += spD4;
            temp_v0_12 = (((Rec_func_802E327C_arg0 *) arg0)->mC);
            temp_s0_8 = (((Rec_func_802E327C_temp_v0_12 *) temp_v0_12)->mD8);
            temp_fv0_5 = M2C_FIELD(temp_s0_8, f32 (**)(void *), 0x6C)((((Rec_func_802E327C_temp_s0_8 *) temp_s0_8)->m68) + temp_v0_12);
            (((Rec_func_802E327C_arg0 *) arg0)->mB4) = (f32) ((f64) (((Rec_func_802E327C_arg0 *) arg0)->mB4) - (D_80343E18 * (f64) arg2));
            func_802CF1FC(sp108, sp108, sp110, (((Rec_func_802E327C_arg0 *) arg0)->mB0), (((Rec_func_802E327C_arg0 *) arg0)->mB4), temp_fv0_5, &spD8);
            temp_v0_13 = (((Rec_func_802E327C_arg0 *) arg0)->mC);
            temp_s0_9 = (((Rec_func_802E327C_temp_v0_13 *) temp_v0_13)->mD8);
            M2C_FIELD(temp_s0_9, M2C_UNK (**)(void *, M2C_UNK *), 0xAC)((((Rec_func_802E327C_temp_s0_9 *) temp_s0_9)->mA8) + temp_v0_13, &spD8);
        }
        else if (temp_v0_10 == 2)
        {
            temp_fv0_6 = (((Rec_func_802E327C_arg0 *) arg0)->m7C0);
            (((Rec_func_802E327C_arg0 *) arg0)->m7C0) = (f32) (temp_fv0_6 + ((7.0f - temp_fv0_6) * 2.0f * arg2));
        }
        else if (temp_v0_10 == 3)
        {
            temp_fv0_7 = (((Rec_func_802E327C_arg0 *) arg0)->m7C0);
            (((Rec_func_802E327C_arg0 *) arg0)->m7C0) = (f32) (temp_fv0_7 + ((-7.0f - temp_fv0_7) * 2.0f * arg2));
        }
    }
    temp_fv0_8 = (((Rec_func_802E327C_arg0 *) arg0)->m7C0);
    temp_a0_13 = (((Rec_func_802E327C_arg0 *) arg0)->m20);
    temp_v1_10 = temp_a0_13 & 0xFF;
    (((Rec_func_802E327C_arg0 *) arg0)->m7C0) = (f32) (temp_fv0_8 - (temp_fv0_8 * 2.0f * arg2));
    if (temp_v1_10 == 0)
    {
        var_s0_9 = D_8032AA9C;
    }
    else
    {
        if (temp_v1_10 == 1)
        {
            var_s0_9 = D_8032AAD0;
        }
        else
        {
            var_s0_9 = D_8032AA9C;
        }
    }
    if ((func_80223F70(temp_a0_13, var_s0_9) != 0) && ((((Rec_func_802E327C_arg0 *) arg0)->m648) == 0))
    {
        f32 var_ft0_a1;
        temp_fv0_9 = (((Rec_func_802E327C_arg0 *) arg0)->m7BC);
        temp_fv0_9 = temp_fv0_9 + ((1.0f - temp_fv0_9) * arg2);
        (((Rec_func_802E327C_arg0 *) arg0)->m7BC) = temp_fv0_9;
    }
    else
    {
        temp_a0_14 = (((Rec_func_802E327C_arg0 *) arg0)->m20);
        temp_v1_11 = temp_a0_14 & 0xFF;
        if (temp_v1_11 == 0)
        {

            var_s0_10 = D_8032AAA0;
        }
        else {
if (temp_v1_11 == 1)
        {
            var_s0_10 = D_8032AAD4;
        }
        else
        {

            var_s0_10 = D_8032AAA0;
        }
}
        if ((func_80223F70(temp_a0_14, var_s0_10) != 0) && ((((Rec_func_802E327C_arg0 *) arg0)->m648) == 0))
        {
            temp_fv0_10 = (((Rec_func_802E327C_arg0 *) arg0)->m7BC);
            (((Rec_func_802E327C_arg0 *) arg0)->m7BC) = temp_fv0_10 + ((-1.0f - temp_fv0_10) * arg2);
        }
        else
        {
            temp_fv0_11 = (((Rec_func_802E327C_arg0 *) arg0)->m7BC);
            (((Rec_func_802E327C_arg0 *) arg0)->m7BC) = temp_fv0_11 - (temp_fv0_11 * 2.0f * arg2);
        }
    }
    if (sp154 >= 0.0f)
    {
        var_s0_11 = 1;
    }
    else
    {
      var_s0_11 = -1;
    }
    sp154 = sp154 * sp154 * (f32) var_s0_11;
    var_s0_12 = (sp150 >= 0.0f) ? 1 : -1;
    temp_ft0 = sp150 * sp150 * (f32) var_s0_12;
    sp150 = temp_ft0;
    func_802D273C((((Rec_func_802E327C_arg0 *) arg0)->mC), sp154, temp_ft0, 0);
    func_802D6440(sp30, (((Rec_func_802E327C_arg0 *) arg0)->m7BC) + (((Rec_func_802E327C_arg0 *) arg0)->m7C0));
    func_802D2910((((Rec_func_802E327C_arg0 *) arg0)->mC), sp148);
}

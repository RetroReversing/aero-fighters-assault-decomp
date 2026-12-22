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

M2C_UNK debugPrintf(M2C_UNK *, s32);              /* extern */
f32 getSlotBaseFloat();                      /* extern */
s32 readSubObjField18C();                  /* extern */
s32 getObjSubField18C();                  /* extern */
s32 calcRecordScore();  /* extern */
s32 getObjByte19B(s32,  s32);       /* extern */
f32 getStatCurrent(s32);                             /* extern */
f32 getStatMax();       /* extern */
extern u8 *D_80328244;
extern M2C_UNK D_80328248;
extern M2C_UNK D_80328254;
extern M2C_UNK D_80328260;
extern M2C_UNK D_8032826C;
extern M2C_UNK D_80328278;
extern M2C_UNK D_80328284;
extern M2C_UNK D_80328290;
extern M2C_UNK D_803282A0;
extern M2C_UNK D_803282A8;
extern void *gSlotBase;
extern u8 sGameMode;

typedef struct {
    char pad0[0xA0];
    s32 mA0;
    char padA4[0x1A];
    s8 mBE;
    u8 mBF;
    s8 mC0;
    char padC1[0x27];
    u8 mE8;
    char padE9[0x3];
    s32 mEC;
    s32 mF0;
    s32 mF4;
    s32 mF8;
    s32 mFC;
    s32 m100;
    s32 m104;
    s32 m108;
    s32 m10C;
    char pad110[0x24];
    s32 m134;
    s32 m138;
    s32 m13C;
    s32 m140;
    s32 m144;
    char pad148[0x28];
    f32 m170;
    char pad174[0x48];
    s32 m1BC;
    s32 m1C0;
    s32 m1C4;
    u8 m1C8;
    u8 m1C9;
    char pad1CA[0x2];
    s32 m1CC;
    s32 m1D0;
    char pad1D4[0x4];
    u8 m1D8;
    char pad1D9[0x3];
    s32 m1DC;
    s32 m1E0;
} Rec_func_802EA078_arg0;
typedef struct {
    char pad0[0x8];
    s32 m8;
    s32 mC;
    char pad10[0x8A8];
    s32 m8B8;
    s32 m8BC;
    s32 m8C0;
    char pad8C4[0x29E8];
    f32 m32AC;
    char pad32B0[0x3988];
    s16 m6C38;
    char pad6C3A[0x2C2];
    u8 m6EFC;
    char pad6EFD[0x3];
    s32 m6F00;
} Rec_func_802EA078_D_80328244;
typedef struct {
    char pad0[0x6EFC];
    u8 m6EFC;
} Rec_func_802EA078_temp_a2;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    char pad14[0x4];
    s32 m18;
    char pad1C[0x8];
    s32 m24;
} Rec_func_802EA078_temp_a0_2;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    char pad14[0x4];
    s32 m18;
} Rec_func_802EA078_temp_a0_3;

s32 func_802EA078(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7, s32 *arg8, s32 arg9) {
  s32 wide_sum;
    s32 sp54;
    s32 sp48;
    s32 sp24;
    int temp_v0_4 ;
    int temp_v0_7 ;
    s32 temp_a0;
    s32 temp_t5;
    s32 temp_t5_2;
    s32 temp_t8;
    s32 temp_t9;
    s32 temp_t9_2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_8;
    s32 temp_v1;
    s32 temp_v1_2;
    s32 temp_v1_3;
    s32 temp_v1_4;
    s32 temp_v1_5;
    s32 var_a1;
    s32 var_v0;
    s32 var_v0_b2;
    s32 var_v0_2;
    s32 var_v0_4;
    s32 var_v0_5;
    s32 var_v1;
    s32 temp_a1;
    s32 temp_v0_10;
    s32 temp_v0_9;
    u8 var_t5;
    void *temp_a0_2;
    void *temp_a0_3;
    u8 *temp_a2;
    s32 temp;

    sp54 = 0;
    (((Rec_func_802EA078_arg0 *) arg0)->mC0) = 1;
    if (D_80328244 == NULL) {
        D_80328244 = gSlotBase;
    }
    (((Rec_func_802EA078_arg0 *) arg0)->mA0) = 0;
    temp_a1 = sGameMode;
    if (temp_a1 != 0xE) {
        s32 sp4C;
        f32 sp44;
        *arg7 = 0;
        (((Rec_func_802EA078_arg0 *) arg0)->mE8) = 0U;
        temp = (s32) temp_a1;
        sp4C = temp;
        sp44 = getStatMax(arg9, temp_a1);
        temp_t5 = (s32) ((getStatCurrent(arg9) * 100.0f) / sp44) * 0x1F4;
        *arg1 = temp_t5;
        if (temp_t5 < 0) {
            *arg1 = 0;
        }
        sp4C = (s32) temp_a1;
        sp44 = getStatMax(arg9, temp_a1);
        if (getStatCurrent(arg9) == sp44) {
            *arg7 += 0x186A0;
            sp54 = 1;
        }
        sp4C = (s32) temp_a1;
        temp_v1 = getObjSubField18C(arg9, temp_a1) * 0x2710;
        *arg3 = temp_v1;
        if (temp_v1 >= 0x4E21) {
            *arg3 = 0x4E20;
        }
        sp4C = (s32) temp_a1;
        if (getObjSubField18C(arg9, temp_a1, arg3) == 2) {
            *arg7 += 0x9C40;
            sp54 |= 4;
        }
        sp4C = (s32) temp_a1;
        temp_v1_2 = readSubObjField18C(arg9, temp_a1) * 0x3E8;
        *arg2 = temp_v1_2;
        if (temp_v1_2 >= 0x2711) {
            *arg2 = 0x2710;
        }
        sp4C = (s32) temp_a1;
        if (readSubObjField18C(arg9, temp_a1, arg2) == 0xA) {
            *arg7 += 0x4E20;
            sp54 |= 2;
        }
        *arg5 = (s32) (((Rec_func_802EA078_arg0 *) arg0)->m170) * 0x64;
        if ((((Rec_func_802EA078_arg0 *) arg0)->mBF) != 0) {
            *arg5 = 0;
        }
        if (*arg5 < 0) {
            *arg5 = 0;
        }
        if (((temp_a1 == 5) || (temp_a1 == 0xA) || (temp_a1 == 7) || (temp_a1 == 4)) && ((((Rec_func_802EA078_D_80328244 *) D_80328244)->m32AC) == 3600.0f)) {
            *arg5 = 0;
        }
        if ((temp_a1 == 0xD) || (temp_a1 == 2) || (temp_a1 == 6) || ((temp_a1 == 0xE) && (temp_v0 = (((Rec_func_802EA078_arg0 *) arg0)->m1BC), (temp_v0 != 6)) && (temp_v0 != 7))) {
            *arg5 = 0;
        }
        temp_a2 = D_80328244;
        var_v1 = 0;
        var_a1 = 0;
        if ((s32) (((Rec_func_802EA078_temp_a2 *) temp_a2)->m6EFC) > 0) {
            do {
                temp_a0 = M2C_FIELD((temp_a2 + var_a1), s32 *, 0x6EEC);
                if (temp_a0 != 0) {
                    sp48 = var_v1;
                    sp24 = var_a1;
                    if (getObjByte19B(temp_a0,  var_a1) == 0) {
                        s32 sp4C_a1;
                        s32 wide_sum_a1;
                        sp4C_a1 = (((Rec_func_802EA078_arg0 *) arg0)->mE8); wide_sum_a1 = sp4C_a1 + 1;
                        (((Rec_func_802EA078_arg0 *) arg0)->mE8) = (u8) wide_sum_a1;
                    }
                }
                var_v1 += 1;
                var_a1 += 4;
            } while (var_v1 < (s32) (((Rec_func_802EA078_D_80328244 *) D_80328244)->m6EFC));
        }
        wide_sum = (((Rec_func_802EA078_arg0 *) arg0)->mE8); *arg4 = wide_sum * 0xC350;
        if ((sGameMode != 0xB) && (sGameMode != 8) && (sGameMode != 0xD) && (sGameMode != 0xA) && (sGameMode != 7)) {
            if ((s32) (((Rec_func_802EA078_arg0 *) arg0)->mE8) >= 3) {
                (((Rec_func_802EA078_arg0 *) arg0)->mF8) = 0x493E0;
                *arg7 += 0x493E0;
                sp54 |= 8;
            }
        } else {
            (((Rec_func_802EA078_arg0 *) arg0)->mF8) = 0;
        }
        temp_v0_2 = calcRecordScore(arg0, D_80328244 + 0x8B4, arg4, &D_80328244);
        (((Rec_func_802EA078_arg0 *) arg0)->m1CC) = temp_v0_2;
        (((Rec_func_802EA078_arg0 *) arg0)->mA0) = temp_v0_2;
        if ((sGameMode == 0xB) || (sGameMode == 8) || (sGameMode == 0xA) || (sGameMode == 0xD) || (sGameMode == 7)) {
            *arg4 = 0;
        }
        *arg6 = *arg5 + *arg4 + *arg1 + *arg2 + *arg3;
        var_v0 = (((Rec_func_802EA078_D_80328244 *) D_80328244)->m8C0);
        temp_a0_2 = D_80328244 + 0x8B4;
        if ((var_v0 == 3) && ((((Rec_func_802EA078_temp_a0_2 *) temp_a0_2)->m10) == 1)) {
            *arg7 += 0x3A980;
            var_v0 = (((Rec_func_802EA078_temp_a0_2 *) temp_a0_2)->mC);
        }
        if ((var_v0 == 3) && ((((Rec_func_802EA078_temp_a0_2 *) temp_a0_2)->m10) == 1)) {
            (((Rec_func_802EA078_arg0 *) arg0)->mEC) = 0x3A980;
            sp54 |= 0x100;
        } else {
            (((Rec_func_802EA078_arg0 *) arg0)->mEC) = 0;
        }
        var_v0_b2 = (((Rec_func_802EA078_D_80328244 *) D_80328244)->mC);
        if (((((Rec_func_802EA078_temp_a0_2 *) temp_a0_2)->m8) >= var_v0_b2) && (temp_v1_3 = (((Rec_func_802EA078_D_80328244 *) D_80328244)->m8), (((((Rec_func_802EA078_temp_a0_2 *) temp_a0_2)->m4) < temp_v1_3) == 0))) {
            (((Rec_func_802EA078_arg0 *) arg0)->mF0) = (s32) (((temp_v1_3 * 0x3E8) + (var_v0_b2 * 0x2710)) * 2);
            *arg7 += (((((Rec_func_802EA078_D_80328244 *) D_80328244)->m8) * 0x3E8) + ((((Rec_func_802EA078_D_80328244 *) D_80328244)->mC) * 0x2710)) * 2;
            sp54 |= 0x200;
        } else {
            (((Rec_func_802EA078_arg0 *) arg0)->mF0) = 0;
        }
        temp_v0_4 = (((Rec_func_802EA078_D_80328244 *) D_80328244)->m6C38);
        if (temp_v0_4 == (((Rec_func_802EA078_temp_a0_2 *) temp_a0_2)->m18)) {
            (((Rec_func_802EA078_arg0 *) arg0)->mF4) = (s32) (temp_v0_4 * 0x186A0);
            *arg7 += (((Rec_func_802EA078_D_80328244 *) D_80328244)->m6C38) * 0x186A0;
            sp54 |= 0x10;
        }
        if (((((Rec_func_802EA078_arg0 *) arg0)->m1D8) == 0) && (sGameMode == 8)) {
            sp54 |= 0x80;
            *arg7 += (((Rec_func_802EA078_D_80328244 *) D_80328244)->m6C38) * 0x186A0;
            (((Rec_func_802EA078_arg0 *) arg0)->mF4) = (s32) ((((Rec_func_802EA078_D_80328244 *) D_80328244)->m6C38) * 0x186A0);
        }
        wide_sum = (((Rec_func_802EA078_temp_a0_2 *) temp_a0_2)->m24); *arg8 = wide_sum * 0x3E8;
        if ((sGameMode == 1) || (sGameMode == 8)) {
            sp44 = getStatMax((((Rec_func_802EA078_D_80328244 *) D_80328244)->m6F00), (u8) arg7, 0x186A0, &D_80328244);
            if (getStatCurrent((((Rec_func_802EA078_D_80328244 *) D_80328244)->m6F00)) == sp44) {
                sp54 |= 0x40;
                (((Rec_func_802EA078_arg0 *) arg0)->mFC) = 0x186A0;
                *arg7 += 0x186A0;
            } else {
                (((Rec_func_802EA078_arg0 *) arg0)->mFC) = 0;
            }
        } else {
            (((Rec_func_802EA078_arg0 *) arg0)->mFC) = 0;
        }
        if (sGameMode == 9) {
            *arg6 = (((Rec_func_802EA078_arg0 *) arg0)->m134) + (((Rec_func_802EA078_arg0 *) arg0)->m138) + (((Rec_func_802EA078_arg0 *) arg0)->m13C) + (((Rec_func_802EA078_arg0 *) arg0)->m140) + (((Rec_func_802EA078_arg0 *) arg0)->m144);
            (((Rec_func_802EA078_arg0 *) arg0)->m1D0) = 0;
            *arg7 = 0;
            (((Rec_func_802EA078_arg0 *) arg0)->mEC) = 0;
            (((Rec_func_802EA078_arg0 *) arg0)->mF0) = 0;
            (((Rec_func_802EA078_arg0 *) arg0)->mF8) = 0;
            (((Rec_func_802EA078_arg0 *) arg0)->mFC) = 0;
            (((Rec_func_802EA078_arg0 *) arg0)->m108) = 0;
            (((Rec_func_802EA078_arg0 *) arg0)->m10C) = 0;
            (((Rec_func_802EA078_arg0 *) arg0)->m100) = 0;
            (((Rec_func_802EA078_arg0 *) arg0)->m104) = 0;
        }
    } else if ((((Rec_func_802EA078_arg0 *) arg0)->m1BC) == 7) {
        f32 sp44;
        *arg7 = 0;
        sp44 = getStatMax(arg9, temp_a1);
        temp_t5_2 = (s32) ((getStatCurrent(arg9) * 100.0f) / sp44) * 0x1F4;
        *arg1 = temp_t5_2;
        if (temp_t5_2 < 0) {
            *arg1 = 0;
        }
        sp44 = getStatMax(arg9);
        if (getStatCurrent(arg9) == sp44) {
            *arg7 += 0x186A0;
            sp54 = 1;
        }
        *arg3 = getObjSubField18C(arg9) * 0x2710;
        if (getObjSubField18C(arg9) == 2) {
            *arg7 += 0x9C40;
            sp54 |= 4;
        }
        *arg2 = readSubObjField18C(arg9) * 0x3E8;
        if (readSubObjField18C(arg9) == 0xA) {
            *arg7 += 0x4E20;
            sp54 |= 2;
        }
        temp_t9 = (s32) ((((Rec_func_802EA078_D_80328244 *) D_80328244)->m32AC) - getSlotBaseFloat(D_80328244)) * 0x64;
        *arg5 = temp_t9;
        if (temp_t9 < 0) {
            *arg5 = 0;
        }
        temp_v0_5 = calcRecordScore(arg0, D_80328244 + 0x8B4);
        (((Rec_func_802EA078_arg0 *) arg0)->m1CC) = temp_v0_5;
        (((Rec_func_802EA078_arg0 *) arg0)->mA0) = temp_v0_5;
        *arg6 = *arg5 + *arg1 + *arg2 + *arg3;
        temp_a0_3 = D_80328244 + 0x8B4;
        if (((((Rec_func_802EA078_temp_a0_3 *) temp_a0_3)->m10) != 0) && ((((Rec_func_802EA078_temp_a0_3 *) temp_a0_3)->mC) == 3)) {
            *arg7 += 0x3A980;
        }
        temp_v1_4 = (((Rec_func_802EA078_D_80328244 *) D_80328244)->m8);
        temp_v0_6 = (((Rec_func_802EA078_D_80328244 *) D_80328244)->mC);
        if ((temp_v0_6 + temp_v1_4) == ((((Rec_func_802EA078_temp_a0_3 *) temp_a0_3)->m4) + (((Rec_func_802EA078_temp_a0_3 *) temp_a0_3)->m8))) {
            *arg7 += ((temp_v1_4 * 0x3E8) + (temp_v0_6 * 0x2710)) * 2;
        }
        temp_v0_7 = (((Rec_func_802EA078_D_80328244 *) D_80328244)->m6C38);
        if (temp_v0_7 == (((Rec_func_802EA078_temp_a0_3 *) temp_a0_3)->m18)) {
            *arg7 += temp_v0_7 * 0x7D0;
        }
    } else {
        s32 sp4C;
        *arg7 = 0;
        sp4C = (s32) temp_a1;
        temp_t8 = (s32) ((((Rec_func_802EA078_D_80328244 *) D_80328244)->m32AC) - getSlotBaseFloat(D_80328244, temp_a1)) * 0x64;
        *arg5 = temp_t8;
        if (temp_t8 < 0) {
            *arg5 = 0;
        }
        sp4C = (s32) temp_a1;
        *arg3 = getObjSubField18C(arg9, temp_a1) * 0x2710;
        if (temp_a1 == 0xE) {
            temp_v0_8 = (((Rec_func_802EA078_arg0 *) arg0)->m1BC);
            if ((temp_v0_8 != 6) && (temp_v0_8 != 7)) {
                *arg5 = 0;
            }
        }
        if ((((Rec_func_802EA078_arg0 *) arg0)->m1BC) == 6) {
            if (getObjSubField18C(arg9, temp_a1) == 2) {
                *arg7 += 0x9C40;
                sp54 = 4;
            }
            *arg2 = readSubObjField18C(arg9) * 0x3E8;
            if (readSubObjField18C(arg9) == 0xA) {
                *arg7 += 0x4E20;
                sp54 |= 2;
            }
            temp_v0_9 = (((Rec_func_802EA078_arg0 *) arg0)->m1C8);
            (((Rec_func_802EA078_arg0 *) arg0)->m1C0) = (s32) temp_v0_9;
            switch (temp_v0_9){case 0x32:{
                sp54 |= 1;
                (((Rec_func_802EA078_arg0 *) arg0)->m1C4) = 0x186A0;
                *arg7 += 0x186A0;
            }break;default:{
                (((Rec_func_802EA078_arg0 *) arg0)->m1C4) = 0;
            }break;}
            *arg6 = ((((Rec_func_802EA078_arg0 *) arg0)->m1C8) * 0x3E8) + *arg5 + *arg2 + *arg3;
            *arg8 = 0;
        } else {
            (((Rec_func_802EA078_arg0 *) arg0)->m1D0) = 0;
            *arg7 = 0;
            (((Rec_func_802EA078_arg0 *) arg0)->m1DC) = 0;
            (((Rec_func_802EA078_arg0 *) arg0)->m1E0) = 0;
            *arg3 = getObjSubField18C(arg9, temp_a1) * 0x2710;
            *arg2 = readSubObjField18C(arg9) * 0x3E8;
            if (getObjSubField18C(arg9) == 2) {
                (((Rec_func_802EA078_arg0 *) arg0)->m1D0) = (s32) ((((Rec_func_802EA078_arg0 *) arg0)->m1D0) + 0x9C40);
                sp54 = 8;
            }
            if (readSubObjField18C(arg9) == 0xA) {
                (((Rec_func_802EA078_arg0 *) arg0)->m1D0) = (s32) ((((Rec_func_802EA078_arg0 *) arg0)->m1D0) + 0x4E20);
                sp54 |= 4;
            }
            *arg8 = (((Rec_func_802EA078_D_80328244 *) D_80328244)->m8BC) * 0x2710;
            temp_t9_2 = (((Rec_func_802EA078_arg0 *) arg0)->m1BC);
            switch ((u32)temp_t9_2) {
            case 2:
                var_v0_2 = (((Rec_func_802EA078_D_80328244 *) D_80328244)->m8BC);
                var_t5 = 0x16;
                if (var_v0_2 >= 9) {
                    (((Rec_func_802EA078_D_80328244 *) D_80328244)->m8BC) = 8;
                    var_v0_2 = (((Rec_func_802EA078_D_80328244 *) D_80328244)->m8BC);
                }
                if (var_v0_2 == 8) {
                    sp54 |= 2;
                    (((Rec_func_802EA078_arg0 *) arg0)->m1DC) = 0x27100;
                    (((Rec_func_802EA078_arg0 *) arg0)->mBE) = 1;
                }
                (((Rec_func_802EA078_arg0 *) arg0)->m1C9) = var_t5;
                break;
            case 4:
                var_v0_2 = (((Rec_func_802EA078_D_80328244 *) D_80328244)->m8BC);
                var_t5 = 0x1B;
                if (var_v0_2 >= 4) {
                    (((Rec_func_802EA078_D_80328244 *) D_80328244)->m8BC) = 3;
                    var_v0_2 = (((Rec_func_802EA078_D_80328244 *) D_80328244)->m8BC);
                }
                if (var_v0_2 == 3) {
                    sp54 |= 2;
                    (((Rec_func_802EA078_arg0 *) arg0)->m1DC) = 0xEA60;
                    (((Rec_func_802EA078_arg0 *) arg0)->mBE) = 1;
                }
                (((Rec_func_802EA078_arg0 *) arg0)->m1C9) = var_t5;
                break;
            case 1:
                var_v0_4 = (((Rec_func_802EA078_D_80328244 *) D_80328244)->m8BC);
                var_t5 = 0x18;
                if (var_v0_4 >= 7) {
                    (((Rec_func_802EA078_D_80328244 *) D_80328244)->m8BC) = 6;
                    var_v0_4 = (((Rec_func_802EA078_D_80328244 *) D_80328244)->m8BC);
                }
                if (var_v0_4 == 6) {
                    sp54 |= 2;
                    (((Rec_func_802EA078_arg0 *) arg0)->m1DC) = 0x1D4C0;
                    (((Rec_func_802EA078_arg0 *) arg0)->mBE) = 1;
                }
                (((Rec_func_802EA078_arg0 *) arg0)->m1C9) = var_t5;
                break;
            case 3:
                var_v0_5 = (((Rec_func_802EA078_D_80328244 *) D_80328244)->m8BC);
                var_t5 = 0x18;
                if (var_v0_5 >= 7) {
                    (((Rec_func_802EA078_D_80328244 *) D_80328244)->m8BC) = 6;
                    var_v0_5 = (((Rec_func_802EA078_D_80328244 *) D_80328244)->m8BC);
                }
                if (var_v0_5 == 6) {
                    sp54 |= 2;
                    (((Rec_func_802EA078_arg0 *) arg0)->m1DC) = 0x1D4C0;
                    (((Rec_func_802EA078_arg0 *) arg0)->mBE) = 1;
                }
                (((Rec_func_802EA078_arg0 *) arg0)->m1C9) = var_t5;
                break;
            case 5:
                break;
            }
            temp_v0_10 = (((Rec_func_802EA078_arg0 *) arg0)->m1C9);
            temp_v1_5 = (((Rec_func_802EA078_D_80328244 *) D_80328244)->m8B8);
            if (temp_v1_5 >= (s32) temp_v0_10) {
                (((Rec_func_802EA078_arg0 *) arg0)->m1E0) = (s32) (temp_v0_10 * 0x7D0);
                (((Rec_func_802EA078_arg0 *) arg0)->m1C0) = (s32) (temp_v0_10 * 0x3E8);
                (((Rec_func_802EA078_D_80328244 *) D_80328244)->m8B8) = (s32) temp_v0_10;
                sp54 |= 1;
                *arg1 = 0x2710;
            } else {
                (((Rec_func_802EA078_arg0 *) arg0)->m1C0) = (s32) (temp_v1_5 * 0x3E8);
            }
            debugPrintf(&D_80328248, *arg6);
            debugPrintf(&D_80328254, (((Rec_func_802EA078_arg0 *) arg0)->m1E0));
            debugPrintf(&D_80328260, (((Rec_func_802EA078_arg0 *) arg0)->m1DC));
            debugPrintf(&D_8032826C, *arg5);
            debugPrintf(&D_80328278, *arg2);
            debugPrintf(&D_80328284, *arg3);
            debugPrintf(&D_80328290, *arg8);
            debugPrintf(&D_803282A0, (((Rec_func_802EA078_arg0 *) arg0)->m1D0));
            debugPrintf(&D_803282A8, (((Rec_func_802EA078_arg0 *) arg0)->m1C0));
            *arg6 = (((Rec_func_802EA078_arg0 *) arg0)->m1E0) + (((Rec_func_802EA078_arg0 *) arg0)->m1DC) + *arg5 + *arg2 + *arg3 + *arg8 + (((Rec_func_802EA078_arg0 *) arg0)->m1C0);
        }
    }
    return sp54;
}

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
s32 getObjByte19B(s32);       /* extern */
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
    char pad6C3A[0x2B2];
    s32 m6EEC[4];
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

#define o ((Rec_func_802EA078_arg0 *) arg0)
#define G ((Rec_func_802EA078_D_80328244 *) D_80328244)
#define r ((Rec_func_802EA078_temp_a0_2 *) temp_a0_2)
#define r2 ((Rec_func_802EA078_temp_a0_3 *) temp_a0_3)
#define g2 ((Rec_func_802EA078_temp_a2 *) temp_a2)
s32 func_802EA078(void *arg0, s32 *arg1, s32 *arg2, s32 *arg3, s32 *arg4, s32 *arg5, s32 *arg6, s32 *arg7, s32 *arg8, s32 arg9) {
    s32 flags;
    s32 pad50;
    s32 mode;
    s32 i;
    f32 sp44;
    s32 t;
    s32 v;
    void *temp_a0_2;
    u8 var_t5;

    flags = 0;
    o->mC0 = 1;
    if (D_80328244 == NULL) {
        D_80328244 = gSlotBase;
    }
    o->mA0 = 0;
    mode = sGameMode;
    if (mode != 0xE) {
        *arg7 = 0;
        o->mE8 = 0U;
        sp44 = getStatMax(arg9);
        v = (s32) ((getStatCurrent(arg9) * 100.0f) / sp44);
        *arg1 = v * 0x1F4;
        if (*arg1 < 0) {
            *arg1 = 0;
        }
        sp44 = getStatMax(arg9);
        if (getStatCurrent(arg9) == sp44) {
            *arg7 += 0x186A0;
            flags = 1;
        }
        t = getObjSubField18C(arg9) * 0x2710;
        *arg3 = t;
        if (t >= 0x4E21) {
            *arg3 = 0x4E20;
        }
        if (getObjSubField18C(arg9) == 2) {
            *arg7 += 0x9C40;
            flags |= 4;
        }
        t = readSubObjField18C(arg9) * 0x3E8;
        *arg2 = t;
        if (t >= 0x2711) {
            *arg2 = 0x2710;
        }
        if (readSubObjField18C(arg9) == 0xA) {
            *arg7 += 0x4E20;
            flags |= 2;
        }
        *arg5 = (s32) o->m170 * 0x64;
        if (o->mBF != 0) {
            *arg5 = 0;
        }
        if (*arg5 < 0) {
            *arg5 = 0;
        }
        if (((mode == 5) || (mode == 0xA) || (mode == 7) || (mode == 4)) && (G->m32AC == 3600.0f)) {
            *arg5 = 0;
        }
        if ((mode == 0xD) || (mode == 2) || (mode == 6) || ((mode == 0xE) && (v = o->m1BC, (v != 6)) && (v != 7))) {
            *arg5 = 0;
        }
        for (i = 0; i < G->m6EFC; i++) {
            if (G->m6EEC[i] != 0) {
                if (getObjByte19B(G->m6EEC[i]) == 0) {
                    o->mE8++;
                }
            }
        }
        *arg4 = o->mE8 * 0xC350;
        if ((sGameMode != 0xB) && (sGameMode != 8) && (sGameMode != 0xD) && (sGameMode != 0xA) && (sGameMode != 7)) {
            if ((s32) o->mE8 >= 3) {
                o->mF8 = 0x493E0;
                *arg7 += 0x493E0;
                flags |= 8;
            }
        } else {
            o->mF8 = 0;
        }
        v = calcRecordScore(arg0, D_80328244 + 0x8B4);
        o->m1CC = v;
        o->mA0 = v;
        if ((sGameMode == 0xB) || (sGameMode == 8) || (sGameMode == 0xA) || (sGameMode == 0xD) || (sGameMode == 7)) {
            *arg4 = 0;
        }
        *arg6 = *arg5 + *arg4 + *arg1 + *arg2 + *arg3;
        v = G->m8C0;
        temp_a0_2 = D_80328244 + 0x8B4;
        if ((v == 3) && (r->m10 == 1)) {
            *arg7 += 0x3A980;
            v = r->mC;
        }
        if ((v == 3) && (r->m10 == 1)) {
            o->mEC = 0x3A980;
            flags |= 0x100;
        } else {
            o->mEC = 0;
        }
        v = G->mC;
        if ((r->m8 >= v) && (t = G->m8, ((r->m4 < t) == 0))) {
            o->mF0 = (s32) (((t * 0x3E8) + (v * 0x2710)) * 2);
            *arg7 += ((G->m8 * 0x3E8) + (G->mC * 0x2710)) * 2;
            flags |= 0x200;
        } else {
            o->mF0 = 0;
        }
        v = G->m6C38;
        if (v == r->m18) {
            o->mF4 = (s32) (v * 0x186A0);
            *arg7 += G->m6C38 * 0x186A0;
            flags |= 0x10;
        }
        if ((o->m1D8 == 0) && (sGameMode == 8)) {
            flags |= 0x80;
            *arg7 += G->m6C38 * 0x186A0;
            o->mF4 = (s32) (G->m6C38 * 0x186A0);
        }
        *arg8 = r->m24 * 0x3E8;
        if ((sGameMode == 1) || (sGameMode == 8)) {
            sp44 = getStatMax(G->m6F00);
            if (getStatCurrent(G->m6F00) == sp44) {
                flags |= 0x40;
                o->mFC = 0x186A0;
                *arg7 += 0x186A0;
            } else {
                o->mFC = 0;
            }
        } else {
            o->mFC = 0;
        }
        if (sGameMode == 9) {
            *arg6 = o->m134 + o->m138 + o->m13C + o->m140 + o->m144;
            o->m1D0 = 0;
            *arg7 = 0;
            o->mEC = 0;
            o->mF0 = 0;
            o->mF8 = 0;
            o->mFC = 0;
            o->m108 = 0;
            o->m10C = 0;
            o->m100 = 0;
            o->m104 = 0;
        }
    } else if (o->m1BC == 7) {
        *arg7 = 0;
        sp44 = getStatMax(arg9);
        v = (s32) ((getStatCurrent(arg9) * 100.0f) / sp44);
        *arg1 = v * 0x1F4;
        if (*arg1 < 0) {
            *arg1 = 0;
        }
        sp44 = getStatMax(arg9);
        if (getStatCurrent(arg9) == sp44) {
            *arg7 += 0x186A0;
            flags = 1;
        }
        *arg3 = getObjSubField18C(arg9) * 0x2710;
        if (getObjSubField18C(arg9) == 2) {
            *arg7 += 0x9C40;
            flags |= 4;
        }
        *arg2 = readSubObjField18C(arg9) * 0x3E8;
        if (readSubObjField18C(arg9) == 0xA) {
            *arg7 += 0x4E20;
            flags |= 2;
        }
        t = (s32) (G->m32AC - getSlotBaseFloat(D_80328244)) * 0x64;
        *arg5 = t;
        if (t < 0) {
            *arg5 = 0;
        }
        v = calcRecordScore(arg0, D_80328244 + 0x8B4);
        o->m1CC = v;
        o->mA0 = v;
        *arg6 = *arg5 + *arg1 + *arg2 + *arg3;
        temp_a0_2 = D_80328244 + 0x8B4;
        if ((r->m10 != 0) && (r->mC == 3)) {
            *arg7 += 0x3A980;
        }
        t = G->m8;
        v = G->mC;
        if ((v + t) == (r->m4 + r->m8)) {
            *arg7 += ((t * 0x3E8) + (v * 0x2710)) * 2;
        }
        v = G->m6C38;
        if (v == r->m18) {
            *arg7 += v * 0x7D0;
        }
    } else {
        *arg7 = 0;
        t = (s32) (G->m32AC - getSlotBaseFloat(D_80328244)) * 0x64;
        *arg5 = t;
        if (t < 0) {
            *arg5 = 0;
        }
        *arg3 = getObjSubField18C(arg9) * 0x2710;
        if (mode == 0xE) {
            v = o->m1BC;
            if ((v != 6) && (v != 7)) {
                *arg5 = 0;
            }
        }
        if (o->m1BC == 6) {
            if (getObjSubField18C(arg9) == 2) {
                *arg7 += 0x9C40;
                flags = 4;
            }
            *arg2 = readSubObjField18C(arg9) * 0x3E8;
            if (readSubObjField18C(arg9) == 0xA) {
                *arg7 += 0x4E20;
                flags |= 2;
            }
            v = o->m1C8;
            o->m1C0 = (s32) v;
            switch (v){case 0x32:{
                flags |= 1;
                o->m1C4 = 0x186A0;
                *arg7 += 0x186A0;
            }break;default:{
                o->m1C4 = 0;
            }break;}
            *arg6 = (o->m1C8 * 0x3E8) + *arg5 + *arg2 + *arg3;
            *arg8 = 0;
        } else {
            o->m1D0 = 0;
            *arg7 = 0;
            o->m1DC = 0;
            o->m1E0 = 0;
            *arg3 = getObjSubField18C(arg9) * 0x2710;
            *arg2 = readSubObjField18C(arg9) * 0x3E8;
            if (getObjSubField18C(arg9) == 2) {
                o->m1D0 = (s32) (o->m1D0 + 0x9C40);
                flags = 8;
            }
            if (readSubObjField18C(arg9) == 0xA) {
                o->m1D0 = (s32) (o->m1D0 + 0x4E20);
                flags |= 4;
            }
            *arg8 = G->m8BC * 0x2710;
            t = o->m1BC;
            switch ((u32)t) {
            case 2:
                v = G->m8BC;
                var_t5 = 0x16;
                if (v >= 9) {
                    G->m8BC = 8;
                    v = G->m8BC;
                }
                if (v == 8) {
                    flags |= 2;
                    o->m1DC = 0x27100;
                    o->mBE = 1;
                }
                o->m1C9 = var_t5;
                break;
            case 4:
                v = G->m8BC;
                var_t5 = 0x1B;
                if (v >= 4) {
                    G->m8BC = 3;
                    v = G->m8BC;
                }
                if (v == 3) {
                    flags |= 2;
                    o->m1DC = 0xEA60;
                    o->mBE = 1;
                }
                o->m1C9 = var_t5;
                break;
            case 1:
                v = G->m8BC;
                var_t5 = 0x18;
                if (v >= 7) {
                    G->m8BC = 6;
                    v = G->m8BC;
                }
                if (v == 6) {
                    flags |= 2;
                    o->m1DC = 0x1D4C0;
                    o->mBE = 1;
                }
                o->m1C9 = var_t5;
                break;
            case 3:
                v = G->m8BC;
                var_t5 = 0x18;
                if (v >= 7) {
                    G->m8BC = 6;
                    v = G->m8BC;
                }
                if (v == 6) {
                    flags |= 2;
                    o->m1DC = 0x1D4C0;
                    o->mBE = 1;
                }
                o->m1C9 = var_t5;
                break;
            case 5:
                break;
            }
            v = o->m1C9;
            t = G->m8B8;
            if (t >= (s32) v) {
                o->m1E0 = (s32) (v * 0x7D0);
                o->m1C0 = (s32) (v * 0x3E8);
                G->m8B8 = (s32) v;
                flags |= 1;
                *arg1 = 0x2710;
            } else {
                o->m1C0 = (s32) (t * 0x3E8);
            }
            debugPrintf(&D_80328248, *arg6);
            debugPrintf(&D_80328254, o->m1E0);
            debugPrintf(&D_80328260, o->m1DC);
            debugPrintf(&D_8032826C, *arg5);
            debugPrintf(&D_80328278, *arg2);
            debugPrintf(&D_80328284, *arg3);
            debugPrintf(&D_80328290, *arg8);
            debugPrintf(&D_803282A0, o->m1D0);
            debugPrintf(&D_803282A8, o->m1C0);
            *arg6 = o->m1E0 + o->m1DC + *arg5 + *arg2 + *arg3 + *arg8 + o->m1C0;
        }
    }
    return flags;
}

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
f32 func_80234AF0();                                /* extern */
s32 func_802C53E8(void *, f32, s32);                /* extern */
f32 func_802CF450(f32, f32);                        /* extern */
M2C_UNK func_802E83B4(void *);                      /* extern */
f32 func_80317E40(void *, s32);                     /* extern */
f32 func_80318490(void *, s32);                     /* extern */
extern f32 D_8032AA78;
extern f32 D_8032AA7C;
extern f32 D_80343D34;
extern f32 D_80343D38;

typedef struct {
    char pad0[0x8];
    u8 m8;
    char pad9[0x3];
    void *mC;
    char pad10[0x4];
    s32 m14;
    s32 m18;
    char pad1C[0x18];
    s32 m34;
    f32 m38;
    f32 m3C;
    s32 m40;
    char pad44[0x24];
    f32 m68;
    char pad6C[0x1C];
    f32 m88;
    f32 m8C;
    char pad90[0x8];
    f32 m98;
    f32 m9C;
    char padA0[0x4];
    f32 mA4;
    char padA8[0x8];
    f32 mB0;
    char padB4[0x2C];
    s32 mE0;
    char padE4[0x10];
    s32 mF4;
    char padF8[0x1];
    s8 mF9;
    char padFA[0x12];
    f32 m10C;
    char pad110[0x8];
    f32 m118;
    char pad11C[0x84];
    void *m1A0;
    char pad1A4[0x428];
    f32 m5CC;
    char pad5D0[0x198];
    f32 m768;
} Rec_func_802E1D30_arg0;
typedef struct {
    char pad0[0x60];
    s16 m60;
} Rec_func_802E1D30_temp_v0_2;

void func_802E1D30(u8 *arg0, f32 arg1, s32 arg2) {
    f32 sp74;
    f32 sp70;
    M2C_UNK sp24;
    f32 temp_fv0;
    f32 temp_fv0_2;
    f32 temp_fv0_3;
    s32 temp_a1;
    s32 temp_t2;
    s32 temp_v0;
    s32 temp_v0_3;
    void *temp_v0_2;

    temp_v0 = (((Rec_func_802E1D30_arg0 *) arg0)->m14);
    if (temp_v0 == 2) {
        (((Rec_func_802E1D30_arg0 *) arg0)->m38) = (f32) ((D_8032AA78 * 0.5f) + ((f32) (((Rec_func_802E1D30_arg0 *) arg0)->m34) * 0.25f));
    } else if (temp_v0 == 1) {
        (((Rec_func_802E1D30_arg0 *) arg0)->m38) = (f32) ((D_8032AA7C * 0.5f) + ((f32) (((Rec_func_802E1D30_arg0 *) arg0)->m34) * 0.25f));
    }
    temp_a1 = (((Rec_func_802E1D30_arg0 *) arg0)->mE0);
    (((Rec_func_802E1D30_arg0 *) arg0)->m40) = 0;
    (((Rec_func_802E1D30_arg0 *) arg0)->m3C) = (f32) (((((Rec_func_802E1D30_arg0 *) arg0)->m38) * D_80343D34) + D_80343D38);
    if (temp_a1 != 0) {
        sp74 = func_80318490(arg0, temp_a1);
        temp_fv0 = func_80317E40(arg0, (((Rec_func_802E1D30_arg0 *) arg0)->mE0));
        (((Rec_func_802E1D30_arg0 *) arg0)->m118) = sp74;
        if (((((Rec_func_802E1D30_arg0 *) arg0)->m68) + (1.0f + (2.0f * (1.0f - (((Rec_func_802E1D30_arg0 *) arg0)->m38))))) < arg1) {
            sp70 = temp_fv0;
            (((Rec_func_802E1D30_arg0 *) arg0)->m5CC) = (f32) (((func_80234AF0() - 0.5f) * 800.0f) + 1200.0f);
            temp_fv0_2 = func_802CF450((((Rec_func_802E1D30_arg0 *) arg0)->mB0), temp_fv0);
            (((Rec_func_802E1D30_arg0 *) arg0)->m10C) = temp_fv0_2;
            if (temp_fv0_2 >= 0.0f) {
                (((Rec_func_802E1D30_arg0 *) arg0)->m9C) = -1.0f;
            } else {
                (((Rec_func_802E1D30_arg0 *) arg0)->m9C) = 1.0f;
            }
            if (((((Rec_func_802E1D30_arg0 *) arg0)->m38) < func_80234AF0()) && (func_80234AF0() > 0.5f)) {
                (((Rec_func_802E1D30_arg0 *) arg0)->m9C) = (f32) ((((Rec_func_802E1D30_arg0 *) arg0)->m9C) * -1.0f);
            }
            (((Rec_func_802E1D30_arg0 *) arg0)->mA4) = (f32) (((Rec_func_802E1D30_arg0 *) arg0)->m9C);
            (((Rec_func_802E1D30_arg0 *) arg0)->m68) = (f32) (func_80234AF0() + arg1);
        }
        (((Rec_func_802E1D30_arg0 *) arg0)->m9C) = (f32) (((Rec_func_802E1D30_arg0 *) arg0)->mA4);
        if (sp74 < 200.0f) {
            (((Rec_func_802E1D30_arg0 *) arg0)->m98) = (f32) (((Rec_func_802E1D30_arg0 *) arg0)->m88);
        } else {
            (((Rec_func_802E1D30_arg0 *) arg0)->m98) = func_802D2554((((Rec_func_802E1D30_arg0 *) arg0)->mC));
        }
    }
    temp_fv0_3 = (((Rec_func_802E1D30_arg0 *) arg0)->m8C);
    if (temp_fv0_3 < (((Rec_func_802E1D30_arg0 *) arg0)->m98)) {
        (((Rec_func_802E1D30_arg0 *) arg0)->m98) = temp_fv0_3;
    }
    if (((((Rec_func_802E1D30_arg0 *) arg0)->mF4) != 0) && (((((Rec_func_802E1D30_arg0 *) arg0)->m768) + 1.0f) < arg1)) {
        (((Rec_func_802E1D30_arg0 *) arg0)->m768) = arg1;
        if (func_80234AF0() < (((Rec_func_802E1D30_arg0 *) arg0)->m38)) {
            temp_v0_2 = (((Rec_func_802E1D30_arg0 *) arg0)->m1A0);
            do { M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK *), 0x64)((((Rec_func_802E1D30_temp_v0_2 *) temp_v0_2)->m60) + arg0, &sp24); } while (0);
            temp_v0_3 = (((Rec_func_802E1D30_arg0 *) arg0)->m18);
            if ((temp_v0_3 != 0x11) && (temp_v0_3 != 0xE) && (temp_v0_3 != 0xF) && (temp_v0_3 != 0x10) && (func_802C53E8(arg0 + 0xEDC, arg1, arg2) != 0)) {
                (((Rec_func_802E1D30_arg0 *) arg0)->mF9) = 1;
                if ((((Rec_func_802E1D30_arg0 *) arg0)->m8) != 0) {
                    temp_t2 = (((Rec_func_802E1D30_arg0 *) arg0)->m18);
                    switch (temp_t2) {
                    case 1:
                    case 2:
                    case 3:
                    case 4:
                    case 10:
                    case 11:
                        func_802E83B4(arg0);
                        break;
                    }
                }
            }
        }
    }
}

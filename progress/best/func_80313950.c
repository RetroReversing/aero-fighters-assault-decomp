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

s32 func_80223FA8(s32); /* matched callee */
f32 func_802AED10(void *); /* matched callee */
void func_802AFF60(s32, s32); /* matched callee */
void func_802CF1FC(f32, f32, f32, s32, s32, s32, void *); /* matched callee */
void func_80302900(s32); /* matched callee */
void func_80302908(void *, s32, f32, f32); /* matched callee */
void func_803029FC(s32); /* matched callee */
u8 func_803173BC(void *); /* matched callee */
f32 func_80318340(void *); /* matched callee */
M2C_UNK func_8021B4B0(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_802AEDD4(s32, M2C_UNK);                /* extern */
M2C_UNK func_802F6BA4(s32, s32);                    /* extern */
M2C_UNK func_802F71A0();           /* extern */
M2C_UNK func_80312838(void *);                      /* extern */
s32 func_80312BA8(void *, s16, M2C_UNK);            /* extern */
extern s32 D_8032AA74;
extern f32 D_80347198;
extern f32 D_8034719C;

typedef struct {
    char pad0[0x14];
    s32 m14;
    char pad18[0x4];
    f32 m1C;
    char pad20[0x3CB];
    u8 m3EB;
    char pad3EC[0x4];
    void *m3F0;
    s16 m3F4;
    char pad3F6[0x2];
    s32 m3F8;
    char pad3FC[0x4];
    s16 m400;
    char pad402[0x146];
    u8 m548;
    u8 m549;
    char pad54A[0xCE];
    u16 m618;
} Rec_func_80313950_arg0;
typedef struct {
    char pad0[0x89C];
    s32 m89C;
    s32 m8A0;
    s32 m8A4;
} Rec_func_80313950_temp_v0_2;
typedef struct {
    char pad0[0x89C];
    s32 m89C;
    s32 m8A0;
    s32 m8A4;
} Rec_func_80313950_temp_v0_3;
typedef struct {
    char pad0[0x89C];
    s32 m89C;
    s32 m8A0;
    s32 m8A4;
} Rec_func_80313950_temp_v0_4;
typedef struct {
    char pad0[0x550];
    void *m550;
} Rec_func_80313950_temp_v1;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
} Rec_func_80313950_temp_v0_5;
typedef struct {
    char pad0[0x550];
    void *m550;
} Rec_func_80313950_sp38;
typedef struct {
    char pad0[0x89C];
    s32 m89C;
    s32 m8A0;
    s32 m8A4;
} Rec_func_80313950_temp_v0_6;

s32 func_80313950(u8 *arg0_in, f32 arg1, f32 arg2) {
  u8 * arg0;
char *__repair_addr;

    M2C_UNK sp40;
    void *sp38;
    f32 temp_fv0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_6;
    u16 temp_t6;
    void *temp_v0_5;
    void *temp_v1;
  arg0 = arg0_in;

    temp_t6 = (((Rec_func_80313950_arg0 *) arg0)->m618);
    (((Rec_func_80313950_arg0 *) arg0)->m1C) = (f32) ((((Rec_func_80313950_arg0 *) arg0)->m1C) + arg2);
    switch (temp_t6) {
    case 1:
    case 2:
    case 4:
        break;
    case 0:
        if ((((Rec_func_80313950_arg0 *) arg0)->m548) == 0) {
            func_80302900((((Rec_func_80313950_arg0 *) arg0)->m14) + 0x8F4);
            func_80302908((((Rec_func_80313950_arg0 *) arg0)->m14) + 0x8F4, 0x3B, 0.05f, 1.0f);
            func_80302908((((Rec_func_80313950_arg0 *) arg0)->m14) + 0x8F4, 0xCB, 0.05f, 1.0f);
            func_80302908((((Rec_func_80313950_arg0 *) arg0)->m14) + 0x8F4, 0xC8, 0.05f, 1.0f);
            func_803029FC((((Rec_func_80313950_arg0 *) arg0)->m14) + 0x8F4);
            (((Rec_func_80313950_arg0 *) arg0)->m548) = 1U;
        }
        if ((((Rec_func_80313950_arg0 *) arg0)->m1C) > 2.0f) {
            (((Rec_func_80313950_arg0 *) arg0)->m618) = 6U;
            (((Rec_func_80313950_arg0 *) arg0)->m1C) = 0.0f;
        }
        break;
    case 6:
        if ((((Rec_func_80313950_arg0 *) arg0)->m549) == 0) {
            (((Rec_func_80313950_arg0 *) arg0)->m549) = 1U;
        }
        if (D_80347198 < (((Rec_func_80313950_arg0 *) arg0)->m1C)) {
            (((Rec_func_80313950_arg0 *) arg0)->m618) = 5U;
            (((Rec_func_80313950_arg0 *) arg0)->m1C) = 0.0f;
        }
        break;
    case 3:
        if ((((Rec_func_80313950_arg0 *) arg0)->m1C) > 4.0f) {
            func_802AFF60((((Rec_func_80313950_arg0 *) arg0)->m14), 2);
        }
        if (((((Rec_func_80313950_arg0 *) arg0)->m1C) > 2.0f) && (func_80223FA8(0) != 0)) {
            func_802AFF60((((Rec_func_80313950_arg0 *) arg0)->m14), 2);
        }
        break;
    case 5:
        temp_v0 = (((Rec_func_80313950_arg0 *) arg0)->m3F8);
        if (temp_v0 == 7) {
            if ((func_803173BC((((Rec_func_80313950_arg0 *) arg0)->m3F0)) != 0) && (func_80318340((((Rec_func_80313950_arg0 *) arg0)->m3F0)) <= 0.0f)) {
                (((Rec_func_80313950_arg0 *) arg0)->m3F4) = (s16) ((((Rec_func_80313950_arg0 *) arg0)->m3F4) + 1);
                if ((((Rec_func_80313950_arg0 *) arg0)->m3F4) == 6) {
                    func_802F71A0((((Rec_func_80313950_arg0 *) arg0)->m14) + 0x6D0, 1);
                    do { do { do { do { temp_v0_2 = (((Rec_func_80313950_arg0 *) arg0)->m14); } while (0); } while (0); } while (0); } while (0);
                    func_802F6BA4(temp_v0_2 + 0x6D0, (((Rec_func_80313950_temp_v0_2 *) temp_v0_2)->m8A4) + (((Rec_func_80313950_temp_v0_2 *) temp_v0_2)->m8A0) + (((Rec_func_80313950_temp_v0_2 *) temp_v0_2)->m89C));
                    func_802AFF60((((Rec_func_80313950_arg0 *) arg0)->m14), 1);
                } else {
                    func_802AEDD4(D_8032AA74, 1);
                    func_80312838(arg0);
                }
            }
        } else if ((temp_v0 == 3) || (temp_v0 == 1) || (temp_v0 == 4) || (temp_v0 == 2)) {
            if ((((Rec_func_80313950_arg0 *) arg0)->m3EB) == 0) {
                func_802F71A0(M2C_BITWISE(s32, arg2), (((Rec_func_80313950_arg0 *) arg0)->m14) + 0x6D0, 1);
                temp_v0_3 = (((Rec_func_80313950_arg0 *) arg0)->m14);
                func_802F6BA4(temp_v0_3 + 0x6D0, (((Rec_func_80313950_temp_v0_3 *) temp_v0_3)->m8A4) + (((Rec_func_80313950_temp_v0_3 *) temp_v0_3)->m8A0) + (((Rec_func_80313950_temp_v0_3 *) temp_v0_3)->m89C));
                func_802AFF60((((Rec_func_80313950_arg0 *) arg0)->m14), 1);
            }
__repair_addr = (char *)((((Rec_func_80313950_arg0 *) arg0)->m14));

            if (((M2C_FIELD(__repair_addr, f32 *, 0x32AC) - arg1) < 1.0f) && (func_80318340(arg0 + 0x70) < 2.0f)) {
                func_802F71A0((((Rec_func_80313950_arg0 *) arg0)->m14) + 0x6D0, 1);
                temp_v0_4 = (((Rec_func_80313950_arg0 *) arg0)->m14);
                func_802F6BA4(temp_v0_4 + 0x6D0, (((Rec_func_80313950_temp_v0_4 *) temp_v0_4)->m8A4) + (((Rec_func_80313950_temp_v0_4 *) temp_v0_4)->m8A0) + (((Rec_func_80313950_temp_v0_4 *) temp_v0_4)->m89C));
                func_802AFF60((((Rec_func_80313950_arg0 *) arg0)->m14), 1);
            }
        } else {
            temp_fv0 = func_802AED10((void *) (((Rec_func_80313950_arg0 *) arg0)->m14));
            do { do { temp_v1 = arg0 + 0xC4; } while (0); } while (0);
            temp_v0_5 = (((Rec_func_80313950_temp_v1 *) temp_v1)->m550);
            sp38 = temp_v1;
            func_802CF1FC((((Rec_func_80313950_temp_v0_5 *) temp_v0_5)->m0), (((Rec_func_80313950_temp_v0_5 *) temp_v0_5)->m4), (((Rec_func_80313950_temp_v0_5 *) temp_v0_5)->m8), M2C_BITWISE(s32, (D_8034719C * (((Rec_func_80313950_temp_v0_5 *) temp_v0_5)->mC))), M2C_BITWISE(s32, (D_8034719C * (((Rec_func_80313950_temp_v0_5 *) temp_v0_5)->m10))), M2C_BITWISE(s32, temp_fv0), &sp40);
            func_8021B4B0(M2C_FIELD((((Rec_func_80313950_sp38 *) sp38)->m550), s32 *, 0x1C), 0, &sp40);
            if ((func_80312BA8(arg0, (((Rec_func_80313950_arg0 *) arg0)->m400), 1) + 1) == (((Rec_func_80313950_arg0 *) arg0)->m400)) {
                func_802F71A0((((Rec_func_80313950_arg0 *) arg0)->m14) + 0x6D0, 1);
                temp_v0_6 = (((Rec_func_80313950_arg0 *) arg0)->m14);
                func_802F6BA4(temp_v0_6 + 0x6D0, (((Rec_func_80313950_temp_v0_6 *) temp_v0_6)->m8A4) + (((Rec_func_80313950_temp_v0_6 *) temp_v0_6)->m8A0) + (((Rec_func_80313950_temp_v0_6 *) temp_v0_6)->m89C));
                func_802AFF60((((Rec_func_80313950_arg0 *) arg0)->m14), 1);
            }
        }
        break;
    }
    return 1;
}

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

M2C_UNK func_80231A24(M2C_UNK *, s32, void *);      /* extern */
extern void *D_8024E710;
extern M2C_UNK D_802551A0;
extern void *D_80273B90;
extern s32 D_80283940;
extern s32 D_80283944;

typedef struct {
    char pad0[0x2C];
    s32 m2C;
} Rec_func_80233748_D_8024E710;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80233748_temp_v0;
typedef struct {
    char pad0[0x4];
    s32 m4;
    char pad8[0x2];
    u16 mA;
    u16 mC;
    char padE[0x6];
    u16 m14;
    char pad16[0x2];
    void *m18;
    void *m1C;
} Rec_func_80233748_temp_a2;
typedef struct {
    char pad0[0x10];
    f32 m10;
    f32 m14;
    char pad18[0x2];
    u8 m1A;
} Rec_func_80233748_temp_a0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80233748_temp_v0_2;
typedef struct {
    char pad0[0x10];
    f32 m10;
    f32 m14;
    char pad18[0x2];
    u8 m1A;
} Rec_func_80233748_temp_v0_3;
typedef struct {
    char pad0[0xA];
    u16 mA;
    u16 mC;
} Rec_func_80233748_temp_t0;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80233748_temp_v0_4;
typedef struct {
    char pad0[0x10];
    f32 m10;
    f32 m14;
    char pad18[0x2];
    u8 m1A;
} Rec_func_80233748_temp_a1;
typedef struct {
    s32 m0;
    s32 m4;
} Rec_func_80233748_temp_v0_6;

void func_80233748(s32 arg0) {
    f32 var_ft2;
    f32 var_ft2_2;
    f32 var_ft2_3;
    s32 temp_ft0;
    s32 temp_ft0_2;
    s32 temp_ft0_3;
    s32 temp_ft1;
    s32 temp_ft3;
    s32 temp_ft4;
    s32 temp_a3 ;
    s32 temp_t1 ;
    s32 temp_t7 ;
    s32 temp_t8 ;
    s32 temp_t9 ;
    s32 temp_v0_5 ;
    void *temp_a0;
    void *temp_a1;
    void *temp_a2;
    void *temp_t0;
    u8 *temp_v0;
    u8 *temp_v0_2;
    void *temp_v0_3;
    u8 *temp_v0_4;
    u8 *temp_v0_6;

    temp_a2 = *(s32 *)((((Rec_func_80233748_D_8024E710 *) D_8024E710)->m2C) + (arg0 * 4));
    if (temp_a2 == NULL) {
        func_80231A24(&D_802551A0, arg0, temp_a2);
        return;
    }
    temp_v0 = D_80273B90;
    D_80273B90 = temp_v0 + 8;
    (((Rec_func_80233748_temp_v0 *) temp_v0)->m0) = 0x06000000;
    (((Rec_func_80233748_temp_v0 *) temp_v0)->m4) = (s32) ((((Rec_func_80233748_temp_a2 *) temp_a2)->m4) + 0x80000000);
    temp_a0 = (((Rec_func_80233748_temp_a2 *) temp_a2)->m18);
    if ((temp_a0 != NULL) && ((((Rec_func_80233748_temp_a0 *) temp_a0)->m1A) != 0)) {
        temp_t8 = (((Rec_func_80233748_temp_a2 *) temp_a2)->mC);
        var_ft2 = (f32) temp_t8;
        temp_ft1 = (s32) ((((Rec_func_80233748_temp_a0 *) temp_a0)->m10) * (f32) (((Rec_func_80233748_temp_a2 *) temp_a2)->mA) * 4.0f);
        if ((s32) temp_t8 < 0) {
            var_ft2 += 4294967296.0f;
        }
        temp_v0_2 = D_80273B90;
        D_80273B90 = temp_v0_2 + 8;
        temp_ft0 = (s32) ((((Rec_func_80233748_temp_a0 *) temp_a0)->m14) * var_ft2 * 4.0f);
        (((Rec_func_80233748_temp_v0_2 *) temp_v0_2)->m0) = (s32) (((temp_ft1 & 0xFFF) << 0xC) | 0xF2000000 | (temp_ft0 & 0xFFF));
        (((Rec_func_80233748_temp_v0_2 *) temp_v0_2)->m4) = (s32) (((((((((Rec_func_80233748_temp_a2 *) temp_a2)->mA) * 4) + temp_ft1) - 1) & 0xFFF) << 0xC) | 0x01000000 | (((((((Rec_func_80233748_temp_a2 *) temp_a2)->mC) * 4) + temp_ft0) - 1) & 0xFFF));
    }
    temp_v0_3 = (((Rec_func_80233748_temp_a2 *) temp_a2)->m1C);
    if ((temp_v0_3 != NULL) && ((((Rec_func_80233748_temp_v0_3 *) temp_v0_3)->m1A) != 0)) {
        temp_t0 = *(s32 *)((((Rec_func_80233748_D_8024E710 *) D_8024E710)->m2C) + ((((Rec_func_80233748_temp_a2 *) temp_a2)->m14) * 4));
        temp_a3 = (((Rec_func_80233748_temp_t0 *) temp_t0)->mA);
        temp_t1 = (((Rec_func_80233748_temp_t0 *) temp_t0)->mC);
        temp_v0_4 = D_80273B90;
        D_80273B90 = temp_v0_4 + 8;
        temp_ft0_2 = (s32) ((((Rec_func_80233748_temp_v0_3 *) temp_v0_3)->m10) * (f32) temp_a3 * 4.0f);
        temp_ft0_3 = (s32) ((((Rec_func_80233748_temp_v0_3 *) temp_v0_3)->m14) * (f32) temp_t1 * 4.0f);
        (((Rec_func_80233748_temp_v0_4 *) temp_v0_4)->m0) = (s32) (((temp_ft0_2 & 0xFFF) << 0xC) | 0xF2000000 | (temp_ft0_3 & 0xFFF));
        (((Rec_func_80233748_temp_v0_4 *) temp_v0_4)->m4) = (s32) ((((((temp_a3 * 4) + temp_ft0_2) - 1) & 0xFFF) << 0xC) | 0x02000000 | ((((temp_t1 * 4) + temp_ft0_3) - 1) & 0xFFF));
    }
    temp_v0_5 = *(u16 *)(D_80283944 + (arg0 * 2));
    if (temp_v0_5 != 0xFF) {
        temp_a1 = (temp_v0_5 * 0x1C) + D_80283940;
        if ((((Rec_func_80233748_temp_a1 *) temp_a1)->m1A) != 0) {
            temp_t9 = (((Rec_func_80233748_temp_a2 *) temp_a2)->mA);
            var_ft2_2 = (f32) temp_t9;
            if ((s32) temp_t9 < 0) {
                var_ft2_2 += 4294967296.0f;
            }
            temp_t7 = (((Rec_func_80233748_temp_a2 *) temp_a2)->mC);
            var_ft2_3 = (f32) temp_t7;
            temp_ft3 = (s32) ((((Rec_func_80233748_temp_a1 *) temp_a1)->m10) * var_ft2_2 * 4.0f);
            if ((s32) temp_t7 < 0) {
                var_ft2_3 += 4294967296.0f;
            }
            temp_v0_6 = D_80273B90;
            D_80273B90 = temp_v0_6 + 8;
            temp_ft4 = (s32) ((((Rec_func_80233748_temp_a1 *) temp_a1)->m14) * var_ft2_3 * 4.0f);
            (((Rec_func_80233748_temp_v0_6 *) temp_v0_6)->m0) = (s32) (((temp_ft3 & 0xFFF) << 0xC) | 0xF2000000 | (temp_ft4 & 0xFFF));
            (((Rec_func_80233748_temp_v0_6 *) temp_v0_6)->m4) = (s32) (((((((((Rec_func_80233748_temp_a2 *) temp_a2)->mA) * 4) + temp_ft3) - 1) & 0xFFF) << 0xC) | 0x01000000 | (((((((Rec_func_80233748_temp_a2 *) temp_a2)->mC) * 4) + temp_ft4) - 1) & 0xFFF));
        }
    }
}

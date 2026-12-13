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

void func_802AFFF8(void *, f32); /* matched callee */
void func_803096C0(f32); /* matched callee */
u8 func_80317D90(void *); /* matched callee */
M2C_UNK func_802B23C8();                            /* extern */
M2C_UNK func_802B26B0(void *, f32);                 /* extern */
M2C_UNK func_802B27D4(void *, f32);                 /* extern */
extern f32 D_80341220;

typedef struct {
    char pad0[0x14];
    void *m14;
    char pad18[0x5AD];
    u8 m5C5;
    char pad5C6[0xE7E6];
    u8 mEDAC;
    char padEDAD[0x3];
    f32 mEDB0;
    u8 mEDB4;
    u8 mEDB5;
    s8 mEDB6;
    char padEDB7[0x1];
    f32 mEDB8;
} Rec_func_802B2B64_arg0;
typedef struct {
    char pad0[0x32AC];
    f32 m32AC;
} Rec_func_802B2B64_temp_a0;
typedef struct {
    char pad0[0x32AC];
    f32 m32AC;
} Rec_func_802B2B64_temp_a0_2;
typedef struct {
    char pad0[0x6DB6];
    u8 m6DB6;
} Rec_func_802B2B64_var_v0;
typedef struct {
    char pad0[0x32AC];
    f32 m32AC;
} Rec_func_802B2B64_temp_a0_3;
typedef struct {
    char pad0[0x32AC];
    f32 m32AC;
} Rec_func_802B2B64_temp_a0_4;

s32 func_802B2B64(u8 *arg0, f32 arg1, f32 arg2, f32 unused_parameter) {
    void *temp_a0_2;
    u8 var_a1;
    u8 *temp_a0;
    s32 sp20;
    u8 sp33;
    s32 var_v1;
    s32 var_v0_2;
    u8 *temp_a0_3;
    void *temp_a0_4;
    u8 *var_s0;
    void *var_v0;

    if ((((Rec_func_802B2B64_arg0 *) arg0)->mEDB4) == 0) {
        if ((((Rec_func_802B2B64_arg0 *) arg0)->mEDB0) >= 30.0f) {
            (((Rec_func_802B2B64_arg0 *) arg0)->mEDAC) = (u8) ((((Rec_func_802B2B64_arg0 *) arg0)->mEDAC) + 1);
            (((Rec_func_802B2B64_arg0 *) arg0)->mEDB0) = 0.0f;
            do { func_802B23C8(); } while (0);
            if ((((Rec_func_802B2B64_arg0 *) arg0)->mEDAC) == 6) {
                (((Rec_func_802B2B64_arg0 *) arg0)->mEDB4) = 1U;
            }
        } else {
            (((Rec_func_802B2B64_arg0 *) arg0)->mEDB0) = (f32) ((((Rec_func_802B2B64_arg0 *) arg0)->mEDB0) + arg2);
        }
        var_v0 = arg0 + 0x7FFF;
        goto block_16;
    }
    var_v0_2 = (((Rec_func_802B2B64_arg0 *) arg0)->mEDB5);
    /*__repair_loop_weight*/do {do {do { var_v1 = 0; } while (0);} while (0);} while (0);
    if (var_v0_2 == 0) {
        var_a1 = 1;
        
        if ((((Rec_func_802B2B64_arg0 *) arg0)->mEDB8) > 5.0f) {
            var_s0 = arg0 + 0x5C8;
            do {
                sp20 = var_v1;
                sp33 = var_a1;
                if (func_80317D90(var_s0) != 0) {
                    var_a1 = 0;
                }
                var_v1 += 0x6A0;
                var_s0 += 0x6A0;
            } while (var_v1 != 0xE7E0);
            if (var_a1 != 0) {
                func_803096C0(arg1);
                temp_a0 = (((Rec_func_802B2B64_arg0 *) arg0)->m14);
                M2C_FIELD((temp_a0 + 0x6D0), f32 *, 0x170) = (f32) ((((Rec_func_802B2B64_temp_a0 *) temp_a0)->m32AC) - arg1);
                temp_a0_2 = (((Rec_func_802B2B64_arg0 *) arg0)->m14);
                func_802AFFF8(temp_a0_2, (((Rec_func_802B2B64_temp_a0_2 *) temp_a0_2)->m32AC) + 60.0f);
                (((Rec_func_802B2B64_arg0 *) arg0)->mEDB5) = 2U;
                (((Rec_func_802B2B64_arg0 *) arg0)->mEDB6) = 0xA;
            } else {
                (((Rec_func_802B2B64_arg0 *) arg0)->mEDB8) = 0.0f;
            }
        } else {
            (((Rec_func_802B2B64_arg0 *) arg0)->mEDB8) = (f32) ((((Rec_func_802B2B64_arg0 *) arg0)->mEDB8) + arg2);
        }
        var_v0 = arg0 + 0x7FFF;
block_16:
        var_v0_2 = (((Rec_func_802B2B64_var_v0 *) var_v0)->m6DB6);
    }
    if (var_v0_2 == 0) {
        if ((((Rec_func_802B2B64_arg0 *) arg0)->m5C5) != 0) {
            (((Rec_func_802B2B64_arg0 *) arg0)->mEDB5) = 1U;
            (((Rec_func_802B2B64_arg0 *) arg0)->mEDB6) = 1;
        } else if (D_80341220 < arg1) {
            func_803096C0(arg1);
            temp_a0_3 = (((Rec_func_802B2B64_arg0 *) arg0)->m14);
            M2C_FIELD((temp_a0_3 + 0x6D0), f32 *, 0x170) = (f32) ((((Rec_func_802B2B64_temp_a0_3 *) temp_a0_3)->m32AC) - arg1);
            temp_a0_4 = (((Rec_func_802B2B64_arg0 *) arg0)->m14);
            func_802AFFF8(temp_a0_4, (((Rec_func_802B2B64_temp_a0_4 *) temp_a0_4)->m32AC) + 60.0f);
            (((Rec_func_802B2B64_arg0 *) arg0)->mEDB5) = 2U;
            (((Rec_func_802B2B64_arg0 *) arg0)->mEDB6) = 0xA;
        }
    } else if (var_v0_2 == 1) {
        func_802B27D4(arg0, arg2);
    } else if (var_v0_2 == 2) {
        func_802B26B0(arg0, arg2);
    }
    return 1;
}

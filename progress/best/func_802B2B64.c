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

M2C_UNK func_802AFFF8(void *, f32);                 /* extern */
M2C_UNK func_802B23C8();                            /* extern */
M2C_UNK func_802B26B0(void *, f32);                 /* extern */
M2C_UNK func_802B27D4(void *, f32);                 /* extern */
M2C_UNK func_803096C0();                     /* extern */
s32 func_80317D90(void *, u8);                      /* extern */
extern f32 D_80341220;

s32 func_802B2B64(u8 *arg0, f32 arg1, f32 arg2) {
    u8 sp33;
    s32 sp20;
    s32 var_v1;
    u8 var_a1;
    u8 var_v0_2;
    u8 *temp_a0;
    void *temp_a0_2;
    u8 *temp_a0_3;
    void *temp_a0_4;
    u8 *var_s0;
    void *var_v0;

    if (M2C_FIELD(arg0, u8 *, 0xEDB4) == 0) {
        if (M2C_FIELD(arg0, f32 *, 0xEDB0) >= 30.0f) {
            M2C_FIELD(arg0, u8 *, 0xEDAC) = (u8) (M2C_FIELD(arg0, u8 *, 0xEDAC) + 1);
            M2C_FIELD(arg0, f32 *, 0xEDB0) = 0.0f;
            func_802B23C8();
            if (M2C_FIELD(arg0, u8 *, 0xEDAC) == 6) {
                M2C_FIELD(arg0, u8 *, 0xEDB4) = 1U;
            }
        } else {
            M2C_FIELD(arg0, f32 *, 0xEDB0) = (f32) (M2C_FIELD(arg0, f32 *, 0xEDB0) + arg2);
        }
        var_v0 = arg0 + 0x7FFF;
        goto block_16;
    }
    var_v0_2 = M2C_FIELD(arg0, u8 *, 0xEDB5);
    if (var_v0_2 == 0) {
        var_a1 = 1;
        var_v1 = 0;
        var_s0 = arg0 + 0x5C8;
        if (M2C_FIELD(arg0, f32 *, 0xEDB8) > 5.0f) {
            __repair_rows: {
                sp20 = var_v1;
                sp33 = var_a1;
                if (func_80317D90(var_s0, var_a1) != 0) {
                    var_a1 = 0;
                }
                var_v1 += 0x6A0;
                var_s0 += 0x6A0;
            }
if (var_v1 != 0xE7E0) goto __repair_rows;
            if (var_a1 != 0) {
                func_803096C0(arg1, var_a1);
                temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
                M2C_FIELD((temp_a0 + 0x6D0), f32 *, 0x170) = (f32) (M2C_FIELD(temp_a0, f32 *, 0x32AC) - arg1);
                temp_a0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
                func_802AFFF8(temp_a0_2, M2C_FIELD(temp_a0_2, f32 *, 0x32AC) + 60.0f);
                M2C_FIELD(arg0, u8 *, 0xEDB5) = 2U;
                M2C_FIELD(arg0, s8 *, 0xEDB6) = 0xA;
            } else {
                M2C_FIELD(arg0, f32 *, 0xEDB8) = 0.0f;
            }
        } else {
            M2C_FIELD(arg0, f32 *, 0xEDB8) = (f32) (M2C_FIELD(arg0, f32 *, 0xEDB8) + arg2);
        }
        var_v0 = arg0 + 0x7FFF;
block_16:
        var_v0_2 = M2C_FIELD(var_v0, u8 *, 0x6DB6);
    }
    if (var_v0_2 == 0) {
        if (M2C_FIELD(arg0, u8 *, 0x5C5) != 0) {
            M2C_FIELD(arg0, u8 *, 0xEDB5) = 1U;
            M2C_FIELD(arg0, s8 *, 0xEDB6) = 1;
        } else if (D_80341220 < arg1) {
            func_803096C0(arg1);
            temp_a0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
            M2C_FIELD((temp_a0_3 + 0x6D0), f32 *, 0x170) = (f32) (M2C_FIELD(temp_a0_3, f32 *, 0x32AC) - arg1);
            temp_a0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
            func_802AFFF8(temp_a0_4, M2C_FIELD(temp_a0_4, f32 *, 0x32AC) + 60.0f);
            M2C_FIELD(arg0, u8 *, 0xEDB5) = 2U;
            M2C_FIELD(arg0, s8 *, 0xEDB6) = 0xA;
        }
    } else if (var_v0_2 == 1) {
        func_802B27D4(arg0, arg2);
    } else if (var_v0_2 == 2) {
        func_802B26B0(arg0, arg2);
    }
    return 1;
}

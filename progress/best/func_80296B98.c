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

M2C_UNK func_80228DE0(s32, M2C_UNK *);              /* extern */
M2C_UNK func_8022A0D0(M2C_UNK *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_802CF9F8(M2C_UNK *, M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK func_802D0154(M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_8030888C(void *, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, f32, s32); /* extern */
s32 func_80317D90(void *);                          /* extern */
f32 func_80318340(void *);                          /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */

s32 func_80296B98(void *arg0, f32 arg1, f32 arg2) {
    M2C_UNK spC0;
    M2C_UNK sp80;
    M2C_UNK sp40;
    s32 sp3C;
    s32 var_v1;
    u8 *temp_v0;
    u8 *temp_v0_2;
    void *temp_v1;
    void *temp_v1_2;

    sp3C = 1;
    if ((M2C_FIELD(arg0, M2C_UNK **, 0x5B18) != NULL) && (M2C_FIELD(arg0, M2C_UNK **, 0x5B1C) != NULL)) {
        math_mtx4Identity(&spC0);
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x5B18);
        temp_v1 = M2C_FIELD(temp_v0, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v1, s16 *, 0x60) + temp_v0, &sp40);
        temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x5B1C);
        temp_v1_2 = M2C_FIELD(temp_v0_2, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v1_2, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v1_2, s16 *, 0x60) + temp_v0_2, &sp80);
        if (M2C_FIELD(arg0, f32 *, 0x5B24) <= M2C_FIELD(arg0, f32 *, 0x5B28)) {
            M2C_FIELD(arg0, u8 *, 0x5B21) = (u8) ((M2C_FIELD(arg0, u8 *, 0x5B21) != 0) == 0);
            M2C_FIELD(arg0, f32 *, 0x5B28) = 0.0f;
        }
        if (M2C_FIELD(arg0, u8 *, 0x5B21) != 0) {
            func_802CF9F8(&spC0, &sp80, &sp40, &sp80);
        } else {
            func_802CF9F8(&spC0, &sp40, &sp80, &sp80);
        }
        M2C_FIELD(arg0, f32 *, 0x5B28) = (f32) (M2C_FIELD(arg0, f32 *, 0x5B28) + arg2);
        func_802D0154(&spC0, 0x3DB2B8C7, 0x78);
        func_8022A0D0(&spC0, 0, 0x41A00000, 0xC0800000);
        func_802D0154(&spC0, 0xBDB2B8C7, 0x78);
        func_80228DE0(M2C_FIELD(arg0, M2C_UNK **, 0x5B34) + 0x4DD4, &spC0);
        if (M2C_FIELD(arg0, u8 *, 0x5B41) == 0) {
            if ((func_80318340(M2C_FIELD(arg0, M2C_UNK **, 0x5B18)) <= 0.0f) && (func_80318340(M2C_FIELD(arg0, M2C_UNK **, 0x5B1C)) <= 0.0f)) {
                M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x5B34), f32 *, 0x32A8) = 118.0f;
                M2C_FIELD(arg0, u8 *, 0x5B41) = 1U;
                return 1;
            }
            if (func_80318340(M2C_FIELD(arg0, M2C_UNK **, 0x5B18)) <= 0.0f) {
                M2C_FIELD(arg0, u8 *, 0x5B21) = 1U;
                M2C_FIELD(arg0, u8 *, 0x5B41) = 1U;
                M2C_FIELD(arg0, f32 *, 0x5B28) = 0.0f;
                M2C_FIELD(arg0, f32 *, 0x5B24) = 1000.0f;
            } else if (func_80318340(M2C_FIELD(arg0, M2C_UNK **, 0x5B1C)) <= 0.0f) {
                M2C_FIELD(arg0, u8 *, 0x5B21) = 0U;
                M2C_FIELD(arg0, u8 *, 0x5B41) = 1U;
                M2C_FIELD(arg0, f32 *, 0x5B28) = 0.0f;
                M2C_FIELD(arg0, f32 *, 0x5B24) = 1000.0f;
            }
            goto block_15;
        }
block_15:
        var_v1 = func_80317D90(M2C_FIELD(arg0, M2C_UNK **, 0x5B18)) != 0;
        if (var_v1 != 0) {
            var_v1 = func_80317D90(M2C_FIELD(arg0, M2C_UNK **, 0x5B1C)) != 0;
        }
        if ((var_v1 == 0) && (M2C_FIELD(arg0, u8 *, 0x5B2C) == 0)) {
            if (func_80317D90(M2C_FIELD(arg0, M2C_UNK **, 0x5B18)) != 0) {
                M2C_FIELD(arg0, u8 *, 0x5B21) = 0U;
            }
            if (func_80317D90(M2C_FIELD(arg0, M2C_UNK **, 0x5B1C)) != 0) {
                M2C_FIELD(arg0, u8 *, 0x5B21) = 1U;
            }
            M2C_FIELD(arg0, u8 *, 0x5B2C) = 1U;
            M2C_FIELD(arg0, f32 *, 0x5B28) = 0.0f;
            M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x5B34), f32 *, 0x32A8) = 117.0f;
        }
        goto block_24;
    }
block_24:
    if ((arg1 >= 117.0f) && (M2C_FIELD(arg0, u8 *, 0x5B2D) == 0)) {
        M2C_FIELD(arg0, u8 *, 0x5B2D) = 1U;
        func_8030888C(arg0, 0, 0, 0, 0, 0xFF, 6.0f, 1);
    }
    if (arg1 >= 120.0f) {
        sp3C = 0;
    }
    return sp3C;
}

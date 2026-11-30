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

M2C_UNK func_80205AA0(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_802AF76C(void *);                      /* extern */
M2C_UNK func_802AFFA4(void *, M2C_UNK, void *);     /* extern */
M2C_UNK func_802D0154(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_802F71A0(void *, M2C_UNK);             /* extern */
s32 func_80317D90(s32);                             /* extern */
f32 func_80318340(s32);                             /* extern */
f32 func_80318348(s32);                             /* extern */
M2C_UNK math_mtx4Identity(void *);                  /* extern */

s32 func_80294BC0(void *arg0, f32 arg1, M2C_UNK arg2) {
    f32 sp2C;
    f32 sp28;
    f32 sp24;
    f32 temp_fv1;
    u8 *temp_a0;
    u8 *temp_a0_2;
    void *temp_a0_3;
    u8 *temp_a0_4;
    u8 *temp_a0_5;
    u8 *temp_a0_6;

    if (func_80317D90(M2C_FIELD(arg0, s32 *, 0x74)) == 0) {
        func_802F71A0(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x6D0, 0);
        math_mtx4Identity(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x65B8);
        func_802D0154(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x65B8, 0x4096CBE8, 0x7A);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), f32 *, 0x65E8) = -1000.0f;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), f32 *, 0x65EC) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), f32 *, 0x65F0) = 400.0f;
        temp_a0 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
        func_802AFFA4(temp_a0, 6, temp_a0 + 0x65B8);
        func_80205AA0(1, 0);
        func_802AF76C(M2C_FIELD(arg0, M2C_UNK **, 0x14));
    } else if (func_80317D90(M2C_FIELD(arg0, s32 *, 0x78)) == 0) {
        func_802F71A0(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x6D0, 0);
        math_mtx4Identity(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x4DD4);
        func_802D0154(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x4DD4, 0x4096CBE8, 0x7A);
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), f32 *, 0x4E04) = -1000.0f;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), f32 *, 0x4E08) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0, M2C_UNK **, 0x14), f32 *, 0x4E0C) = 400.0f;
        temp_a0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
        func_802AFFA4(temp_a0_2, 7, temp_a0_2 + 0x4DD4);
        func_80205AA0(1, 0);
        func_802AF76C(M2C_FIELD(arg0, M2C_UNK **, 0x14));
    } else {
        temp_a0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
        if (((M2C_FIELD(temp_a0_3, f32 *, 0x32AC) - 1.0f) <= arg1) && (M2C_FIELD(temp_a0_3, f32 *, 0x32AC) < 1000.0f)) {
            sp24 = func_80318348(M2C_FIELD(arg0, s32 *, 0x74));
            sp2C = func_80318340(M2C_FIELD(arg0, s32 *, 0x74)) / sp24;
            sp24 = func_80318348(M2C_FIELD(arg0, s32 *, 0x78));
            temp_fv1 = func_80318340(M2C_FIELD(arg0, s32 *, 0x78)) / sp24;
            sp28 = temp_fv1;
            func_802F71A0(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x6D0, 0);
            if (temp_fv1 < sp2C) {
                temp_a0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
                func_802AFFA4(temp_a0_4, 7, temp_a0_4 + 0x4DD4);
                func_80205AA0(1, 0);
            } else if (sp2C < temp_fv1) {
                temp_a0_5 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
                func_802AFFA4(temp_a0_5, 6, temp_a0_5 + 0x65B8);
            } else {
                temp_a0_6 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
                func_802AFFA4(temp_a0_6, 8, temp_a0_6 + 0x4DD4);
            }
        }
    }
    return 1;
}

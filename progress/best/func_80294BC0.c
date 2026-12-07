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

void func_80205AA0(s32, s32); /* matched callee */
void func_802AFFA4(s8 *, s32, s32); /* matched callee */
u8 func_80317D90(void *); /* matched callee */
f32 func_80318340(void *); /* matched callee */
f32 func_80318348(void *); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK func_802AF76C(s8 *);                        /* extern */
M2C_UNK func_802D0154(s8 *, M2C_UNK, M2C_UNK);      /* extern */
M2C_UNK func_802F71A0(s8 *, M2C_UNK);               /* extern */

s32 func_80294BC0(void *arg0, f32 arg1, M2C_UNK arg2) {
    void *arg0_copy;
    f32 arg1_copy;
    f32 sp2C;
    f32 sp28;
    f32 sp24;
    s8 *temp_a0;

    arg0_copy = arg0;
    arg1_copy = arg1;
    if (func_80317D90(M2C_FIELD(arg0_copy, M2C_UNK **, 0x74)) == 0) {
        func_802F71A0(M2C_FIELD(arg0_copy, s8 **, 0x14) + 0x6D0, 0);
        math_mtx4Identity(M2C_FIELD(arg0_copy, s8 **, 0x14) + 0x65B8);
        func_802D0154(M2C_FIELD(arg0_copy, s8 **, 0x14) + 0x65B8, 0x4096CBE8, 0x7A);
        M2C_FIELD(M2C_FIELD(arg0_copy, s8 **, 0x14), f32 *, 0x65E8) = -1000.0f;
        M2C_FIELD(M2C_FIELD(arg0_copy, s8 **, 0x14), f32 *, 0x65EC) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0_copy, s8 **, 0x14), f32 *, 0x65F0) = 400.0f;
        temp_a0 = M2C_FIELD(arg0_copy, s8 **, 0x14);
        do { func_802AFFA4(temp_a0, 6, (s32) (temp_a0 + 0x65B8)); } while (0);
        func_80205AA0(1, 0);
        func_802AF76C(M2C_FIELD(arg0_copy, s8 **, 0x14));
    } else if (func_80317D90(M2C_FIELD(arg0_copy, M2C_UNK **, 0x78)) == 0) {
        func_802F71A0(M2C_FIELD(arg0_copy, s8 **, 0x14) + 0x6D0, 0);
        math_mtx4Identity((f32 *) (M2C_FIELD(arg0_copy, s8 **, 0x14) + 0x4DD4));
        func_802D0154(M2C_FIELD(arg0_copy, s8 **, 0x14) + 0x4DD4, 0x4096CBE8, 0x7A);
        M2C_FIELD(M2C_FIELD(arg0_copy, s8 **, 0x14), f32 *, 0x4E04) = -1000.0f;
        M2C_FIELD(M2C_FIELD(arg0_copy, s8 **, 0x14), f32 *, 0x4E08) = 0.0f;
        M2C_FIELD(M2C_FIELD(arg0_copy, s8 **, 0x14), f32 *, 0x4E0C) = 400.0f;
        temp_a0 = M2C_FIELD(arg0_copy, s8 **, 0x14);
        func_802AFFA4(temp_a0, 7, (s32) (temp_a0 + 0x4DD4));
        func_80205AA0(1, 0);
        func_802AF76C(M2C_FIELD(arg0_copy, s8 **, 0x14));
    } else {
        temp_a0 = M2C_FIELD(arg0_copy, s8 **, 0x14);
        if (((M2C_FIELD(temp_a0, f32 *, 0x32AC) - 1.0f) <= arg1_copy) && (M2C_FIELD(temp_a0, f32 *, 0x32AC) < 1000.0f)) {
            sp24 = func_80318348(M2C_FIELD(arg0_copy, M2C_UNK **, 0x74));
            sp2C = func_80318340(M2C_FIELD(arg0_copy, M2C_UNK **, 0x74)) / sp24;
            sp24 = func_80318348(M2C_FIELD(arg0_copy, M2C_UNK **, 0x78));
            sp28 = func_80318340(M2C_FIELD(arg0_copy, M2C_UNK **, 0x78)) / sp24;
            func_802F71A0(M2C_FIELD(arg0_copy, s8 **, 0x14) + 0x6D0, 0);
            if (sp28 < sp2C) {
                temp_a0 = M2C_FIELD(arg0_copy, s8 **, 0x14);
                func_802AFFA4(temp_a0, 7, (s32) (temp_a0 + 0x4DD4));
                func_80205AA0(1, 0);
            } else if (sp2C < sp28) {
                temp_a0 = M2C_FIELD(arg0_copy, s8 **, 0x14);
                func_802AFFA4(temp_a0, 6, (s32) (temp_a0 + 0x65B8));
            } else {
                temp_a0 = M2C_FIELD(arg0_copy, s8 **, 0x14);
                func_802AFFA4(temp_a0, 8, (s32) (temp_a0 + 0x4DD4));
            }
        }
    }
    return 1;
}

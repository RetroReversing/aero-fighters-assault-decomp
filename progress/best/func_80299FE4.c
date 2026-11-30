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

s32 func_802AEDD4(void *, M2C_UNK);                 /* extern */
M2C_UNK func_802AFEC8(void *, s32, M2C_UNK);        /* extern */
M2C_UNK func_802AFF60(void *, M2C_UNK);             /* extern */
M2C_UNK func_802DAA3C(s32);                         /* extern */
M2C_UNK func_802F6BA4(void *, s32);                 /* extern */
M2C_UNK func_802F71A0(void *, M2C_UNK);             /* extern */
M2C_UNK func_803096C0(f32);                         /* extern */
M2C_UNK func_8030CAA4(u8);                          /* extern */
s32 func_80317D90(s32);                             /* extern */
extern u8 D_8032AA80;

s32 func_80299FE4(u8 *arg0, f32 arg1, M2C_UNK arg2) {
    s32 var_s0;
    s32 var_s3;
    u8 *temp_s0;
    u8 *temp_s0_2;
    u8 *var_s1;

    var_s3 = 1;
    func_802DAA3C(arg0 + 0x4004);
    var_s0 = 0;
    var_s1 = arg0;
    do {
        var_s0 += 4;
        if (func_80317D90(M2C_FIELD(var_s1, s32 *, 0x3FF4)) != 0) {
            var_s3 = 0;
        }
        var_s1 += 4;
    } while (var_s0 != 0x10);
    if (var_s3 != 0) {
        func_802AFEC8(M2C_FIELD(arg0, M2C_UNK **, 0x14), func_802AEDD4(M2C_FIELD(arg0, M2C_UNK **, 0x14), 1), 5);
        func_803096C0(arg1);
        temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
        M2C_FIELD((temp_s0 + 0x6D0), f32 *, 0x170) = (f32) (M2C_FIELD(temp_s0, f32 *, 0x32AC) - arg1);
        func_802F71A0(M2C_FIELD(arg0, M2C_UNK **, 0x14) + 0x6D0, 1);
        temp_s0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x14);
        func_802F6BA4(temp_s0_2 + 0x6D0, M2C_FIELD(temp_s0_2, s32 *, 0x8A4) + M2C_FIELD(temp_s0_2, s32 *, 0x8A0) + M2C_FIELD(temp_s0_2, s32 *, 0x89C));
        func_8030CAA4(D_8032AA80);
        func_802AFF60(M2C_FIELD(arg0, M2C_UNK **, 0x14), 1);
    }
    return 1;
}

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

f32 func_8023499C();
extern f32 D_803406F0;

void func_8029EFE0(u8 *arg0, f32 arg1) {
    f32 __repair_pin_0;
    f32 *temp_s0_3;
    char *var_s4;
    char *var_s5;
    char *var_s6;
    f32 temp_fs2;
    s32 var_s3;
    void *temp_s0;
    void *temp_s0_2;
    char *var_s1;

    M2C_FIELD(arg0, f32 *, 0x138C) = arg1;
    temp_fs2 = arg1 * D_803406F0;
    var_s1 = arg0;
    var_s3 = 0;
    var_s4 = arg0 + 0x1298;
    var_s5 = arg0 + 0x129C;
    do { var_s6 = arg0 + 0x12A0; } while (0);
    do {
        do { do { do { do { temp_s0 = M2C_FIELD(var_s1, s32 **, 0xB0); } while (0); } while (0); } while (0); } while (0);
        do { do { M2C_FIELD(temp_s0, s32 (**)(void *, f32), 0x54)(M2C_FIELD(temp_s0, s16 *, 0x50) + var_s1, arg1 * 2.0f); } while (0); } while (0);
        temp_s0_2 = M2C_FIELD(var_s1, s32 **, 0xB0);
        M2C_FIELD(temp_s0_2, s32 (**)(void *, f32), 0x6C)(M2C_FIELD(temp_s0_2, s16 *, 0x68) + var_s1, temp_fs2);
        *(f32 *)var_s4 = (func_8023499C() - (__repair_pin_0 = 0.5f)) * M2C_FIELD(arg0, f32 *, 0x138C);
        temp_s0_3 = var_s6;
        *(f32 *)var_s5 = (func_8023499C() - (__repair_pin_0 = 0.5f)) * M2C_FIELD(arg0, f32 *, 0x138C);
        var_s3 += 0xC;
        var_s1 += 0x1DC;
        var_s4 += 0xC;
        var_s5 += 0xC;
        do { var_s6 += 0xC; } while (0);
        *temp_s0_3 = (func_8023499C() + (__repair_pin_0 = 0.5f)) * M2C_FIELD(arg0, f32 *, 0x138C);
    } while (var_s3 != 0x78);
}

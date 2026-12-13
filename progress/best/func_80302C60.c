/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_80302C60(u8 *arg0_in) {
  u8 * arg0;
    s32 temp_at;
    s32 temp_lo;
    s32 temp_lo_2;
    s32 temp_lo_3;
    s32 temp_t0;
    s32 temp_t8;
    s32 var_v0;
    s32 var_v0_2;
    s32 var_v0_3;
    s32 var_v1;
    s32 var_v1_2;
    void *temp_t5;
    void *temp_v1;
    void *temp_v1_2;
    u8 *temp;
  arg0 = arg0_in;

    var_v1 = 1;
    var_v0 = 1;
    loop_0: {
        temp_t8 = (temp = arg0 + (var_v1 * 0x24) + 0x2000);
        temp_lo = ((var_v0 * 9) << 2);
        var_v1 = (var_v0 + 1) & 0xFF;
        var_v0 = var_v1;
        var_v1 = var_v0;
        M2C_FIELD((arg0 + temp_lo), s32 *, 0x2044) = temp_t8;
    } if (var_v1 < 0x40) { goto loop_0; }
    M2C_FIELD(arg0, s32 *, 0x2044) = (s32) (arg0 + 0x2900);
    var_v1_2 = 0;
    var_v0_2 = 0;
    do {
        temp_t5 = arg0 + (var_v1_2 * 0x24) + 0x2048;
        temp_lo_2 = var_v0_2 * 0x24;
        var_v1_2 = (var_v0_2 + 1) & 0xFF;
        var_v0_2 = var_v1_2;
        var_v1_2 = var_v0_2;
        M2C_FIELD((arg0 + temp_lo_2), M2C_UNK **, 0x2040) = temp_t5;
    } while (var_v1_2 < 0x3F);
    temp_v1 = arg0 + 0x2024;
    M2C_FIELD(arg0, M2C_UNK **, 0x291C) = temp_v1;
    M2C_FIELD(arg0, M2C_UNK **, 0x2924) = temp_v1;
    M2C_FIELD(arg0, M2C_UNK **, 0x2928) = temp_v1;
    var_v0_3 = 0;
    do {
        temp_t0 = (var_v0_3 + 1) & 0xFF;
        do { temp_at = temp_t0 < 0x40;
        temp_lo_3 = var_v0_3 * 0x24;
        var_v0_3 = temp_t0; } while (0);
        temp_v1_2 = arg0 + temp_lo_3;
        M2C_FIELD(temp_v1_2, s32 *, 0x202C) = 0;
        M2C_FIELD(temp_v1_2, f32 *, 0x2030) = 1.0f;
        M2C_FIELD(temp_v1_2, f32 *, 0x2034) = 1.0f;
        M2C_FIELD(temp_v1_2, s8 *, 0x2038) = 0;
    } while (temp_at != 0);
    M2C_FIELD(arg0, f32 *, 0x2930) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x292C) = 0.0f;
}

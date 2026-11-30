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

void func_802AB0D4(void *arg0) {
    s32 var_s1;
    u8 var_v0;
    u8 *temp_a1;
    void *temp_v1;
    u8 *var_s0;

    var_v0 = M2C_FIELD(arg0, u8 *, 0x67BC);
    do { do { var_s0 = arg0; } while (0); } while (0);
    var_s1 = 0;
    if (var_s1 < (s32) var_v0) {
        do {
            temp_a1 = M2C_FIELD(var_s0, M2C_UNK **, 0x67AC);
            if (temp_a1 != NULL) {
                temp_v1 = M2C_FIELD(temp_a1, M2C_UNK **, 0xB8);
                M2C_FIELD(temp_a1, s8 *, 4) = 0;
                M2C_FIELD(temp_v1, M2C_UNK (**)(void *, void *), 0x4C)(M2C_FIELD(temp_v1, s16 *, 0x48) + temp_a1 + 8, temp_a1);
                var_v0 = M2C_FIELD(arg0, u8 *, 0x67BC);
            }
            var_s1 += 1;
            var_s0 += 4;
        } while (var_s1 < (s32) var_v0);
    }
}

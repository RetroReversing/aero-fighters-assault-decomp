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

void func_802B3958(u8 *arg0) {
    void *temp_s0;
    void *temp_s0_2;
    void *temp_s0_3;
    void *temp_s0_4;
    void *temp_s0_5;
    void *temp_s0_6;
    void *temp_s0_7;
    void *temp_s0_8;

    temp_s0 = M2C_FIELD(arg0, M2C_UNK **, 0x1280);
    M2C_FIELD(arg0, s16 *, 0x1590) = 0;
    M2C_FIELD(temp_s0, M2C_UNK (**)(void *, M2C_UNK), 0x54)(M2C_FIELD(temp_s0, s16 *, 0x50) + arg0 + 0x11D0, 0);
    temp_s0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x1370);
    M2C_FIELD(temp_s0_2, M2C_UNK (**)(void *, M2C_UNK), 0x54)(M2C_FIELD(temp_s0_2, s16 *, 0x50) + arg0 + 0x12C0, 0);
    temp_s0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x1460);
    M2C_FIELD(temp_s0_3, M2C_UNK (**)(void *, M2C_UNK), 0x54)(M2C_FIELD(temp_s0_3, s16 *, 0x50) + arg0 + 0x13B0, 0);
    temp_s0_4 = M2C_FIELD(arg0, M2C_UNK **, 0xBF0);
    M2C_FIELD(temp_s0_4, M2C_UNK (**)(void *, M2C_UNK), 0x54)(M2C_FIELD(temp_s0_4, s16 *, 0x50) + arg0 + 0xB40, 0);
    temp_s0_5 = M2C_FIELD(arg0, M2C_UNK **, 0x1550);
    M2C_FIELD(temp_s0_5, M2C_UNK (**)(void *, M2C_UNK), 0x54)(M2C_FIELD(temp_s0_5, s16 *, 0x50) + arg0 + 0x14A0, 0);
    temp_s0_6 = M2C_FIELD(arg0, M2C_UNK **, 0xB0);
    M2C_FIELD(temp_s0_6, M2C_UNK (**)(void *, M2C_UNK), 0x54)(M2C_FIELD(temp_s0_6, s16 *, 0x50) + arg0, 0);
    temp_s0_7 = M2C_FIELD(arg0, M2C_UNK **, 0x650);
    M2C_FIELD(temp_s0_7, M2C_UNK (**)(void *, M2C_UNK), 0x54)(M2C_FIELD(temp_s0_7, s16 *, 0x50) + arg0 + 0x5A0, 0);
    temp_s0_8 = M2C_FIELD(arg0, M2C_UNK **, 0xCE0);
    M2C_FIELD(temp_s0_8, M2C_UNK (**)(void *, M2C_UNK), 0x54)(M2C_FIELD(temp_s0_8, s16 *, 0x50) + arg0 + 0xC30, 0);
}

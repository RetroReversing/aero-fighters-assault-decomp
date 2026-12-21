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

extern s8 sPartSoundStarted;

void func_80290650(u8 *arg0_in) {
  u8 * arg0;
    s16 temp_v0;
    s16 temp_v0_2;
    s16 temp_v0_3;
    s16 temp_v0_4;
    s16 temp_v1;
    s16 temp_v1_2;
    void *temp_v1_3;
  arg0 = arg0_in;
  arg0_in = 0;

    if (M2C_FIELD(arg0, u8 *, 0x1DB) != 0) {
        temp_v1 = M2C_FIELD(arg0, s16 *, 0x1D8);
        if (temp_v1 < (M2C_FIELD(arg0, s16 *, 0x1A2) - 1)) {
            M2C_FIELD(arg0, s16 *, 0x1D8) = (s16) (temp_v1 + 1);
            sPartSoundStarted = 0;
        }
    }
    if (M2C_FIELD(arg0, u8 *, 0x215) != 0) {
        s16 temp_v1_2_a1;
        int temp;
        temp = M2C_FIELD(arg0, s16 *, 0x1DC) - 1;
        temp_v1 = M2C_FIELD(arg0, s16 *, 0x212);
        if (temp_v1 < temp) {
            M2C_FIELD(arg0, s16 *, 0x212) = (s16) (temp_v1 + 1);
            sPartSoundStarted = 0;
        }
      temp_v1_3 = arg0 + (2 * 0x3A);
    }
    else
    {
      temp_v1_3 = arg0 + (2 * 0x3A);
    }
    if (M2C_FIELD(temp_v1_3, u8 *, 0x1DB) != 0) {
        temp_v1_2 = M2C_FIELD(temp_v1_3, s16 *, 0x1D8);
        if (temp_v1_2 < (M2C_FIELD(temp_v1_3, s16 *, 0x1A2) - 1)) {
            M2C_FIELD(temp_v1_3, s16 *, 0x1D8) = (s16) (temp_v1_2 + 1);
            sPartSoundStarted = 0;
        }
    }
    if (M2C_FIELD(temp_v1_3, u8 *, 0x215) != 0) {
        temp_v0_2 = M2C_FIELD(temp_v1_3, s16 *, 0x212);
        if (temp_v0_2 < (M2C_FIELD(temp_v1_3, s16 *, 0x1DC) - 1)) {
            M2C_FIELD(temp_v1_3, s16 *, 0x212) = (s16) (temp_v0_2 + 1);
            sPartSoundStarted = 0;
        }
    }
    if (M2C_FIELD(temp_v1_3, u8 *, 0x24F) != 0) {
        temp_v0_3 = M2C_FIELD(temp_v1_3, s16 *, 0x24C);
        if (temp_v0_3 < (M2C_FIELD(temp_v1_3, s16 *, 0x216) - 1)) {
            M2C_FIELD(temp_v1_3, s16 *, 0x24C) = (s16) (temp_v0_3 + 1);
            sPartSoundStarted = 0;
        }
    }
    if (M2C_FIELD(temp_v1_3, u8 *, 0x289) != 0) {
        temp_v0_4 = M2C_FIELD(temp_v1_3, s16 *, 0x286);
        if (temp_v0_4 < (M2C_FIELD(temp_v1_3, s16 *, 0x250) - 1)) {
            M2C_FIELD(temp_v1_3, s16 *, 0x286) = (s16) (temp_v0_4 + 1);
            sPartSoundStarted = 0;
        }
    }
}

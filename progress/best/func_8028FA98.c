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

s32 func_8028FA98(u8 *arg0) {
    s32 ret;
    void *temp_a1;
    u8 *temp;
    int temp2;
    int temp3;
    int temp4;

    do { temp = arg0 + (2 * 0x3A); } while (0);
    temp_a1 = temp;
    temp4 = (*(u8 *)((s8 *)arg0 + 0x1DB)) + ((*(u8 *)((s8 *)arg0 + 0x215)) + (*(u8 *)((s8 *)temp_a1 + 0x1DB)));
    temp3 = temp4 + (*(u8 *)((s8 *)temp_a1 + 0x215));
    temp2 = temp3 + (*(u8 *)((s8 *)temp_a1 + 0x24F));
    if ((temp2 + (*(u8 *)((s8 *)temp_a1 + 0x289))) > 0) {
        ret = 1 & 0xFF;
    } else {
        ret = 0 & 0xFF;
    }
    return ret;
}

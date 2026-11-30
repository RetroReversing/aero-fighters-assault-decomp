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

s32 func_8031278C(u8 *arg0, s32 arg1) {
    s32 temp_t2;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp;

    temp_v0 = (*(s32 *)((s8 *)arg0 + 0x54C)) + 1;
    (*(s32 *)((s8 *)arg0 + 0x54C)) = temp_v0;
    temp = temp_v0 * 2;
    if ((*(s16 *)((s8 *)(arg0 + temp) + 0x402)) < arg1) {
        do { (*(s32 *)((s8 *)arg0 + 0x54C)) = (s32) (temp_v0 - 1); } while (0);
        return 0;
    }
    /*__repair_chain_scope*/do { temp_t2 = (*(s32 *)((s8 *)arg0 + 0x54C)) - 1;
    temp_v0_2 = temp_t2 + 1; } while (0);
    /*__repair_chain_scope*/do { (*(s32 *)((s8 *)arg0 + 0x54C)) = temp_t2; } while (0);
    (*(s32 *)((s8 *)arg0 + 0x54C)) = temp_v0_2;
    if (arg1 < (*(s16 *)((s8 *)(arg0 + (temp_v0_2 * 2)) + 0x402))) {
        (*(s32 *)((s8 *)arg0 + 0x54C)) = (s32) (temp_v0_2 - 1);
        return 1;
    }
    temp_v0_3 = ((*(s32 *)((s8 *)arg0 + 0x54C)) - 1) + 1;
    (*(s32 *)((s8 *)arg0 + 0x54C)) = ((*(s32 *)((s8 *)arg0 + 0x54C)) - 1);
    (*(s32 *)((s8 *)arg0 + 0x54C)) = temp_v0_3;
    if (arg1 == (*(s16 *)((s8 *)(arg0 + (temp_v0_3 * 2)) + 0x402))) {
        return 1;
    }
    return 0;
}

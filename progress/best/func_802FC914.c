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

s8 func_802CFEC8();
u8 func_802FBAE0();
s32 func_802FBE88();

u8 func_802FC914(u8 *arg0) {
    u8 temp_v0_2;
    u8 temp_v0;
    s32 temp_a3;
    s32 temp_a2;
    s16 temp_v0_4;
    s16 temp_v0_3;
    s32 sp2C;
    s32 sp30;
    u8 sp37;

    temp_a2 = arg0 + 4;
    temp_a3 = arg0 + 6;
    sp2C = temp_a3;
    sp30 = temp_a2;
    temp_v0 = func_802FBAE0(arg0, NULL, temp_a2, temp_a3);
    sp37 = temp_v0;
    if (temp_v0 != 0) {
        temp_v0_2 = func_802FBAE0(arg0, 1, sp2C, sp30);
        sp37 = temp_v0_2;
        if (temp_v0_2 != 0) {
            temp_v0_3 = M2C_FIELD(arg0, s16 *, 4);
            if (temp_v0_3 == 1) {
                M2C_FIELD(arg0, s8 *, 0xA4) = func_802CFEC8(0);
                func_802FBE88(arg0, arg0 + 0xA4, arg0 + 0xA6, M2C_FIELD(arg0, s32 *, 0x1C), arg0 + 0x24);
            } else if (temp_v0_3 == 2) {
                M2C_FIELD(arg0, s16 *, 0x160) = func_802CFEC8(0);
            }
            temp_v0_4 = M2C_FIELD(arg0, s16 *, 6);
            if (temp_v0_4 == 1) {
                M2C_FIELD(arg0, s8 *, 0xA5) = func_802CFEC8(1);
                func_802FBE88(arg0, arg0 + 0xA5, arg0 + 0xAC, M2C_FIELD(arg0, s32 *, 0x20), arg0 + 0x64);
            } else if (temp_v0_4 == 2) {
                M2C_FIELD(arg0, s16 *, 0x162) = func_802CFEC8(1);
            }
        }
    }
    return sp37;
}

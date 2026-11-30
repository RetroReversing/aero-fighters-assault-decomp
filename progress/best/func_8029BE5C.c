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

s32 func_803021B8();
s32 func_80302394();
s32 func_803025E4();
s32 func_80305E10();
extern s32 D_8032B734;

void func_8029BE5C(u8 *arg0, u8 arg1) {
    s32 temp_a3;
    s32 temp_v1;
    u8 temp_a2;
    u8 temp_a2_2;
    void *temp_a1;
    void *temp_a1_2;

    temp_v1 = M2C_FIELD(arg0, s32 *, 0x18);
    temp_a3 = func_80305E10(0x1F4, 0xFA, 0);
    switch (temp_v1) {
        case 0x28:
            temp_a2_2 = M2C_FIELD(arg0, u8 *, 0x14E9);
            if (temp_a2_2 != 0xFF) {
                temp_a1_2 = arg0 + 0x14F4;
                if (arg1 != 0) {
                    if (func_803021B8(D_8032B734 + 0x8F4, temp_a1_2, temp_a2_2, temp_a3, 8) != 0) {
                        func_803025E4(D_8032B734 + 0x8F4, temp_a1_2, 0x3F63D70A);
                    }
                } else {
                    func_80302394(D_8032B734 + 0x8F4, arg0 + 0x14F4, temp_a2_2, temp_a3);
                }
            }
            break;
        case 0x29:
            temp_a2 = M2C_FIELD(arg0, u8 *, 0x14FD);
            if (temp_a2 != 0xFF) {
                temp_a1 = arg0 + 0x1508;
                if (arg1 != 0) {
                    if (func_803021B8(D_8032B734 + 0x8F4, temp_a1, temp_a2, temp_a3, 8) != 0) {
                        func_803025E4(D_8032B734 + 0x8F4, temp_a1, 0x3F63D70A);
                    }
                } else {
                    func_80302394(D_8032B734 + 0x8F4, arg0 + 0x1508, temp_a2, temp_a3);
                }
            }
            break;
    }
    return;
}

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

M2C_UNK func_8023499C();                            /* extern */
extern M2C_UNK D_80324034;
extern M2C_UNK D_8032403C;

s32 func_80295900(s32 arg0, s32 arg1) {
int *__repair_home0 = &arg0;

    u8 sp[256];
    s32 unset_t6;
    s32 unset_t4;
    M2C_UNK sp20;
    M2C_UNK sp1C;
    u8 var_v1;

    M2C_FIELD(&sp20, M2C_UNK *, 0) = M2C_UNALIGNED32(M2C_FIELD(&D_80324034, M2C_UNK *, 0));
    M2C_FIELD(&sp20, u8 *, 5) = (u8) M2C_FIELD(&D_80324034, u8 *, 5);
    M2C_FIELD(&sp20, u8 *, 4) = (u8) M2C_FIELD(&D_80324034, u8 *, 4);
    sp1C = M2C_UNALIGNED32(D_8032403C);
    if ((arg1 & 0xFF) == 2) {
        func_8023499C();
        var_v1 = M2C_FIELD((sp + (((s32) unset_t6 % 4) & 0xFF)), u8 *, 0x1C);
    } else {
        func_8023499C();
        var_v1 = M2C_FIELD((sp + unset_t4), u8 *, 0x20);
    }
    return var_v1 & 0xFF;
}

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

M2C_UNK func_80246660(s32, s32, M2C_UNK, M2C_UNK *, s32); /* extern */

void func_802456A0(void *arg0) {
    M2C_UNK sp38;
    M2C_UNK *var_v0;

    var_v0 = &sp38;
    do {
        var_v0 += 4;
        do { M2C_FIELD(var_v0, u8 *, -4) = (u8) M2C_FIELD(arg0, u8 *, 0x65); } while (0);
        M2C_FIELD(var_v0, u8 *, -3) = (u8) M2C_FIELD(arg0, u8 *, 0x65);
        M2C_FIELD(var_v0, u8 *, -2) = (u8) M2C_FIELD(arg0, u8 *, 0x65);
        M2C_FIELD(var_v0, u8 *, -1) = (u8) M2C_FIELD(arg0, u8 *, 0x65);
    } while ((s32)var_v0 != (s32)&arg0);
    func_80246660(M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8), 0x400, &sp38, 0);
}

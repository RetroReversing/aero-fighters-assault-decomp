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

extern M2C_UNK D_80326630;
extern f32 D_80340F1C;
extern f32 D_80340F20;

s32 func_802B01E0(s32 arg0, f32 arg1) {
    s32 sp8[16];
    f32 unset_f7;
    s32 var_v1;

    M2C_MEMCPY_ALIGNED(&sp8[0], &D_80326630, 0x30);
    var_v1 = (s32) (unset_f7 * ((f64) (D_80340F1C * arg1 * D_80340F20) + 0.5));
    if (var_v1 >= 0xC) {
        do {
            var_v1 -= 0xC;
        } while (var_v1 >= 0xC);
    }
    if (var_v1 < 0) {
        do {
            var_v1 += 0xC;
        } while (var_v1 < 0);
    }
    return (&sp8[0])[var_v1];
}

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

s32 func_8021A468(f32, f32, M2C_UNK32, void *);     /* extern */
M2C_UNK func_8022A2F0(M2C_UNK *, M2C_UNK);          /* extern */
M2C_UNK func_8022A4F4(M2C_UNK *, f32 *, f32 *);     /* extern */
extern f32 D_8025310C;

s32 func_80216534(f32 arg0, f32 arg1, M2C_UNK32 arg2, M2C_UNK arg3, u8 *arg4) {
    char sp28[0x40];
    f32 sp1C;
    f32 sp20;
    M2C_UNK32 sp24;

    if (D_8025310C == M2C_FIELD(arg4, f32 *, 8)) {
        goto block_4;
    }
    sp1C = arg0;
    sp20 = arg1;
    sp24 = arg2;
    func_8022A2F0(sp28, arg3);
    func_8022A4F4(sp28, &sp1C, &sp1C);
    if (func_8021A468(sp1C, sp20, sp24, arg4 + 8) != 0) {
        return 0;
    }
block_4:
    return -1;
}

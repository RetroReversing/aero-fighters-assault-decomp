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

M2C_UNK func_802001AC(M2C_UNK, M2C_UNK, M2C_UNK, f64, s32); /* extern */
f32 func_8022AA40(f32);                     /* extern */
s32 func_803036F0();                                /* extern */
extern s8 D_8032A4FC[];

void func_8030363C(void *arg0, f32 arg1) {
    if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
        M2C_FIELD(arg0, f32 *, 8) = (f32) (arg1 * *(D_8032A4FC + (func_803036F0() * 0xC)) * 1.0f);
        func_802001AC(0, 2, 0.0, (f64) func_8022AA40(M2C_FIELD(arg0, f32 *, 8)), 0);
    }
}

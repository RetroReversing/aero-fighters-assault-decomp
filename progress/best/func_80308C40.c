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

s32 func_80228DE0(void *, s32 *);           /* extern */
s32 func_8022A0D0(s32 *, s32, s32, s32); /* extern */
s32 math_mtx4Identity(s32 *);               /* extern */
extern void *D_8032AA74;

s32 func_80308C40(u8 *arg0, s32 arg1, s32 arg2) {
    void *sp6C;
    f32 sp64;
    f32 sp60;
    f32 sp5C;
    s32 sp2C;
    u8 *temp;

    if ((*(s16 *)((s8 *)arg0 + 0xF2)) == 0) {
        sp6C = D_8032AA74;
        math_mtx4Identity(&sp2C);
        { void *__fence_sp6C; do { __fence_sp6C = sp6C; } while (0); sp5C = (*(f32 *)((s8 *)__fence_sp6C + 0x4C0)); }
        sp60 = (*(volatile f32 *)((s8 *)sp6C + 0x4C4));
        sp64 = (*(volatile f32 *)((s8 *)sp6C + 0x4C8));
        func_8022A0D0(&sp2C, 0, 0xC1700000, 0);
        temp = arg0 + 4;
        func_80228DE0(temp, &sp2C);
        (*(s8 *)((s8 *)arg0 + 0xAC)) = 1;
    }
    (*(s16 *)((s8 *)arg0 + 0x7C)) = (s16) (s32) ((f32) 1 * 255.0f);
    if ((*(s16 *)((s8 *)arg0 + 0x68)) == -1) {
        return 0;
    }
    return 1;
}

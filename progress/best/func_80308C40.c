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

void copy_matrix(void *, void *); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK func_8022A0D0(f32 *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern void *D_8032AA74;

s32 func_80308C40(u8 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    void *sp6C;
    f32 sp5C[3];
    f32 sp2C;
    s32 var_v0;
    s16 temp;

    temp = M2C_FIELD(arg0, s16 *, 0xF2);
    if (temp == 0) {
        sp6C = D_8032AA74;
        math_mtx4Identity(&sp2C);
        sp5C[0] = M2C_FIELD(sp6C, f32 *, 0x4C0);
        sp5C[1] = M2C_FIELD(sp6C, f32 *, 0x4C4);
        sp5C[2] = M2C_FIELD(sp6C, f32 *, 0x4C8);
        func_8022A0D0(&sp2C, 0, 0xC1700000, 0);
        copy_matrix(arg0 + 4, &sp2C);
        M2C_FIELD(arg0, s8 *, 0xAC) = 1;
    }
    var_v0 = 1;
    M2C_FIELD(arg0, s16 *, 0x7C) = (s16) (s32) ((f32) 1 * 255.0f);
    if (M2C_FIELD(arg0, s16 *, 0x68) == -1) {
        var_v0 = 0;
     return 0; }
    return 1;
}

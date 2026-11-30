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

M2C_UNK func_8021B4B0(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_802CEF48(f32, M2C_UNK, f32, f32, f32, f32 *, M2C_UNK *); /* extern */
M2C_UNK func_802D0154(f32, M2C_UNK *, f32, M2C_UNK); /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);               /* extern */
extern f32 D_803472D0;

void func_803146E0(u8 *arg0) {
    f32 sp70;
    f32 sp6C;
    f32 sp68;
    M2C_UNK sp38;
    f32 sp34;
    f32 sp30;
    f32 sp2C;
    f32 sp28;
    M2C_UNK sp24;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *, void *), 0x14)(M2C_FIELD(temp_v0, s16 *, 0x10) + arg0 + 0x1A4, &sp38, arg0);
    sp34 = sp68;
    sp30 = sp6C;
    sp2C = sp70;
    func_802CEF48(sp70, 0, sp68, sp6C, sp70, &sp28, &sp24);
    math_mtx4Identity(&sp38);
    sp68 = sp34;
    sp6C = sp30;
    sp70 = sp2C;
    func_802D0154(sp2C, &sp38, sp28 + D_803472D0, 0x7A);
    func_8021B4B0(M2C_FIELD(arg0, s32 *, 4), 0, &sp38);
}

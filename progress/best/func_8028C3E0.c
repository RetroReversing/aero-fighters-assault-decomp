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

void math_mtx4Identity(float *); /* matched callee */
M2C_UNK func_802D0154(f32 *, s32, M2C_UNK, void *); /* extern */

void func_8028C3E0(u8 *arg0_in) {
    volatile s32 scratch;
  u8 * arg0;
    f32 *temp_a0;
    void *temp_v0;

    arg0 = arg0_in;
  temp_a0 = (arg0_in + 0x18);
  arg0_in = 0;
    math_mtx4Identity(temp_a0);
    temp_v0 = arg0 + (M2C_FIELD(arg0, u8 *, 0x228) * 0x14);
    M2C_FIELD(arg0, f32 *, 0x48) = (f32) M2C_FIELD(temp_v0, f32 *, 0x1D4);
    M2C_FIELD(arg0, f32 *, 0x4C) = (f32) M2C_FIELD(temp_v0, f32 *, 0x1D8);
    M2C_FIELD(arg0, f32 *, 0x50) = (f32) M2C_FIELD(temp_v0, f32 *, 0x1DC);
    func_802D0154(temp_a0, M2C_FIELD(temp_v0, s32 *, 0x1E0), 0x7A, arg0);
    func_802D0154(temp_a0, M2C_FIELD((arg0 + (M2C_FIELD(arg0, u8 *, 0x228) * 0x14)), s32 *, 0x1E4), 0x78, arg0);
}

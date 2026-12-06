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

void * func_802AA2EC(s32, s32, s32, u8, s32, s32); /* matched callee */
void * func_802AB064(s32, s32, s32); /* matched callee */
void func_802D7C6C(s32, s16, f32, f32, f32, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK func_8022A0D0(f32 *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */

s32 func_802C2F60(void *arg0, f32 arg1, M2C_UNK arg2) {
    void *sp74;
    f32 sp30;
    void *temp_v0;

    math_mtx4Identity(&sp30);
    func_8022A0D0(&sp30, 0, 0x41200000, 0);
    temp_v0 = func_802AB064(M2C_FIELD(arg0, s32 *, 0), (s32) arg0, (s32) &sp30);
    sp74 = temp_v0;
    func_802D7C6C((s32) temp_v0, 0, 1.0f, 1.0f, 1.0f, 0.75f);
    func_802D7C6C((s32) sp74, 1, 0.0f, 1.0f, 1.0f, 0.75f);
    func_802D7C6C((s32) sp74, 2, 0.0f, 0.5f, 1.0f, 0.75f);
    func_802AA2EC(M2C_FIELD(arg0, s32 *, 0), (s32) arg0, 0x43FA0000, M2C_FIELD(arg0, u8 *, 0x90), M2C_FIELD(arg0, s32 *, 0x8C), 0xB);
    M2C_FIELD(arg0, s32 *, 0x18C) = (s32) (M2C_FIELD(arg0, s32 *, 0x18C) - 1);
    M2C_FIELD(arg0, f32 *, 0xF4) = arg1;
    return 1;
}

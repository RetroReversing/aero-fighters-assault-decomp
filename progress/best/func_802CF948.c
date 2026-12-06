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

void func_80234C78(void *, void *, void *); /* matched callee */
s32 func_80234D30(void *, void *); /* matched callee */
void func_802CF948(void *arg0) {
    f32 sp3C[3];
    f32 sp30[3];
    f32 sp24[3];
    f32 sp18[3];

    sp30[0] = M2C_FIELD(arg0, f32 *, 0x10);
    sp30[1] = M2C_FIELD(arg0, f32 *, 0x14);
    sp18[0] = 0.0f;
    sp18[1] = 0.0f;
    sp18[2] = 1.0f;
    sp30[2] = M2C_FIELD(arg0, f32 *, 0x18);
    func_80234C78(sp3C, sp30, sp18);
    func_80234D30(sp3C, sp3C);
    func_80234C78(sp24, sp3C, sp30);
    M2C_FIELD(arg0, f32 *, 0) = sp3C[0];
    M2C_FIELD(arg0, f32 *, 4) = sp3C[1];
    M2C_FIELD(arg0, f32 *, 8) = sp3C[2];
    M2C_FIELD(arg0, f32 *, 0x20) = sp24[0];
    M2C_FIELD(arg0, f32 *, 0x24) = sp24[1];
    M2C_FIELD(arg0, f32 *, 0x28) = sp24[2];
}

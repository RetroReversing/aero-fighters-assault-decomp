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

void func_80303428(u8 *, s32, f32, f32); /* matched callee */
extern f32 D_80343B64;

void func_802DD03C(u8 *arg0_in) {
  u8 * arg0;
    u8 *sp34;
    f32 temp_fs1;
    u8 *temp_a0;
  arg0 = arg0_in;

    temp_fs1 = 0.1f;
    M2C_FIELD(arg0, s8 *, 0x968) = 1;
    M2C_FIELD(arg0, s32 *, 0x944) = 0x82;
    M2C_FIELD(arg0, s32 *, 0x948) = 0xB4;
    M2C_FIELD(arg0, s32 *, 0x94C) = 0x8B;
    func_80303428(arg0 + 0x96C, 0x52, temp_fs1, 1.0f);
    func_80303428(arg0 + 0x9E0, 0x53, temp_fs1, 1.0f);
    func_80303428(arg0 + 0xA54, 0x59, temp_fs1, 1.0f);
    func_80303428(arg0 + 0xAC8, 0x55, temp_fs1, 1.0f);
    func_80303428(arg0 + 0xB3C, 0x51, temp_fs1, 1.0f);
    func_80303428(arg0 + 0xBB0, 0x50, temp_fs1, 1.0f);
    temp_a0 = arg0 + 0xC24;
    sp34 = temp_a0;
    func_80303428(temp_a0, 0x58, temp_fs1, 1.0f);
    func_80303428(temp_a0, 0x51, temp_fs1, 1.0f);
    func_80303428(arg0 + 0xD0C, 0x57, 0.25f, 1.0f);
    func_80303428(arg0 + 0xDF4, 0x56, temp_fs1, 1.0f);
    func_80303428(arg0 + 0xE68, 0x54, temp_fs1, 1.0f);
}

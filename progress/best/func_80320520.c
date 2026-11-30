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

M2C_UNK func_8031C4E8(void *, f32);                 /* extern */

void func_80320520(u8 *arg0, f32 arg1) {
    f32 sp20;
    f32 temp_fv0;
    void *temp_v0;
    void *temp_v0_2;
    float temp;

    temp = 3.0f / arg1;
    temp_fv0 = temp;
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0xB0);
    sp20 = temp_fv0;
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK, f32), 0x24)(M2C_FIELD(temp_v0, s16 *, 0x20) + arg0, 3, temp_fv0);
    func_8031C4E8(arg0, arg1);
    temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK, f32), 0x24)(M2C_FIELD(temp_v0_2, s16 *, 0x20) + arg0 + 0xF0, 3, sp20);
    func_8031C4E8(arg0 + 0xF0, arg1);
}

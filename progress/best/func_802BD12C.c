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

M2C_UNK func_802C5364(void *, M2C_UNK, M2C_UNK, M2C_UNK *, f32); /* extern */
M2C_UNK func_802C53E8(void *, M2C_UNK, M2C_UNK);    /* extern */

void func_802BD12C(u8 *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_UNK sp40;
    void *sp38;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *__fence_sp38;
    void *temp_v0;

    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0, s16 *, 0x60) + arg0, &sp40);
    temp_a0 = arg0 + 0x364;
    sp38 = temp_a0;
    func_802C5364(temp_a0, arg1, arg2, &sp40, 0.0f);
    func_802C53E8(sp38, arg1, arg2);
    temp_a0_2 = arg0 + 0x68C;
    sp38 = temp_a0_2;
    func_802C5364(temp_a0_2, arg1, arg2, &sp40, 0.0f);
    func_802C53E8(sp38, arg1, arg2);
    temp_a0_3 = arg0 + 0x4F8;
    sp38 = temp_a0_3;
    func_802C5364(temp_a0_3, arg1, arg2, &sp40, 0.0f);
}

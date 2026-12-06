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
void func_802CF148(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *); /* matched callee */
void func_803205B4(void *, f32, f32, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK func_802D0154(f32 *, f32, M2C_UNK);         /* extern */

void func_80320398(u8 *arg0, void *arg1) {
    f32 sp78[3];
    f32 sp48;
    f32 sp44;
    f32 sp40;
    f32 sp3C;
    f32 sp38;
    void *temp_v0;
    void *temp_v0_2;

    math_mtx4Identity(&sp48);
    sp78[0] = M2C_FIELD(arg1, f32 *, 0x30);
    sp78[1] = M2C_FIELD(arg1, f32 *, 0x34);
    sp78[2] = M2C_FIELD(arg1, f32 *, 0x38);
    func_802CF148(arg1, &sp44, &sp44, &sp44, &sp40, &sp3C, &sp38);
    func_802D0154(&sp48, sp40, 0x7A);
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0xB0);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_v0, s16 *, 0x18) + arg0, 0);
    temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_v0_2, s16 *, 0x18) + arg0 + 0xF0, 0);
    copy_matrix(arg0 + 4, &sp48);
    M2C_FIELD(arg0, s8 *, 0xAC) = 1;
    copy_matrix(arg0 + 0xF4, &sp48);
    M2C_FIELD(arg0, s8 *, 0x19C) = 1;
    func_803205B4(arg0, 20.0f, 20.0f, 20.0f);
}

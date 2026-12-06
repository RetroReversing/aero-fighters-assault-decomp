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

s32 func_8021BA90(void); /* matched callee */
void func_802C578C(void *, f32); /* matched callee */
void func_802C5798(void *, f32); /* matched callee */
void func_802C57A4(void *, f32); /* matched callee */
void func_802C57B0(void *, f32); /* matched callee */
void func_802C57CC(void *, f32); /* matched callee */
void func_802D2774(void *, unsigned char); /* matched callee */
void func_80318E00(void *, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
void func_8021ACB0(s32, s32);                /* extern */
void func_8021B838(s32, s32);                /* extern */
void func_802C49A0(void *, s32, f32 *, s32); /* extern */
f32 func_803096D8(f32, M2C_UNK, M2C_UNK);       /* extern */

void func_80292D74(u8 *arg0) {
    f32 sp30[16];
    void *temp_s1;
    void *temp_v0_2;
    void *temp_v0_3;
    void *temp_v0_4;
    void *temp_v0_5;

    M2C_FIELD(arg0, s32 *, 4) = func_8021BA90();
    func_8021ACB0(M2C_FIELD(arg0, s32 *, 4), 0x107);
    func_8021B838(M2C_FIELD(arg0, s32 *, 4), 3);
    temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    temp_s1 = arg0 + 0x1A4;
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = temp_s1;
    M2C_FIELD(temp_v0_2, M2C_UNK (**)(void *, M2C_UNK), 0x24)(M2C_FIELD(temp_v0_2, s16 *, 0x20) + arg0 + 0x1A4, 1);
    temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x27C);
    M2C_FIELD(temp_v0_3, M2C_UNK (**)(void *, s32), 0xA4)(M2C_FIELD(temp_v0_3, s16 *, 0xA0) + arg0 + 0x1A4, M2C_FIELD(arg0, s32 *, 4));
    func_802D2774(temp_s1, 1U);
    temp_v0_4 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v0_4, M2C_UNK (**)(void *, M2C_UNK), 0xB4)(M2C_FIELD(temp_v0_4, s16 *, 0xB0) + arg0, 5);
    M2C_FIELD(arg0, f32 *, 0x44) = 5.0f;
    func_80318E00(arg0, func_803096D8(20.0f, 5, 1));
    math_mtx4Identity(sp30);
    temp_s1 = arg0 + 0x280;
    func_802C49A0(temp_s1, 0x2A, sp30, 5);
    func_802C578C(temp_s1, 60.0f);
    func_802C5798(temp_s1, 20.0f);
    func_802C57A4(temp_s1, -20.0f);
    func_802C57B0(temp_s1, 500.0f);
    func_802C57CC(temp_s1, 0.5f);
    temp_v0_5 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v0_5, M2C_UNK (**)(void *, M2C_UNK), 0xBC)(M2C_FIELD(temp_v0_5, s16 *, 0xB8) + arg0, 0x20);
}

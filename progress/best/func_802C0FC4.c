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
void func_802C11F8(void *, f32, f32, f32); /* matched callee */
void func_802CF148(void *, f32 *, f32 *, f32 *, f32 *, f32 *, f32 *); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
f64 func_80207130(M2C_UNK);                         /* extern */
M2C_UNK func_802D0154(f32 *, f32, M2C_UNK);         /* extern */

void func_802C0FC4(u8 *arg0, void *arg1) {
    f32 sp54;
    f32 sp50;
    f32 sp4C;
    f32 sp48;
    f32 *temp_s2;
    s32 temp_ft1;
    void *temp_v0;

    temp_s2 = arg0 + 0x698;
    M2C_FIELD(arg0, f32 *, 0x650) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x654) = 0.0f;
    M2C_FIELD(arg0, f32 *, 0x64C) = 1.0f;
    math_mtx4Identity(temp_s2);
    do { M2C_FIELD(arg0, f32 *, 0x6C8) = (f32) M2C_FIELD(arg1, f32 *, 0x30); } while (0);
    M2C_FIELD(arg0, f32 *, 0x6CC) = (f32) M2C_FIELD(arg1, f32 *, 0x34);
    M2C_FIELD(arg0, f32 *, 0x6D0) = (f32) M2C_FIELD(arg1, f32 *, 0x38);
    copy_matrix(arg0 + 0x658, arg1);
    M2C_FIELD(arg0, f32 *, 0x75C) = (f32) func_80207130(0);
    func_802CF148(arg1, &sp54, &sp54, &sp54, &sp50, &sp4C, &sp48);
    M2C_FIELD(arg0, s8 *, 0x438) = 0;
    func_802D0154(temp_s2, sp50, 0x7A);
    func_802D0154(temp_s2, 0.7853985f, 0x78);
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0xB0);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK), 0x1C)(M2C_FIELD(temp_v0, s16 *, 0x18) + arg0, 0);
    M2C_FIELD(arg0, s16 *, 0x8A) = 0x64;
    M2C_FIELD(arg0, f32 *, 0x8C) = 0.5f;
    M2C_FIELD(arg0, s16 *, 0x78) = M2C_FIELD(arg0, s16 *, 0x76) = (s32) (1.0f * 255.0f);
    M2C_FIELD(arg0, s16 *, 0x7A) = (s16) (s32) (0.0f * 255.0f);
    copy_matrix(arg0 + 4, temp_s2);
    M2C_FIELD(arg0, s8 *, 0xAC) = 1;
    func_802C11F8(arg0, 200.0f, 200.0f, 200.0f);
}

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

s16 func_8021F35C(s32, s32, s32, s32, s32, s32, s32, s32, s32); /* matched callee */
void func_8021F4E4(void); /* matched callee */
void func_8022331C(void); /* matched callee */
void func_8022A210(void *, f32, f32, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK func_8021FCD0();                            /* extern */
M2C_UNK func_80222E98(f32 *, M2C_UNK);              /* extern */
M2C_UNK func_8022337C();                            /* extern */
M2C_UNK func_802233EC(M2C_UNK);                     /* extern */
M2C_UNK func_8022342C(M2C_UNK);                     /* extern */
M2C_UNK func_80223468(M2C_UNK);                     /* extern */

s32 func_8029EB14(u8 *arg0, f32 arg1, f32 arg2, f32 arg3_in) {
  f32 arg3;
    f32 *temp_s1;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 temp_ft0;
    s32 temp_ft5;
    s32 temp_s2;
  arg3 = arg3_in;

    M2C_FIELD(arg0, f32 *, 0x2E4) = (f32) (255.0f / arg1);
    if (arg1 < arg2) {
        return 0;
    }
    temp_s1 = arg0 + 0xC0;
    temp_s2 = (s32) (255.0f - (arg2 * M2C_FIELD(arg0, f32 *, 0x2E4)));
    math_mtx4Identity(temp_s1);
    temp_fv0 = 1.0f / arg1;
    M2C_FIELD(arg0, f32 *, 0xF0) = (f32) M2C_FIELD(arg0, f32 *, 0xB0);
    M2C_FIELD(arg0, f32 *, 0xF4) = (f32) M2C_FIELD(arg0, f32 *, 0xB4);
    M2C_FIELD(arg0, f32 *, 0xF8) = (f32) M2C_FIELD(arg0, f32 *, 0xB8);
    temp_fv1 = arg2 * temp_fv0;
    M2C_FIELD(arg0, f32 *, 0x2E8) = temp_fv0;
    func_8022A210(temp_s1, temp_fv1, temp_fv1, 1.0f);
    func_8022331C();
    func_802233EC(0x04F20000);
    func_8022342C(0x100000);
    func_80223468(0x1CD);
    func_80222E98(temp_s1, 0);
    func_8021F4E4();
    temp_ft5 = (s32) -arg3;
    func_8021F35C(temp_ft5, temp_ft5, 0, -0x400, -0x400, 0xFF, 0xFF, 0xFF, temp_s2);
    temp_ft0 = (s32) arg3;
    func_8021F35C(temp_ft5, temp_ft0, 0, -0x400, 0x3E0, 0xFF, 0xFF, 0xFF, temp_s2);
    func_8021F35C(temp_ft0, temp_ft0, 0, 0x3E0, 0x3E0, 0xFF, 0xFF, 0xFF, temp_s2);
    func_8021F35C(temp_ft0, temp_ft5, 0, 0x3E0, -0x400, 0xFF, 0xFF, 0xFF, temp_s2);
    func_8021FCD0();
    func_8022337C();
    return 1;
}

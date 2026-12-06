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

void func_802C578C(void *, f32); /* matched callee */
void func_802C5798(void *, f32); /* matched callee */
void func_802C57A4(void *, f32); /* matched callee */
void func_802C57B0(void *, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK func_8022A0D0(f32 *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_802C49A0(void *, M2C_UNK, f32 *, M2C_UNK); /* extern */
f32 func_803096D8(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */

void func_80305000(u8 *arg0) {
    f32 sp28;
    s32 __repair_unused_frame_0;
    s32 __repair_unused_frame_1;
    s32 __repair_unused_frame_2;
    s32 __repair_unused_frame_3;
    s32 __repair_unused_frame_4;
    s32 __repair_unused_frame_5;
    s32 __repair_unused_frame_6;
    s32 __repair_unused_frame_7;
    void *sp24;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_a0_3;
    void *temp_a0_4;
    void *temp_a0_5;
    u8 *temp;

    math_mtx4Identity(&sp28);
    func_8022A0D0(&sp28, 0x41B5999A, 0x41873333, 0x4134CCCD);
    temp = arg0 + 0x448;
    temp_a0 = temp;
    sp24 = temp_a0;
    func_802C49A0(temp_a0, 0x2E, &sp28, 1);
    func_802C57B0(sp24, 1200.0f);
    func_802C578C(sp24, 180.0f);
    func_802C5798(sp24, 90.0f);
    func_802C57A4(sp24, 0.0f);
    M2C_FIELD(arg0, f32 *, 0xC2C) = func_803096D8(0x42700000, 1, 1);
    math_mtx4Identity(&sp28);
    func_8022A0D0(&sp28, 0xC1B5999A, 0x41873333, 0x4134CCCD);
    temp_a0_2 = arg0 + 0x5DC;
    sp24 = temp_a0_2;
    func_802C49A0(temp_a0_2, 0x2E, &sp28, 1);
    func_802C57B0(sp24, 1200.0f);
    func_802C578C(sp24, 180.0f);
    func_802C5798(sp24, 90.0f);
    func_802C57A4(sp24, 0.0f);
    M2C_FIELD(arg0, f32 *, 0xC30) = func_803096D8(0x42700000, 1, 1);
    math_mtx4Identity(&sp28);
    func_8022A0D0(&sp28, 0x435B4CCD, 0xC26E0000, 0x40733333);
    temp_a0_3 = arg0 + 0x770;
    sp24 = temp_a0_3;
    func_802C49A0(temp_a0_3, 0x33, &sp28, 1);
    func_802C57B0(sp24, 600.0f);
    func_802C578C(sp24, 180.0f);
    func_802C5798(sp24, 90.0f);
    func_802C57A4(sp24, 0.0f);
    M2C_FIELD(arg0, f32 *, 0xC34) = func_803096D8(0x42800000, 1, 1);
    math_mtx4Identity(&sp28);
    func_8022A0D0(&sp28, 0xC35B4CCD, 0xC26E0000, 0x40733333);
    temp_a0_4 = arg0 + 0x904;
    sp24 = temp_a0_4;
    func_802C49A0(temp_a0_4, 0x33, &sp28, 1);
    func_802C57B0(sp24, 600.0f);
    func_802C578C(sp24, 180.0f);
    func_802C5798(sp24, 90.0f);
    func_802C57A4(sp24, 0.0f);
    M2C_FIELD(arg0, f32 *, 0xC38) = func_803096D8(0x42800000, 1, 1);
    math_mtx4Identity(&sp28);
    func_8022A0D0(&sp28, 0, 0, 0xC1400000);
    temp_a0_5 = arg0 + 0xA98;
    sp24 = temp_a0_5;
    func_802C49A0(temp_a0_5, 0x30, &sp28, 1);
    func_802C57B0(sp24, 1000.0f);
    func_802C578C(sp24, 180.0f);
    func_802C5798(sp24, 0.0f);
    func_802C57A4(sp24, -90.0f);
}

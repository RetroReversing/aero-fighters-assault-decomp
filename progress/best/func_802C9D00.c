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

s32 func_8021BA90(void); /* matched callee */
void func_8022A0D0(void *, f32, f32, f32); /* matched callee */
void func_80233D58(s32); /* matched callee */
s32 func_8030A0C8(void); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK func_8021ACB0(s32, M2C_UNK);                /* extern */
M2C_UNK func_8021B4B0(s32, M2C_UNK, f32 *);         /* extern */
M2C_UNK func_8021B838(s32, M2C_UNK);                /* extern */
M2C_UNK func_80224CA8(M2C_UNK);                     /* extern */
s32 func_80233CE8();                                /* extern */
M2C_UNK func_802344F4(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_802D0154(f32 *, f32, M2C_UNK);         /* extern */
M2C_UNK func_80309B08(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern M2C_UNK D_80327008;
extern M2C_UNK D_80327050;
extern M2C_UNK D_80327098;
extern s8 D_80348B98;

void func_802C9D00(void *arg0) {
    f32 sp38;
    s32 temp_a0;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_v1;

    temp_v0 = func_8030A0C8();
    var_v1 = temp_v0;
    if (temp_v0 <= 0) {
        var_v1 = 1;
    }
    if (var_v1 >= 5) {
        var_v1 = 4;
    }
    temp_a0 = M2C_FIELD(arg0, s32 *, 0x14);
    M2C_FIELD(arg0, s8 *, 0x18) = 5;
    M2C_FIELD(arg0, s8 *, 0x19) = (s8) var_v1;
    M2C_FIELD(arg0, s8 *, 0x1B) = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &D_80327008;
    M2C_FIELD(arg0, M2C_UNK **, 0x28) = &D_80327050;
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &D_80327098;
    M2C_FIELD(arg0, s8 *, 0x30) = 0;
    M2C_FIELD(arg0, s8 *, 0x32) = (s8) (var_v1 - 1);
    if (temp_a0 != -1) {
        func_80233D58(temp_a0);
        M2C_FIELD(arg0, s32 *, 0x14) = -1;
    }
    temp_v0_2 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0x14) = temp_v0_2;
    func_802344F4(temp_v0_2, 9, 0x15, 2, 0x10, 0xE0, 0);
    func_80224CA8(3);
    func_80224CA8(0x3D);
    func_80224CA8(0x29);
    func_80224CA8(0x4B);
    temp_v0_3 = func_8021BA90();
    M2C_FIELD(arg0, s32 *, 0x78) = temp_v0_3;
    func_8021ACB0(temp_v0_3, 0x10);
    func_8021B838(M2C_FIELD(arg0, s32 *, 0x78), 2);
    M2C_FIELD(arg0, f32 *, 0x80) = -30.0f;
    math_mtx4Identity(&sp38);
    func_8022A0D0(&sp38, 0.0f, 400.0f, M2C_FIELD(arg0, f32 *, 0x80));
    func_802D0154(&sp38, M2C_FIELD(arg0, f32 *, 0) / 2.0f, 0x7A);
    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x78), 0, &sp38);
    D_80348B98 = 0;
    func_80309B08(0, 0, 0);
    M2C_FIELD(arg0, s8 *, 0x34) = 1;
}

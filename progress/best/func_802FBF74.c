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
void func_8022A210(void *, f32, f32, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK func_8021ACB0(s32, s32);                    /* extern */
M2C_UNK func_8021B4B0(s32, M2C_UNK, f32 *);         /* extern */
M2C_UNK func_8021B838(s32, M2C_UNK);                /* extern */
M2C_UNK func_80224CA8(M2C_UNK);                     /* extern */
s32 func_80233CE8();                                /* extern */
M2C_UNK func_802344F4(s32, M2C_UNK, M2C_UNK, M2C_UNK, s32, s32, s32); /* extern */
M2C_UNK func_802CFE58(s16, M2C_UNK, M2C_UNK, M2C_UNK, s32); /* extern */
M2C_UNK func_802D0154(f32 *, M2C_UNK, M2C_UNK);     /* extern */
M2C_UNK func_802FBC84(void);                /* extern */
M2C_UNK func_80309B08(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */

struct __table_100_s32 { char pad[0x100]; s32 a[1]; };
s32 func_802FBF74(u8 *arg0, s32 arg1) {
    f32 *sp30;
    f32 *temp_a0;
    f32 *temp_a0_2;
    s16 temp_a2;
    s16 temp_v0;
    s16 temp_v1;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;

    temp_v0 = 0 & 0xFF;
    temp_v1 = temp_v0 - 1;
    temp_a2 = temp_v0 + 1;
    M2C_FIELD(arg0, s32 *, 0) = arg1;
    M2C_FIELD(arg0, u16 *, 4) = 1;
    do { M2C_FIELD(arg0, u16 *, 6) = 1;
    M2C_FIELD(arg0, u8 *, 0xA4) = 0U;
    M2C_FIELD(arg0, u8 *, 0xA5) = 0U;
    M2C_FIELD(arg0, s16 *, 0xA6) = temp_v1;
    M2C_FIELD(arg0, s16 *, 0xA8) = temp_v0;
    M2C_FIELD(arg0, s16 *, 0xAA) = temp_a2;
    M2C_FIELD(arg0, s16 *, 0xAC) = temp_v1;
    M2C_FIELD(arg0, s16 *, 0xAE) = temp_v0;
    M2C_FIELD(arg0, s16 *, 0xB0) = temp_a2;
    M2C_FIELD(arg0, s16 *, 0x160) = 1; } while (0);
    M2C_FIELD(arg0, s16 *, 0x162) = 1;
    func_802FBC84();
    func_80224CA8(4);
    func_80224CA8(0x18);
    func_80224CA8(9);
    temp_v0_2 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0xC) = temp_v0_2;
    func_802344F4(temp_v0_2, 9, 7, 2, 0xE6, 0xD4, 0);
    temp_v0_3 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0x10) = temp_v0_3;
    func_802344F4(temp_v0_3, 9, 8, 2, 0xE6, 0x96, 0);
    temp_v0_4 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0x14) = temp_v0_4;
    func_802344F4(temp_v0_4, 9, 7, 2, 0xE6, 0x64, 0);
    temp_v0_5 = func_80233CE8();
    M2C_FIELD(arg0, s32 *, 0x18) = temp_v0_5;
    func_802344F4(temp_v0_5, 9, 8, 2, 0xE6, 0x26, 0);
    temp_v0_6 = func_8021BA90();
    M2C_FIELD(arg0, s32 *, 0x1C) = temp_v0_6;
    func_8021ACB0(temp_v0_6, ((struct __table_100_s32 *)(arg0))->a[M2C_FIELD(arg0, u8 *, 0xA4)]);
    func_8021B838(M2C_FIELD(arg0, s32 *, 0x1C), 2);
    temp_a0 = arg0 + 0x24;
    sp30 = temp_a0;
    math_mtx4Identity(temp_a0);
    func_8022A0D0(temp_a0, -5.0f, 30.0f, 5.0f);
    func_802D0154(temp_a0, 0x4021F775, 0x7A);
    func_802D0154(temp_a0, 0xBEDF66F9, 0x78);
    func_802D0154(temp_a0, 0xBF060A95, 0x79);
    func_8022A210(temp_a0, 0.5f, 0.5f, 0.5f);
    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x1C), 0, sp30);
    temp_v0_7 = func_8021BA90();
    M2C_FIELD(arg0, s32 *, 0x20) = temp_v0_7;
    func_8021ACB0(temp_v0_7, ((struct __table_100_s32 *)(arg0))->a[M2C_FIELD(arg0, u8 *, 0xA5)]);
    func_8021B838(M2C_FIELD(arg0, s32 *, 0x20), 2);
    temp_a0_2 = arg0 + 0x64;
    sp30 = temp_a0_2;
    math_mtx4Identity(temp_a0_2);
    func_8022A0D0(temp_a0_2, -5.0f, 30.0f, -5.0f);
    func_802D0154(temp_a0_2, 0x4021F775, 0x7A);
    func_802D0154(temp_a0_2, 0xBE32B8C7, 0x78);
    func_802D0154(temp_a0_2, 0xBEDF66F9, 0x79);
    func_8022A210(temp_a0_2, 0.5f, 0.5f, 0.5f);
    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0x20), 0, sp30);
    func_802CFE58(M2C_FIELD(arg0, s16 *, 0xB6), 0, 1, 0, 1);
    func_802CFE58(M2C_FIELD(arg0, s16 *, 0xB6), 0, 1, 1, 1);
    func_80309B08(0, 0, 0);
    return 1;
}

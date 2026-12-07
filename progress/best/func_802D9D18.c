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
void func_8022A0D0(void *, f32, f32, f32); /* matched callee */
f32 func_80234B48(f32); /* matched callee */
f32 func_8023499C();                                /* extern */
M2C_UNK func_802DA328(void *);                      /* extern */
f32 func_802DA3D0(void *, s32, s32);                /* extern */
s32 func_802DA46C(void *);                /* extern */
extern f32 D_803439D4;
extern f64 D_803439D8;

void func_802D9D18(u8 *arg0) {
    s32 sp68;
    s32 temp_v0;
    s32 sp6C;
    u8 sp38[0x30];
    u8 sp33;
    void *sp20;
    u8 var_v1;
    void *temp_a1;

    temp_a1 = arg0 + 0x2C;
    sp20 = temp_a1;
    copy_matrix(sp38, temp_a1);
    func_8022A0D0(sp38, 0.0f, -1.5f, 0.0f);
    if ((M2C_FIELD(arg0, f32 *, 0x64) - func_802DA3D0(arg0, sp68, sp6C)) >= 70.0f)
    {
        var_v1 = 1;
    }
    else
    {
      var_v1 = 0;
    }
    sp33 = var_v1;
    temp_v0 = func_802DA46C(arg0);
    if ((var_v1 != 0) && (M2C_FIELD(arg0, u8 *, 0x24) == 4))
    {
        M2C_FIELD(arg0, u8 *, 0x24) = 3U;
        M2C_FIELD(arg0, f32 *, 0x1C) = 0.0f;
        return;
    }
    if ((var_v1 != 0) || (temp_v0 != 0) || (func_8023499C() < M2C_FIELD(arg0, f32 *, 0x88)))
    {
        M2C_FIELD(arg0, u8 *, 0x24) = 5U;
        M2C_FIELD(arg0, f32 *, 0x18) = (f32) ((func_8023499C() - 0.5f) * D_803439D4 * 2.0f);
        return;
    }
    func_8022A0D0(sp20, 0.0f, -func_80234B48(M2C_FIELD(arg0, f32 *, 0xC)) * M2C_FIELD(arg0, f32 *, 0x8C), 0.0f);
    M2C_FIELD(arg0, f32 *, 0x64) = func_802DA3D0(arg0, M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x60));
    if ((f64) func_8023499C() < D_803439D8)
    {
        func_802DA328(arg0);
        M2C_FIELD(arg0, u8 *, 0x24) = 4U;
    }
}

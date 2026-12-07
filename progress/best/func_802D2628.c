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

void func_8022A0D0(void *, f32, f32, f32); /* matched callee */
M2C_UNK func_8021B4B0(s32, M2C_UNK, void *);        /* extern */
M2C_UNK func_8021B6D4(s32, M2C_UNK, void *);        /* extern */
f32 func_802AEE88(s32, s32, s32);                   /* extern */
M2C_UNK func_802D19EC(u8 *, f32);                         /* extern */
extern s32 D_803278B4;

void func_802D2628(u8 *arg0, M2C_UNK arg1, f32 arg2) {
    void *sp20;
    f32 temp_fv0;
    

    func_802D19EC(arg0, arg2);
    { void *temp_a2; temp_a2 = arg0 + 0x2C;
    sp20 = temp_a2;
    func_8021B6D4(M2C_FIELD(arg0, s32 *, 0), 0, temp_a2); }
    func_8022A0D0(sp20, 0.0f, M2C_FIELD(arg0, f32 *, 0x10) * arg2, 0.0f);
    if (M2C_FIELD(arg0, u8 *, 0x1E) != 0) {
        M2C_FIELD(arg0, f32 *, 0x64) = (f32) (M2C_FIELD(arg0, f32 *, 0x64) - (10.0f * arg2));
    }
    func_8021B4B0(M2C_FIELD(arg0, s32 *, 0), 0, sp20);
    temp_fv0 = func_802AEE88(D_803278B4, M2C_FIELD(arg0, s32 *, 0x5C), M2C_FIELD(arg0, s32 *, 0x60));
    M2C_FIELD(arg0, f32 *, 4) = temp_fv0;
    M2C_FIELD(arg0, f32 *, 8) = (f32) (M2C_FIELD(arg0, f32 *, 0x64) - temp_fv0);
}

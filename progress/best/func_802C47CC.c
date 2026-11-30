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

s32 func_8022A0D0(s32 *, s32, f32, s32); /* extern */
s32 func_802C5150();
f32 func_802CF768();
f32 func_802CF808();
f32 func_802CF8D4();
f32 func_80318194();

void func_802C47CC(s32 arg0, u8 *arg1, f32 *arg2, f32 *arg3, f32 arg4) {
    f32 sp28;
    s32 sp30;
    f32 sp68;
    s32 sp70;
    void *temp_v0;
    float temp;

    func_802C5150(arg0, &sp70);
    temp_v0 = M2C_FIELD(arg1, s32 **, 0x1A0);
    M2C_FIELD(temp_v0, s32 (**)(void *, s32 *), 0x64)(M2C_FIELD(temp_v0, s16 *, 0x60) + arg1, &sp30);
    sp28 = func_802CF8D4(&sp70, &sp30) / arg4;
    func_8022A0D0(&sp30, 0, func_80318194(arg1) * sp28, 0);
    temp = 4.0f * sp28;
    sp68 += temp;
    *arg2 = func_802CF768(&sp70, &sp30);
    *arg3 = -func_802CF808(&sp70, &sp30);
}

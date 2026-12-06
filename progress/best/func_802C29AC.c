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
/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */

void * func_802AAF98(s32, s32, s32, s32, f32, f32, f32, f32, s32, s32, u8, u8); /* matched callee */
s32 func_8022A0D0();
s32 func_802C5150();
s32 func_802D0154(s32 *, f32, s32);     /* extern */
extern s32 D_80326AC4;
extern f32 D_80341B00;

s32 func_802C29AC(void *arg0, f32 arg1, s32 arg2) {
    u8 sp[256];
    s32 sp58;
    s32 sp50;
    u8 sp40[0x10];
    s32 temp;

    temp = (s32) (*(s32 *)((s8 *)D_80326AC4 + 0));
    (*(s32 *)((s8 *)sp40 + 0)) = temp;
    (*(s32 *)((s8 *)sp40 + 4)) = (s32) (*(s32 *)((s8 *)D_80326AC4 + 4));
    (*(s32 *)((s8 *)sp40 + 0xC)) = (s32) (*(s32 *)((s8 *)D_80326AC4 + 0xC));
    (*(s32 *)((s8 *)sp40 + 8)) = (s32) (*(s32 *)((s8 *)D_80326AC4 + 8));
    func_802C5150(arg0, &sp58);
    sp50 = (*(s32 *)((s8 *)arg0 + 0xE0));
    func_8022A0D0(&sp58, (*(s32 *)((s8 *)(sp + ((*(s32 *)((s8 *)arg0 + 0xE8)) * 4)) + 0x3C)), 0, 0xC0000000);
    func_802D0154(&sp58, -(D_80341B00 * (1.0f * (f32) (5 - (*(s32 *)((s8 *)arg0 + 0xE8))))), 0x78);
    func_802AAF98((*(s32 *)((s8 *)arg0 + 0)), (s32) &sp58, 0x58, sp50, 600.0f, 1.0f, 500.0f, 4.0f, (*(s32 *)((s8 *)arg0 + 0x8C)), 8, 1U, 0U);
    (*(f32 *)((s8 *)arg0 + 0xF4)) = arg1;
    return 1;
}

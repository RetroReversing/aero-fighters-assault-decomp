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
s32 func_802C5150(void*, f32);
s32 func_802D0154(s32 *, f32, s32);     /* extern */
extern s32 D_80326AC4;
extern f32 D_80341B00[];

s32 func_802C29AC(void *arg0, f32 arg1, s32 arg2) {
    f32 staged_value;
char *__repair_addr;

    s32 __rise;
    s32 temp_copy;
    s32 temp_copy1;
    u8 sp[256];
    s32 sp50 ; s32 sp58 ;
    u8 sp40[0x10];
    s32 temp;
    s8 *temp2;
temp2 = (s8 *)D_80326AC4 + 0;
__repair_addr = (char *)temp2;


    __rise = (s32) (*(s32 *)((s8 *)D_80326AC4 + 4));
    (*(volatile s32 *)((s8 *)sp40 + 0)) = (temp = (s32) (*(s32 *)(__repair_addr)));
    (*(volatile s32 *)((s8 *)sp40 + 4)) = __rise;
    temp_copy1 = (s32) (*(s32 *)((s8 *)D_80326AC4 + 0xC));
    temp_copy = (s32) (*(s32 *)((s8 *)D_80326AC4 + 8));
    (*(s32 *)((s8 *)sp40 + 0xC)) = temp_copy1;
    (*(s32 *)((s8 *)sp40 + 8)) = temp_copy;
    func_802C5150(arg0, arg1);
    sp50 = (*(s32 *)((s8 *)arg0 + 0xE0));
    func_8022A0D0(&sp58, (*(s32 *)((s8 *)(sp + ((*(s32 *)((s8 *)arg0 + 0xE8)) * 4)) + 0x3C)), 0, 0xC0000000);
    staged_value = -((1.0f * (f32) (5 - (*(s32 *)((s8 *)arg0 + 0xE8)))) * D_80341B00[0]);
    func_802D0154(&sp58, staged_value, 0x78);
    func_802AAF98((*(s32 *)((s8 *)arg0 + 0)), (s32) &sp58, 0x58, sp50, 600.0f, 1.0f, 500.0f, 4.0f, (*(s32 *)((s8 *)arg0 + 0x8C)), 8, 1U, 0U);
    (*(f32 *)((s8 *)arg0 + 0xF4)) = arg1;
    return 1;
}

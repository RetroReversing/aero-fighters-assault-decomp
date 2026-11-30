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

s32 func_803039A0(s32, f32, s32);       /* extern */
s32 func_80303A74(s32, f32);       /* extern */
s32 func_803096C0(f32, f32);                    /* extern */
extern f32 D_80345C68;

s32 func_803040B0(void *arg0, f32 arg1, s32 arg2) {
    u8 temp_v0;
    u8 *temp_v0_2;

    do { temp_v0 = (*(u8 *)((s8 *)arg0 + 0x1404)); } while (0);
    if (temp_v0 == 2) {
        func_803039A0(arg2, arg1, arg2);
    } else if (temp_v0 == 1) {
        func_80303A74(arg2, arg1);
    } else if (temp_v0 == 0) {
        if ((*(u8 *)((s8 *)arg0 + 0xE2B)) != 0) {
            f32 temp;
            func_803096C0(arg1, arg1);
            temp_v0_2 = (*(s32 **)((s8 *)arg0 + 0x14));
            temp = *(f32 *)((s8 *)temp_v0_2 + 0x32AC);
            (*(f32 *)((s8 *)(temp_v0_2 + 0x6D0) + 0x170)) = (f32) (temp - arg1);
            (*(u8 *)((s8 *)arg0 + 0x1404)) = 2U;
            (*(s16 *)((s8 *)arg0 + 0x140C)) = 0xA;
            (*(f32 *)((s8 *)arg0 + 0x1408)) = 0.0f;
        } else if (D_80345C68 < arg1) {
            (*(u8 *)((s8 *)arg0 + 0x1404)) = 1U;
            (*(s16 *)((s8 *)arg0 + 0x140C)) = 1;
            (*(f32 *)((s8 *)arg0 + 0x1408)) = 0.0f;
        }
    }
    return 1;
}

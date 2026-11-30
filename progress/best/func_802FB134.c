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

extern u8 D_80329020[];

s32 func_802FB134(void *arg0, s32 arg1) {
    s32 sp4;
    s32 *__base_D_80329020;
    int arg1_flag;
    s32 sp8[16];

    {
    __base_D_80329020 = D_80329020;
    (*(s32 *)((s8 *)(&sp8[0]) + 0)) = (*(s32 *)((s8 *)(*D_80329020) + 0));
    (*(s32 *)((s8 *)(&sp8[0]) + 4)) = (s32) (*(s32 *)((s8 *)(*__base_D_80329020) + 4));
    (*(s32 *)((s8 *)(&sp8[0]) + 8)) = (s32) (*(s32 *)((s8 *)(*__base_D_80329020) + 8));
    (*(s32 *)((s8 *)(&sp8[0]) + 0xC)) = (s32) (*(s32 *)((s8 *)(*__base_D_80329020) + 0xC));
    (*(s32 *)((s8 *)(&sp8[0]) + 0x10)) = (s32) (*(s32 *)((s8 *)(*__base_D_80329020) + 0x10));
    (*(s32 *)((s8 *)(&sp8[0]) + 0x14)) = (s32) (*(s32 *)((s8 *)(*__base_D_80329020) + 0x14));
    }
    { arg1_flag = arg1 == 1; }
    if (arg1_flag) {
        sp4 = (&sp8[0])[(*(s8 *)((s8 *)arg0 + 0xC))];
    } else if (arg1 == 2) {
        sp4 = (&sp8[0])[(*(s8 *)((s8 *)arg0 + 0xC))];
    }
    return sp4;
}

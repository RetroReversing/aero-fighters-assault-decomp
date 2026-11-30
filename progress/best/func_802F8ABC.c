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

s32 func_80303610();
s32 func_8030363C();
extern s32 D_80328C00;
extern s32 D_8032AA74;
extern u8 D_80348B9F;

void func_802F8ABC(void *arg0) {
    s32 sp18[16];
    s32 *__base_D_80328C00;

    __base_D_80328C00 = &D_80328C00;
    func_80303610(D_8032AA74 + 0x6B8, *(*(s16 **)((s8 *)arg0 + 0x4C)) & 0xFF);
    (*(s32 *)((s8 *)(&sp18[0]) + 0)) = (*(s32 *)((s8 *)(*__base_D_80328C00) + 0));
    (*(s32 *)((s8 *)(&sp18[0]) + 4)) = (s32) (*(s32 *)((s8 *)(*__base_D_80328C00) + 4));
    (*(s32 *)((s8 *)(&sp18[0]) + 8)) = (s32) (*(s32 *)((s8 *)(*__base_D_80328C00) + 8));
    (*(s32 *)((s8 *)(&sp18[0]) + 0xC)) = (s32) (*(s32 *)((s8 *)(*__base_D_80328C00) + 0xC));
    (*(s32 *)((s8 *)(&sp18[0]) + 0x10)) = (s32) (*(s32 *)((s8 *)(*__base_D_80328C00) + 0x10));
    (*(s32 *)((s8 *)(&sp18[0]) + 0x14)) = (s32) (*(s32 *)((s8 *)(*__base_D_80328C00) + 0x14));
    (*(s32 *)((s8 *)(&sp18[0]) + 0x18)) = (s32) (*(s32 *)((s8 *)(*__base_D_80328C00) + 0x18));
    func_8030363C(D_8032AA74 + 0x6B8, (&sp18[0])[D_80348B9F]);
}

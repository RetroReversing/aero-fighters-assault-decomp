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

s32 func_80205AA0();
s32 func_80205E0C();
s32 func_80205EBC();
s32 func_80224CA8();
s32 func_802AFFF8();
s32 func_803036F8();
s32 func_8030888C(void *, s32, s32, s32, s32, s32, f32, s32); /* extern */
s32 func_80309B08();
s32 func_8030A92C();
extern s32 D_803291F4;
extern u8 D_80348B9F;

s32 func_802FEBD4(void *arg0, void *arg1, f32 arg2) {
    s32 sp34[16];
    (*(s32 **)((s8 *)arg0 + 0x14)) = arg1;
    (*(s32 *)((s8 *)arg0 + 0x24)) = 0xB;
    (*(f32 *)((s8 *)arg0 + 0x18)) = arg2;
    (*(f32 *)((s8 *)arg0 + 0x1C)) = 0.0f;
    (*(s8 *)((s8 *)arg0 + 0x9B28)) = 0;
    (*(f32 *)((s8 *)arg0 + 0x9B08)) = 0.0f;
    (*(s8 *)((s8 *)arg0 + 0x9B29)) = 0;
    func_80224CA8(arg2, arg1, 0x46);
    func_80224CA8(6.9e-44f);
    func_8030A92C();
    func_80224CA8(4.5e-44f);
    func_80224CA8(4.3e-44f);
    func_80224CA8(3e-44f);
    func_80224CA8(8.8e-44f);
    func_80224CA8(2.4e-44f);
    func_80224CA8(2.7e-44f);
    func_80224CA8(4.9e-44f);
    (*(s8 *)((s8 *)arg0 + 0x9B2A)) = 0;
    func_80205AA0(0, 3);
    func_80205EBC(0, (*(s32 *)((s8 *)arg0 + 0x24)));
    (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x14)) + 0x7168)) = 7;
    func_80205E0C(0, 7);
    func_802AFFF8((*(s32 **)((s8 *)arg0 + 0x14)), 0x439D8000);
    (*(s8 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x14)) + 0x716C)) = 1;
    (*(s8 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x14)) + 0x716D)) = 0x64;
    (*(s8 *)((s8 *)arg0 + 0x9AFC)) = 0;
    func_8030888C(arg0, 0, 0, 0, 0xFF, 0, -7.0f, 0);
    (*(s32 *)((s8 *)(&sp34[0]) + 0)) = (*(s32 *)((s8 *)D_803291F4 + 0));
    (*(s32 *)((s8 *)(&sp34[0]) + 4)) = (s32) (*(s32 *)((s8 *)D_803291F4 + 4));
    (*(s32 *)((s8 *)(&sp34[0]) + 8)) = (s32) (*(s32 *)((s8 *)D_803291F4 + 8));
    (*(s32 *)((s8 *)(&sp34[0]) + 0xC)) = (s32) (*(s32 *)((s8 *)D_803291F4 + 0xC));
    (*(s32 *)((s8 *)(&sp34[0]) + 0x10)) = (s32) (*(s32 *)((s8 *)D_803291F4 + 0x10));
    (*(s32 *)((s8 *)(&sp34[0]) + 0x14)) = (s32) (*(s32 *)((s8 *)D_803291F4 + 0x14));
    (*(s32 *)((s8 *)(&sp34[0]) + 0x18)) = (s32) (*(s32 *)((s8 *)D_803291F4 + 0x18));
    func_803036F8((*(s32 **)((s8 *)arg0 + 0x14)) + 0x6B8, 0xF, (&sp34[0])[D_80348B9F]);
    func_80309B08(0, 0, 0);
    return 1;
}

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
s32 func_80223E48();
s32 func_80224CA8();
s32 func_8028FB04();
s32 func_8029025C();
s32 func_803036F8();
s32 func_80309B08();
extern s32 D_80323E48;
extern s32 D_803481B4;
extern u8 D_80348B9F;

s32 func_80293E60(void *arg0, void *arg1, f32 arg2) {
    s32 sp24[16];
    (*(s32 **)((s8 *)arg0 + 0x70)) = arg1;
    (*(volatile s32 *)((s8 *)arg0 + 0x24)) = 0x10;
    (*(volatile f32 *)((s8 *)arg0 + 0x18)) = arg2;
    (*(f32 *)((s8 *)arg0 + 0x1C)) = 0.0f;
    D_803481B4 = 0;
    func_80224CA8(arg2, 0x51);
    func_80224CA8(1.8e-44f);
    func_80224CA8(1.1e-44f);
    func_80224CA8(4.9e-44f);
    func_80205AA0(0, 3);
    func_80205EBC(0, (*(s32 *)((s8 *)arg0 + 0x24)));
    (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x70)) + 0x7168)) = 0xD;
    func_80205E0C(0, 0xD);
    func_8029025C((*(s32 **)((s8 *)arg0 + 0x70)) + 0x78, 2);
    func_8028FB04((*(s32 **)((s8 *)arg0 + 0x70)) + 0x78);
    (*(s32 *)((s8 *)(&sp24[0]) + 0)) = (*(s32 *)((s8 *)D_80323E48 + 0));
    (*(s32 *)((s8 *)(&sp24[0]) + 4)) = (s32) (*(s32 *)((s8 *)D_80323E48 + 4));
    (*(s32 *)((s8 *)(&sp24[0]) + 8)) = (s32) (*(s32 *)((s8 *)D_80323E48 + 8));
    (*(s32 *)((s8 *)(&sp24[0]) + 0xC)) = (s32) (*(s32 *)((s8 *)D_80323E48 + 0xC));
    (*(s32 *)((s8 *)(&sp24[0]) + 0x10)) = (s32) (*(s32 *)((s8 *)D_80323E48 + 0x10));
    (*(s32 *)((s8 *)(&sp24[0]) + 0x14)) = (s32) (*(s32 *)((s8 *)D_80323E48 + 0x14));
    (*(s32 *)((s8 *)(&sp24[0]) + 0x18)) = (s32) (*(s32 *)((s8 *)D_80323E48 + 0x18));
    func_803036F8((*(s32 **)((s8 *)arg0 + 0x70)) + 0x6B8, 0x1D, (&sp24[0])[D_80348B9F]);
    (*(s8 *)((s8 *)arg0 + 0xD0)) = 0;
    (*(s8 *)((s8 *)arg0 + 0x12E)) = 0;
    (*(s8 *)((s8 *)arg0 + 0xC1)) = 0;
    (*(s8 *)((s8 *)arg0 + 0x12F)) = 0;
    (*(f32 *)((s8 *)arg0 + 0xC4)) = 1.0f;
    func_80309B08(0, 0, 0);
    func_80223E48();
    return 1;
}

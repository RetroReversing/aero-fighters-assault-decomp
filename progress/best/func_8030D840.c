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
s32 func_803036F8();
s32 func_80309B08();
s32 func_8030D710();
extern s32 D_8032AB74;
extern u8 D_80348B9F;

s32 func_8030D840(void *arg0, void *arg1, s32 arg2) {
    s32 sp24[16];
    (*(s32 *)((s8 *)arg0 + 0x24)) = 7;
    (*(s32 **)((s8 *)arg0 + 0x14)) = arg1;
    (*(s32 *)((s8 *)arg0 + 0xD0)) = (s32) (*(s32 *)((s8 *)arg1 + 0x7168));
    func_80224CA8(0x41);
    func_80224CA8(0x2E);
    func_80205AA0(0, 3);
    (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x14)) + 0x7168)) = 4;
    func_80205E0C(0, 4);
    func_80205EBC(0, (*(s32 *)((s8 *)arg0 + 0x24)));
    func_8030D710(arg0);
    (*(s8 *)((s8 *)arg0 + 0xD4)) = 1;
    (*(s16 *)((s8 *)arg0 + 0xC0)) = 4;
    (*(s16 *)((s8 *)arg0 + 0xC2)) = 3;
    (*(s16 *)((s8 *)arg0 + 0xC4)) = 2;
    (*(s16 *)((s8 *)arg0 + 0xC6)) = 1;
    (*(s16 *)((s8 *)arg0 + 0xC8)) = 4;
    (*(s16 *)((s8 *)arg0 + 0xCA)) = 2;
    (*(s16 *)((s8 *)arg0 + 0xCC)) = 3;
    (*(f32 *)((s8 *)arg0 + 0xB4)) = 1.0f;
    (*(f32 *)((s8 *)arg0 + 0xB8)) = -1.0f;
    (*(f32 *)((s8 *)arg0 + 0xBC)) = 255.0f;
    func_80309B08(0, 0, 0, 4);
    (*(s32 *)((s8 *)(&sp24[0]) + 0)) = (*(s32 *)((s8 *)D_8032AB74 + 0));
    (*(s32 *)((s8 *)(&sp24[0]) + 4)) = (s32) (*(s32 *)((s8 *)D_8032AB74 + 4));
    (*(s32 *)((s8 *)(&sp24[0]) + 8)) = (s32) (*(s32 *)((s8 *)D_8032AB74 + 8));
    (*(s32 *)((s8 *)(&sp24[0]) + 0xC)) = (s32) (*(s32 *)((s8 *)D_8032AB74 + 0xC));
    (*(s32 *)((s8 *)(&sp24[0]) + 0x10)) = (s32) (*(s32 *)((s8 *)D_8032AB74 + 0x10));
    (*(s32 *)((s8 *)(&sp24[0]) + 0x14)) = (s32) (*(s32 *)((s8 *)D_8032AB74 + 0x14));
    (*(s32 *)((s8 *)(&sp24[0]) + 0x18)) = (s32) (*(s32 *)((s8 *)D_8032AB74 + 0x18));
    func_803036F8((*(s32 **)((s8 *)arg0 + 0x14)) + 0x6B8, 2, (&sp24[0])[D_80348B9F]);
    return 1;
}

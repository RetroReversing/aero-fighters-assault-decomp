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

s32 func_80224CA8();
s32 func_802333A0();
s32 func_802344F4();
s32 func_802EB090();
s32 func_802EB16C();
s32 func_802EB210();
s32 func_802EB218();
s32 func_802F62C8();
s32 func_803031EC(s32, s32, s32, f32);
s32 func_80303238(void *, s32, s32, f32, f32, s32); /* extern */
s32 func_803036F8();
s32 func_80309B08();
extern s32 D_80328AF4;
extern s32 D_80328AF8;
extern s32 D_80328AFC;
extern s32 D_80328B00;
extern s32 D_80328B04;
extern s32 D_8032AA74;
extern u8 D_80348B9F;

s32 func_802F7444(u8 *arg0, s32 arg1) {
    s32 sp3C[16];
    s32 sp74;
    void *sp38;
    s32 temp_t9;
    s32 var_v0;
    u8 temp_t0;
    void *temp_a0;
    u8 *temp;

    (*(s8 *)((s8 *)arg0 + 0xC0)) = 1;
    temp = arg0 + 0x180;
    temp_a0 = temp;
    sp38 = temp_a0;
    sp74 = D_8032AA74;
    func_803031EC(temp_a0, D_8032AA74 + 0x3228, D_8032AA74 + 0x8F4, 0.25f);
    func_80303238(temp_a0, 0x2D, 0x30, 1.0f, 1.0f, 0x3E8);
    (*(s8 *)((s8 *)arg0 + 0xBD)) = 0;
    (*(f32 *)((s8 *)arg0 + 0xC8)) = 0.0f;
    (*(f32 *)((s8 *)arg0 + 0xCC)) = 0.0f;
    (*(f32 *)((s8 *)arg0 + 0)) = 0.0f;
    (*(u8 *)((s8 *)arg0 + 4)) = (u8) arg1;
    func_80224CA8(7);
    var_v0 = 0;
    do {
        temp_t9 = (var_v0 + 1) & 0xFF;
        (*(s8 *)((s8 *)(arg0 + var_v0) + 0x174)) = 1;
        var_v0 = temp_t9;
    } while (temp_t9 < 9);
    func_802F62C8(arg0, 5);
    temp_t0 = (*(u8 *)((s8 *)arg0 + 4));
    (*(s32 *)((s8 *)arg0 + 8)) = 0;
    (*(s8 *)((s8 *)arg0 + 0x1CA)) = 0;
    switch (temp_t0) {
    case 5:
    case 6:
    case 7:
    case 8:
        break;
    case 3:
        func_802EB090(arg0);
        break;
    case 4:
        func_802EB16C(arg0);
        break;
    case 1:
        func_802EB210(arg0);
        break;
    case 2:
        do { func_802EB218(arg0); } while (0);
        break;
    }
    (*(s8 *)((s8 *)arg0 + 5)) = 1;
    func_802344F4((*(s32 *)((s8 *)arg0 + 0xC)), 9, 0x13, 2, 0x112, 0x73, 0xB, 1, 0);
    func_802344F4((*(s32 *)((s8 *)arg0 + 0x10)), 9, 0x13, 2, 0x112, 0x8B, 0xB, 1, 0);
    func_802344F4((*(s32 *)((s8 *)arg0 + 0x14)), 9, 0x13, 2, 0x112, 0xA3, 0xB, 1, 0);
    func_802344F4((*(s32 *)((s8 *)arg0 + 0x18)), 9, 0x13, 2, 0x112, 0xBB, 0xB, 1, 0);
    (*(s32 **)((s8 *)arg0 + 0x118)) = &D_80328AF4;
    (*(s32 **)((s8 *)arg0 + 0x11C)) = &D_80328AF8;
    (*(s32 **)((s8 *)arg0 + 0x120)) = &D_80328AFC;
    (*(s32 **)((s8 *)arg0 + 0x124)) = &D_80328B00;
    (*(s8 *)((s8 *)arg0 + 0xA4)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x10C)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x108)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x104)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x100)) = 0;
    (*(s32 *)((s8 *)arg0 + 0xE4)) = 0;
    (*(s32 *)((s8 *)arg0 + 0xE0)) = 0;
    (*(s32 *)((s8 *)arg0 + 0xDC)) = 0;
    (*(s32 *)((s8 *)arg0 + 0xD8)) = 0;
    (*(s32 *)((s8 *)arg0 + 0xD4)) = 0;
    (*(s32 *)((s8 *)(&sp3C[0]) + 0)) = (*(s32 *)((s8 *)(*(s32 *)((s8 *)&D_80328B00 + 0x4)) + 0));
    (*(s32 *)((s8 *)(&sp3C[0]) + 4)) = (s32) (*(s32 *)((s8 *)(*(s32 *)((s8 *)&D_80328B00 + 0x4)) + 4));
    (*(s32 *)((s8 *)(&sp3C[0]) + 8)) = (s32) (*(s32 *)((s8 *)(*(s32 *)((s8 *)&D_80328B00 + 0x4)) + 8));
    (*(s32 *)((s8 *)(&sp3C[0]) + 0xC)) = (s32) (*(s32 *)((s8 *)(*(s32 *)((s8 *)&D_80328B00 + 0x4)) + 0xC));
    (*(s32 *)((s8 *)(&sp3C[0]) + 0x10)) = (s32) (*(s32 *)((s8 *)(*(s32 *)((s8 *)&D_80328B00 + 0x4)) + 0x10));
    (*(s32 *)((s8 *)(&sp3C[0]) + 0x14)) = (s32) (*(s32 *)((s8 *)(*(s32 *)((s8 *)&D_80328B00 + 0x4)) + 0x14));
    (*(s32 *)((s8 *)(&sp3C[0]) + 0x18)) = (s32) (*(s32 *)((s8 *)(*(s32 *)((s8 *)&D_80328B00 + 0x4)) + 0x18));
    sp74 = sp74 + 0x6B8;
    func_803036F8(sp74, 0x1C, (&sp3C[0])[D_80348B9F]);
    func_80309B08(0, 0, 0);
    (*(s8 *)((s8 *)arg0 + 0x128)) = 0;
    (*(s32 *)((s8 *)arg0 + 0x160)) = 0;
    func_802333A0(0);
    return 1;
}

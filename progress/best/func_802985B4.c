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

s32 func_80200B20(s32, s32, s32);       /* extern */
s32 func_8021ACB0(s32, s16);                    /* extern */
s32 func_8021B4B0(s32, s32, void *);        /* extern */
s32 func_8021B838(s32, s32);                /* extern */
s32 func_8021BA90();                                /* extern */
s32 func_80224CA8(s32);                     /* extern */
s16 func_802AED98(void *);                          /* extern */
s32 func_802D0154(void *, s32, s32);    /* extern */
s32 math_mtx4Identity(void *);                  /* extern */
extern void *D_8032AA74;
extern f32 D_8033FEB8;

void func_802985B4(u8 *arg0) {
  f32 lit_0p0;
  f32 lit_260p0;
  f32 lit_3p0;
    void *sp20;
    s32 temp_v0;
    s32 temp_v0_2;
    void *temp_a0;
    void *temp_a2;
    void *sp24;

    sp24 = D_8032AA74;
    func_80224CA8(0x3F);
    func_80224CA8(0x4E);
    lit_0p0 = 0.0f;
    lit_260p0 = 260.0f;
    lit_3p0 = 3.0f;
    func_80224CA8(0xA);
    func_80224CA8(0x26);
    (*(f32 *)((s8 *)arg0 + 0xBCC)) = lit_0p0;
    math_mtx4Identity(arg0 + 0xCB0);
    (*(s8 *)((s8 *)sp24 + 0x716D)) = 0x64;
    (*(s16 *)((s8 *)arg0 + 0xC22)) = 0;
    temp_v0 = func_8021BA90();
    (*(s32 *)((s8 *)arg0 + 0xB7C)) = temp_v0;
    func_8021ACB0(temp_v0, 0x51);
    func_8021B838((*(s32 *)((s8 *)arg0 + 0xB7C)), 0);
    temp_a2 = arg0 + 0xC70;
    sp20 = temp_a2;
    math_mtx4Identity(temp_a2);
    func_8021B4B0((*(s32 *)((s8 *)arg0 + 0xB7C)), 0, temp_a2);
    func_8021B838((*(s32 *)((s8 *)arg0 + 0xB7C)), 2);
    temp_v0_2 = func_8021BA90();
    (*(s32 *)((s8 *)arg0 + 0xBD0)) = temp_v0_2;
    func_8021B838(temp_v0_2, 2);
    (*(s32 *)((s8 *)arg0 + 0xB88)) = func_8021BA90();
    (*(s16 *)((s8 *)arg0 + 0xC14)) = func_802AED98(sp24);
    func_8021ACB0((*(s32 *)((s8 *)arg0 + 0xB88)), (*(s16 *)((s8 *)arg0 + 0xC14)));
    func_8021B838((*(s32 *)((s8 *)arg0 + 0xB88)), 2);
    temp_a0 = arg0 + 0xB8C;
    sp20 = temp_a0;
    math_mtx4Identity(temp_a0);
    func_802D0154(temp_a0, 0x40490FE0, 0x7A);
    func_802D0154(temp_a0, 0x3EB2B8C7, 0x78);
    (*(f32 *)((s8 *)arg0 + 0xBBC)) = (f32) D_8033FEB8;
    (*(f32 *)((s8 *)arg0 + 0xBC0)) = lit_260p0;
    (*(f32 *)((s8 *)arg0 + 0xBC4)) = lit_3p0;
    func_8021B4B0((*(s32 *)((s8 *)arg0 + 0xB88)), 0, sp20);
    (*(s8 *)((s8 *)arg0 + 0xC6C)) = 0;
    (*(s16 *)((s8 *)arg0 + 0xC20)) = 4;
    (*(s16 *)((s8 *)arg0 + 0xB82)) = 7;
    func_80200B20((*(s32 *)((s8 *)arg0 + 0xB7C)), 0x10, 0x3F800000);
    func_80200B20((*(s32 *)((s8 *)arg0 + 0xB7C)), 0xF, 0x3F800000);
    switch (((*(s16 *)((s8 *)arg0 + 0xC14)))) {
    case 0x72:
        func_8021ACB0((*(s32 *)((s8 *)arg0 + 0xBD0)), 0x93);
        return;
    case 0x6D:
        func_8021ACB0((*(s32 *)((s8 *)arg0 + 0xBD0)), 0x93);
        return;
    case 0x6F:
        func_8021ACB0((*(s32 *)((s8 *)arg0 + 0xBD0)), 0x8E);
        return;
    case 0x71:
        func_8021ACB0((*(s32 *)((s8 *)arg0 + 0xBD0)), 0x90);
        return;
    case 0x7C:
        func_8021ACB0((*(s32 *)((s8 *)arg0 + 0xBD0)), 0x91);
        return;
    case 0x75:
        func_8021ACB0((*(s32 *)((s8 *)arg0 + 0xBD0)), 0x8D);
        return;
    case 0x6E:
        func_8021ACB0((*(s32 *)((s8 *)arg0 + 0xBD0)), 0x8F);
        return;
    case 0x74:
        func_8021ACB0((*(s32 *)((s8 *)arg0 + 0xBD0)), 0x92);
        return;
    case 0x70:
    case 0x73:
        func_8021ACB0((*(s32 *)((s8 *)arg0 + 0xBD0)), 0x94);
        /* fallthrough */
    default:
        return;
    }
}

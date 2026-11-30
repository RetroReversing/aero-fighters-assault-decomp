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

M2C_UNK func_8021B4B0(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK func_8022A210(f32, f32, M2C_UNK *, f32, f32, f32); /* extern */
M2C_UNK func_802AED10(s32);                         /* extern */
M2C_UNK func_802AED5C(s32);                         /* extern */
M2C_UNK func_802CF03C(M2C_UNK, f32 *, f32 *, f32 *); /* extern */
M2C_UNK func_802CF148(M2C_UNK *, f32 *, f32 *, f32 *, void *, void *, M2C_UNK *); /* extern */
extern s32 D_8032AA74;
extern s32 D_8032B734;
extern f32 D_80341920;
extern f32 D_80341924;

void func_802BD010(u8 *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3) {
    f32 sp90;
    f32 sp8C;
    f32 sp88;
    M2C_UNK sp58;
    f32 sp54;
    f32 sp50;
    f32 sp4C;
    f32 sp48;
    f32 sp44;
    f32 sp40;
    M2C_UNK sp3C;
    void *temp_v0;

    func_802AED5C(D_8032B734);
    func_802AED10(D_8032AA74);
    temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0, s16 *, 0x60) + arg0, &sp58);
    func_802CF148(&sp58, &sp54, &sp50, &sp4C, arg0 + 0xB0, arg0 + 0xB4, &sp3C);
    func_802CF03C(0, &sp48, &sp44, &sp40);
    sp88 = sp54 + (D_80341920 * (sp48 - sp54));
    sp8C = sp50 + (D_80341920 * (sp44 - sp50));
    sp90 = sp4C + (D_80341920 * (sp40 - sp4C));
    func_8022A210(sp54, sp50, &sp58, D_80341924, D_80341924, D_80341924);
    func_8021B4B0(M2C_FIELD(arg0, s32 *, 4), 0, &sp58);
}

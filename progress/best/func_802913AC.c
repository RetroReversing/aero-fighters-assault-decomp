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

M2C_UNK func_803025E4(s32, void *, f32);            /* extern */
M2C_UNK func_803027C4(s32, void *, f32);            /* extern */
extern s32 D_8032AA74;
extern f32 D_8033F114;
extern f32 D_8033F118;
extern f32 D_8033F11C;
extern f32 D_8033F120;

void func_802913AC(u8 *arg0) {
    void *sp28;
    void *sp2C;
    void *temp_a1;
    void *sp30;
    s32 sp3C;
    f32 temp_fs0;

    sp3C = D_8032AA74;
    if (M2C_FIELD(arg0, u8 *, 0x354) != 0) {
        M2C_FIELD(arg0, f32 *, 0x34C) = (f32) (M2C_FIELD(arg0, f32 *, 0x34C) * D_8033F114);
        func_803025E4(sp3C + 0x8F4, arg0 + 0x314, M2C_FIELD(arg0, f32 *, 0x34C));
    }
    if (M2C_FIELD(arg0, u8 *, 0x355) != 0) {
        M2C_FIELD(arg0, f32 *, 0x350) = (f32) (M2C_FIELD(arg0, f32 *, 0x350) * D_8033F118);
        func_803025E4(((s32) (sp3C + 0x8F4)), arg0 + 0x32C, M2C_FIELD(arg0, f32 *, 0x350));
        func_803025E4(((s32) (sp3C + 0x8F4)), arg0 + 0x334, M2C_FIELD(arg0, f32 *, 0x350) - D_8033F11C);
    }
    if (M2C_FIELD(arg0, u8 *, 0x356) != 0) {
        temp_fs0 = D_8033F120;
        temp_a1 = arg0 + 0x32C;
        sp28 = arg0 + 0x334;
        sp30 = arg0 + 0x314;
        sp2C = temp_a1;
        func_803027C4(((s32) (sp3C + 0x8F4)), temp_a1, temp_fs0);
        func_803027C4(((s32) (sp3C + 0x8F4)), sp30, temp_fs0);
        func_803027C4(((s32) (sp3C + 0x8F4)), arg0 + 0x31C, temp_fs0);
        func_803027C4(((s32) (sp3C + 0x8F4)), arg0 + 0x324, temp_fs0);
        func_803027C4(((s32) (sp3C + 0x8F4)), temp_a1, temp_fs0);
        func_803027C4(((s32) (sp3C + 0x8F4)), sp28, temp_fs0);
        func_803027C4(((s32) (sp3C + 0x8F4)), arg0 + 0x33C, temp_fs0);
        func_803027C4(((s32) (sp3C + 0x8F4)), arg0 + 0x344, temp_fs0);
    }
}

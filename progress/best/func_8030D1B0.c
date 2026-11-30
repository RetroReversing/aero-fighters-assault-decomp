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

M2C_UNK func_802C5364(void *, s32, s32, M2C_UNK *, f32); /* extern */
M2C_UNK func_802C53E8(void *, s32, s32);            /* extern */
f32 func_80318194(void *);                          /* extern */

void func_8030D1B0(u8 *arg0, s32 arg1, s32 arg2) {
    M2C_UNK sp38;
    void *sp2C;
    void *sp28;
    f32 temp_fv0;
    f32 temp_fv0_2;
    void *temp_a0;
    void *temp_a0_2;
    void *temp_v0;

    if (M2C_FIELD(arg0, s32 *, 0x28) == 2) {
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v0, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v0, s16 *, 0x60) + arg0, &sp38);
        temp_fv0 = func_80318194(arg0);
        temp_a0 = arg0 + 0x364;
        sp2C = temp_a0;
        func_802C5364(temp_a0, arg1, arg2, &sp38, temp_fv0);
        temp_fv0_2 = func_80318194(arg0);
        temp_a0_2 = arg0 + 0x4F8;
        sp28 = temp_a0_2;
        func_802C5364(temp_a0_2, arg1, arg2, &sp38, temp_fv0_2);
        func_802C53E8(sp2C, arg1, arg2);
        func_802C53E8(sp28, arg1, arg2);
    }
}

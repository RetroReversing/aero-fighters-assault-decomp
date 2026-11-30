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

s32 func_80208230();                                /* extern */
s32 func_802392C0(M2C_UNK *, s32, M2C_UNK *);       /* extern */
s32 func_802399C0(M2C_UNK *, u16, s32, M2C_UNK *, M2C_UNK *); /* extern */
extern M2C_UNK D_8025C320;

s32 func_802085D4(s32 arg0, s32 arg1) {
    M2C_UNK *__base_D_8025C320;
    s32 sp30;
    s32 __repair_unused_frame_0;
    s32 temp_v0_2;
    s32 sp2C;
    M2C_UNK sp36;
    M2C_UNK sp32;
    M2C_UNK sp28;
    s32 temp_v0;

    temp_v0_2 = func_80208230(arg0, arg1);
    if (temp_v0_2 != 0) {
        return temp_v0_2;
    }
    (void)&temp_v0;
    __base_D_8025C320 = &D_8025C320;
    temp_v0 = func_802392C0(__base_D_8025C320, arg1, &sp28);
    if (temp_v0 == 0) {
        return func_802399C0(__base_D_8025C320, sp30, sp2C, &sp36, &sp32);
    }
    return temp_v0;
}

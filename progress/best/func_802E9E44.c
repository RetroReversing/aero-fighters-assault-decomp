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
M2C_UNK func_8022A0D0(M2C_UNK *, M2C_UNK, f32, M2C_UNK); /* extern */
M2C_UNK func_8022A210(M2C_UNK, M2C_UNK *, f32, f32, f32); /* extern */
M2C_UNK func_802AB26C(s32, M2C_UNK, M2C_UNK *, s32); /* extern */
s32 func_802AF29C(s32, M2C_UNK *, M2C_UNK *, s32, f32, s32, s32); /* extern */
M2C_UNK func_802C5150();         /* extern */
M2C_UNK func_803207A4(f32, M2C_UNK);                /* extern */
M2C_UNK func_803208E4(void *, M2C_UNK, M2C_UNK *);  /* extern */
extern s32 D_8033E63C;

s32 func_802E9E44(void *arg0, M2C_UNK arg1, f32 arg2) {
    s32 spC4;
    M2C_UNK sp80;
    M2C_UNK sp40;
    f32 temp_fv0;

    spC4 = 1;
    M2C_FIELD(arg0, f32 *, 0x5C) = (f32) (M2C_FIELD(arg0, f32 *, 0x5C) + arg2);
    if (M2C_FIELD(arg0, f32 *, 0x58) < M2C_FIELD(arg0, f32 *, 0x5C)) {
        func_803207A4(arg2, 0);
        func_803208E4(arg0, 0, &sp80);
        spC4 = 0;
    } else {
        func_802C5150(arg2, M2C_FIELD(arg0, f32 *, 0x84), &sp80);
        func_8022A0D0(&sp80, 0, 8.5f, 0);
        if ((M2C_FIELD(arg0, f32 *, 0x5C) > 1.0f) && (M2C_FIELD(arg0, u8 *, 0x80) == 1)) {
            M2C_FIELD(arg0, u8 *, 0x80) = 2U;
            M2C_FIELD(arg0, f32 *, 0xC8) = 1.0f;
        }
        if (M2C_FIELD(arg0, u8 *, 0x80) == 1) {
            M2C_FIELD(arg0, f32 *, 0xC8) = M2C_FIELD(arg0, f32 *, 0x5C);
            func_8022A210(0x3F800000, &sp80, 1.0f, M2C_FIELD(arg0, f32 *, 0x5C), 1.0f);
        } else {
            temp_fv0 = 2.0f - M2C_FIELD(arg0, f32 *, 0x5C);
            M2C_FIELD(arg0, f32 *, 0xC8) = temp_fv0;
            func_8022A210(0x3F800000, &sp80, temp_fv0, 1.0f, temp_fv0);
        }
        func_8021B4B0(M2C_FIELD(arg0, s32 *, 4), 0, &sp80);
        func_802C5150(M2C_FIELD(arg0, f32 *, 0x84), M2C_BITS_F32(&sp40));
        func_8022A0D0(&sp40, 0, 240.0f * M2C_FIELD(arg0, f32 *, 0xC8), 0);
        if (func_802AF29C(D_8033E63C, &sp80, &sp40, M2C_FIELD(arg0, s32 *, 0x50), M2C_FIELD(arg0, f32 *, 0x54), M2C_FIELD(arg0, s32 *, 0x4C), 1) != 0) {
            func_802AB26C(D_8033E63C, 0, &sp40, M2C_FIELD(arg0, s32 *, 0x4C));
        }
    }
    return spC4;
}

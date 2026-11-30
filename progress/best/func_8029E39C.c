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

s32 func_80223FC4(M2C_UNK, M2C_UNK);                /* extern */
M2C_UNK func_80228DE0(s32, void *);                 /* extern */
M2C_UNK func_802333A0(f32, M2C_UNK);                /* extern */
M2C_UNK func_802B183C(s32);                         /* extern */
extern s32 D_8032AA74;

s32 func_8029E39C(u8 *arg0, M2C_UNK arg1, f32 arg2) {
    s32 sp24;
    s32 sp20;

    sp24 = D_8032AA74;
    sp20 = 1;
    M2C_FIELD(arg0, s8 *, 0xB7) = 1;
    M2C_FIELD(arg0, f32 *, 0x1C) = (f32) (M2C_FIELD(arg0, f32 *, 0x1C) + arg2);
    func_802333A0(arg2, 0);
    if (func_80223FC4(0, 0x1000) != 0) {
        func_802B183C(sp24);
        if (M2C_FIELD(arg0, u8 *, 0xB4) == 2) {
            if (M2C_FIELD(arg0, f32 *, 0x1C) <= 10.0f) {
                M2C_FIELD(arg0, s8 *, 0xB5) = 2;
            } else {
                M2C_FIELD(arg0, s8 *, 0xB5) = 3;
            }
        }
        sp20 = 0;
    }
    if (func_80223FC4(0, 0x8000) != 0) {
        sp20 = 0;
        if (M2C_FIELD(arg0, u8 *, 0xB4) == 2) {
            if (M2C_FIELD(arg0, f32 *, 0x1C) <= 10.0f) {
                M2C_FIELD(arg0, s8 *, 0xB5) = 2;
            } else {
                M2C_FIELD(arg0, s8 *, 0xB5) = 3;
            }
        }
    }
    if (sp20 == 0) {
        func_802B183C(sp24);
    }
    func_80228DE0(sp24 + 0x4DD4, arg0 + 0x74);
    return sp20;
}

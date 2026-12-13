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

void func_802D6EA0(void *); /* matched callee */
M2C_UNK func_803021B8(s32, void *, M2C_UNK, s32, s32); /* extern */
s32 func_80305E10(M2C_UNK, M2C_UNK, M2C_UNK);       /* extern */
f32 func_80316B10(M2C_UNK, M2C_UNK, void *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
extern s32 D_8032B734;

s32 func_80316198(u8 *arg0, M2C_UNK arg1, M2C_UNK arg2, s32 arg3) {
    s32 arg3_late;
    s32 sp28;
    s32 sp28_entry;
    f32 var_fv0;
    f32 var_fv1;
    u8 temp_v0;
    u8 temp;

    arg3_late = arg3;
    sp28_entry = 0;
    temp = M2C_FIELD(arg0, u8 *, 0xDB8);
    temp_v0 = temp;
    var_fv1 = 0.0f;
    if (temp_v0 != 1) {
        switch ((u32)temp_v0)
        {
case 0: break;

          case 2:
            switch (arg3) {
            case 2:
            case 4:
            case 6:
                var_fv0 = func_80316B10(arg2, arg1, arg0, 0x40400000, arg2, arg1);
                break;
            case 1:
                var_fv0 = func_80316B10(arg2, arg1, arg0, 0x40A00000, arg2, arg1);
                break;
            case 0:
            default:
                var_fv0 = func_80316B10(arg2, arg1, arg0, 0x40E00000, arg2, arg1);
                break;
            }
            goto block_14;
            break;

          case 3:
            if ((arg3_late == 1) || (arg3_late == 0)) {
                var_fv0 = func_80316B10(arg2, arg1, arg0, 0x3F800000, arg2, arg1);
            } else {
                var_fv0 = func_80316B10(arg2, arg1, arg0, 0x40400000, arg2, arg1);
            }
            goto block_14;
            break;
        }
    } else {
        var_fv0 = func_80316B10(arg2, arg1, arg0, 0x41100000, arg2, arg1);
block_14:
        var_fv1 = var_fv0;
    }
    M2C_FIELD(arg0, f32 *, 0x4C) = (f32) (M2C_FIELD(arg0, f32 *, 0x4C) - var_fv1);
    if (M2C_FIELD(arg0, f32 *, 0x4C) < 2.0f) {
        if (M2C_FIELD(arg0, u8 *, 0xDB8) != 4) {
            M2C_FIELD(arg0, u8 *, 0xDBB) = 1;
            M2C_FIELD(arg0, u8 *, 0xDB8) = 4U;
            M2C_FIELD(arg0, u8 *, 0xDB9) = 1;
            M2C_FIELD(arg0, f32 *, 0xDC0) = 4.0f;
            M2C_FIELD(arg0, f32 *, 0xDBC) = 0.0f;
            do { func_802D6EA0(arg0 + 0x1A4); } while (0);
            M2C_FIELD(arg0, f32 *, 0xDD0) = 0.0f;
            sp28 = M2C_FIELD(arg0, s32 *, 0);
            M2C_FIELD(arg0, s32 *, 0) = 0;
            if (M2C_FIELD(arg0, u8 *, 0xDF0) == 0) {
                func_803021B8(D_8032B734 + 0x8F4, arg0 + 0xDE8, 0x31, func_80305E10(0x1F4, 0xFA, 0), 0x38);
                M2C_FIELD(arg0, u8 *, 0xDF0) = 1U;
            }
        }
        M2C_FIELD(arg0, f32 *, 0x4C) = 2.0f;
    }
    return sp28;
}

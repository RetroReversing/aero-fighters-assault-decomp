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

u8 func_80318410(void *); /* matched callee */
s32 func_80319260(void *); /* matched callee */
M2C_UNK func_802AB150(s32, void *);                 /* extern */
M2C_UNK func_802AB584(s32, void *, M2C_UNK);        /* extern */
M2C_UNK func_80309964();                            /* extern */
f32 func_80316B10(u8 *, f32, M2C_UNK, s32, M2C_UNK, f32); /* extern */
extern s32 D_8032B734;
extern f64 D_803475F8;
extern f32 D_80347600;

s32 func_80319024(u8 *arg0, f32 arg1, M2C_UNK arg2, M2C_UNK arg3, u8 arg4) {
    s32 sp24;
    f32 sp20;
    f32 temp_fv0;
    f32 var_fa0;
    f64 temp_fv1;
    void *temp_v0;
    void *temp_v0_2;
    u8 *temp_v1;

    sp24 = 0;
    { if ((M2C_FIELD(arg0, f32 *, 0x50) == 0.0f) && (arg1 > 0.0f)) {
        temp_fv0 = func_80316B10(arg0, arg1, arg2, M2C_FIELD(arg0, s32 *, 0x44), arg2, arg1);
        var_fa0 = temp_fv0;
        if (M2C_FIELD(arg0, s32 *, 0x14) != 5) {
            temp_fv1 = (f64) M2C_FIELD(arg0, f32 *, 0x48) * D_803475F8;
            if (temp_fv1 < (f64) temp_fv0) {
                var_fa0 = (f32) temp_fv1;
            }
        }
        sp20 = var_fa0;
        if ((func_80318410(arg0) == 0) || (func_80319260(arg0) == 0)) {
            M2C_FIELD(arg0, f32 *, 0x4C) = (f32) (M2C_FIELD(arg0, f32 *, 0x4C) - sp20);
        }
        if (arg4 != 0) {
            M2C_FIELD(arg0, f32 *, 0x54) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x50) = 1.0f;
        } else {
            M2C_FIELD(arg0, f32 *, 0x54) = 0.0f;
            M2C_FIELD(arg0, f32 *, 0x50) = 0.0f;
        }
        if (func_80318410(arg0) != 0) {
            func_80309964();
            func_802AB584(D_8032B734, arg0, 0x3DA3D70A);
            temp_v1 = M2C_FIELD(arg0, M2C_UNK **, 0xC);
            { u8 *__fence_temp_v1; do { __fence_temp_v1 = temp_v1; } while (0); temp_v0 = M2C_FIELD(__fence_temp_v1, M2C_UNK **, 0xD8); }
            M2C_FIELD(temp_v0, M2C_UNK (**)(void *, f32), 0xC4)(M2C_FIELD(temp_v0, s16 *, 0xC0) + temp_v1, sp20 * D_80347600);
        }
        do { temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
        if ((M2C_FIELD(temp_v0_2, s32 (**)(void *), 0x94)(M2C_FIELD(temp_v0_2, s16 *, 0x90) + arg0) != 0) && (M2C_FIELD(arg0, u8 *, 0x24) == 0) && (M2C_FIELD(arg0, f32 *, 0x4C) > 0.0f)) {
            func_802AB150(D_8032B734, arg0);
        } } while (0);
    } }
    if (M2C_FIELD(arg0, f32 *, 0x4C) <= 0.0f) {
        sp24 = M2C_FIELD(arg0, s32 *, 0);
        M2C_FIELD(arg0, s32 *, 0) = 0;
    }
    return sp24;
}

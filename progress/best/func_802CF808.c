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

f32 func_8022ADA8(f32, f32);                        /* extern */
f32 func_8022AE1C(f32, f32);                        /* extern */
f32 func_802D054C(f32, f32, f32);                   /* extern */
extern f32 D_80342A40;
extern f32 D_80342A44;

f32 func_802CF808(void *arg0, void *arg1) {
    f32 sp24;
    f32 sp20;
    f32 sp1C;
    f32 sp18;
    f32 temp_fa0;
    f32 temp_fa1;
    f32 temp_fv0;
    f32 temp_fv1;

    temp_fa0 = M2C_FIELD(arg0, f32 *, 0x30) - M2C_FIELD(arg1, f32 *, 0x30);
    temp_fa1 = M2C_FIELD(arg0, f32 *, 0x34) - M2C_FIELD(arg1, f32 *, 0x34);
    sp24 = temp_fa0;
    sp20 = temp_fa1;
    sp1C = M2C_FIELD(arg0, f32 *, 0x38) - M2C_FIELD(arg1, f32 *, 0x38);
    temp_fv0 = func_8022ADA8(temp_fa0, temp_fa1);
    if (temp_fv0 == 0.0f) {
        if (sp1C >= 0.0f) {
            return D_80342A40;
        }
        return D_80342A44;
    }
    sp18 = temp_fv0;
    temp_fv1 = 1.0f / func_802D054C(temp_fa0, temp_fa1, sp1C);
    return func_8022AE1C(sp1C * temp_fv1, temp_fv0 * temp_fv1);
}

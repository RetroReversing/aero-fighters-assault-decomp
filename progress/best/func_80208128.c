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

extern f32 D_80252B10;
extern f32 D_80252B14;

void func_80208128(u8 *arg0, void *arg1) {
    f32 temp_fa0;
    f32 temp_fv0;
    f32 temp_fv1;
    s32 temp_t7;
    s32 var_v1;
    u8 temp_a2;
    void *temp_a0;

    temp_a2 = M2C_FIELD(arg0, u8 *, 0x2A8);
    var_v1 = 0;
    M2C_FIELD(arg1, f32 *, 4) = (f32) D_80252B10;
    M2C_FIELD(arg1, f32 *, 0) = (f32) D_80252B10;
    M2C_FIELD(arg1, f32 *, 0x14) = (f32) D_80252B14;
    M2C_FIELD(arg1, f32 *, 8) = (f32) D_80252B10;
    M2C_FIELD(arg1, f32 *, 0x10) = (f32) D_80252B14;
    M2C_FIELD(arg1, f32 *, 0xC) = (f32) D_80252B14;
    if ((s32) temp_a2 > 0) {
        do {
            temp_t7 = (var_v1 + 1) & 0xFFFF;
            temp_a0 = arg0 + 0x260 + (var_v1 * 0xC);
            temp_fv0 = M2C_FIELD(temp_a0, f32 *, 0);
            temp_fv1 = M2C_FIELD(temp_a0, f32 *, 4);
            temp_fa0 = M2C_FIELD(temp_a0, f32 *, 8);
            if (temp_fv0 < M2C_FIELD(arg1, f32 *, 0)) {
                M2C_FIELD(arg1, f32 *, 0) = temp_fv0;
            }
            if (M2C_FIELD(arg1, f32 *, 0xC) < temp_fv0) {
                M2C_FIELD(arg1, f32 *, 0xC) = temp_fv0;
            }
            if (temp_fv1 < M2C_FIELD(arg1, f32 *, 4)) {
                M2C_FIELD(arg1, f32 *, 4) = temp_fv1;
            }
            if (M2C_FIELD(arg1, f32 *, 0x10) < temp_fv1) {
                M2C_FIELD(arg1, f32 *, 0x10) = temp_fv1;
            }
            if (temp_fa0 < M2C_FIELD(arg1, f32 *, 8)) {
                M2C_FIELD(arg1, f32 *, 8) = temp_fa0;
            }
            if (M2C_FIELD(arg1, f32 *, 0x14) < temp_fa0) {
                M2C_FIELD(arg1, f32 *, 0x14) = temp_fa0;
            }
            var_v1 = temp_t7;
        } while (temp_t7 < (s32) temp_a2);
    }
}

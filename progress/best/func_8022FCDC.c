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

M2C_UNK func_80228F38(f32, void *, s32, s32, s32);  /* extern */
M2C_UNK func_8022A210(f32, M2C_UNK, void *, f32, f32, f32); /* extern */
void *func_8022FB4C();                              /* extern */
extern void *D_8024E710;

void func_8022FCDC(s32 arg0, s32 arg1, void *arg2) {
    u8 sp[256];
    s32 subroutine_arg2;
    s32 subroutine_arg3;
    void *sp6C;
    f32 sp64;
    f32 sp5C;
    s32 sp58;
    f32 temp_fa0;
    f32 temp_fv0;
    f32 var_fv1;
    s32 temp_t4;
    void *temp_t6;
    void *temp_v0;
    void *temp_v0_2;

    temp_v0 = func_8022FB4C();
    if (temp_v0 != NULL) {
        temp_t4 = arg1 << 6;
        temp_t6 = M2C_FIELD(temp_v0, s32 *, 4) + temp_t4;
        temp_fa0 = M2C_FIELD(*(s32 *)(M2C_FIELD(D_8024E710, s32 *, 0x24) + (((u32) (arg0 & 0xFFF000) >> 0xC) * 4)), f32 *, 0x2C);
        M2C_MEMCPY_ALIGNED(sp + 8, temp_t6, 0x3C);
        M2C_FIELD((sp + 0x3C), s32 *, 8) = (s32) M2C_FIELD(temp_t6, s32 *, 0x3C);
        sp5C = temp_fa0;
        sp58 = temp_t4;
        sp6C = temp_v0;
        func_80228F38(temp_fa0, arg2, temp_t4, subroutine_arg2, subroutine_arg3);
        temp_v0_2 = *(s32 *)(M2C_FIELD(D_8024E710, s32 *, 0x1C) + (M2C_FIELD(temp_v0, u16 *, 0) * 4));
        if (temp_v0_2 != NULL) {
            if (temp_t4 == 0) {
                temp_fv0 = M2C_FIELD(temp_v0_2, f32 *, 0x20) / temp_fa0;
                var_fv1 = 1.0f / temp_fa0;
                if (temp_fv0 != 1.0f) {
                    sp64 = var_fv1;
                    func_8022A210(temp_fa0, 0x3F800000, arg2, temp_fv0, temp_fv0, temp_fv0);
                }
            } else {
                var_fv1 = 1.0f / M2C_FIELD(temp_v0_2, f32 *, 0x20);
            }
            M2C_FIELD(arg2, f32 *, 0x30) = (f32) (M2C_FIELD(arg2, f32 *, 0x30) * var_fv1);
            M2C_FIELD(arg2, f32 *, 0x34) = (f32) (M2C_FIELD(arg2, f32 *, 0x34) * var_fv1);
            M2C_FIELD(arg2, f32 *, 0x38) = (f32) (M2C_FIELD(arg2, f32 *, 0x38) * var_fv1);
        }
    }
}

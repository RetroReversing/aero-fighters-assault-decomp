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

void copy_matrix(void *, void *); /* matched callee */
void func_8022A0D0(void *, f32, f32, f32); /* matched callee */
M2C_UNK func_80205C7C(M2C_UNK, M2C_UNK, f32, f32, f32, f32, f32, f32); /* extern */
f32 func_802CF808(M2C_UNK *, void *);               /* extern */
M2C_UNK func_802D0154(void *, f32, M2C_UNK);        /* extern */
extern f32 D_80341FA4;
extern f32 D_80341FA8;
extern f32 D_80341FAC;
extern f32 D_80341FB0;
extern f32 D_80341FB4;
extern f32 D_80341FB8;

typedef struct {
    char pad0[0x20];
    f32 m20;
    char pad24[0x9590];
    u8 m95B4;
} Rec_func_802C8E54_arg0;

void func_802C8E54(void *arg0, void *arg1, f32 arg2) {
    M2C_UNK sp40;
    f32 temp_fv0;
    f32 temp_fv1;

    copy_matrix(&sp40, arg1);
    func_8022A0D0(arg1, 0.0f, arg2, 8.0f);
    temp_fv1 = (((Rec_func_802C8E54_arg0 *) arg0)->m20);
    temp_fv0 = temp_fv1 * temp_fv1;
    func_8022A0D0(arg1, 0.0f, temp_fv0 * -100.0f, temp_fv0 * 10.0f);
    func_802D0154(arg1, func_802CF808(&sp40, arg1) + D_80341FA4, 0x78);
    if (((((Rec_func_802C8E54_arg0 *) arg0)->m95B4) == 0) && ((((Rec_func_802C8E54_arg0 *) arg0)->m20) < D_80341FA8)) {
        (((Rec_func_802C8E54_arg0 *) arg0)->m95B4) = 1U;
        func_80205C7C(0x41200000, 0, D_80341FAC * 10.0f, D_80341FB0 * 10.0f, D_80341FB4 * 10.0f, D_80341FB8 * 10.0f, 10.0f, 2000.0f);
    }
}

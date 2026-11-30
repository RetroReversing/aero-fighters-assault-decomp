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

void func_802AA418(void *, s32, s32); /* matched callee */
f32 func_80318348(void *); /* matched callee */
M2C_UNK func_802FFDC0(s32);                         /* extern */

typedef struct {
    char pad0[0x14];
    void *m14;
    char pad18[0x9AE8];
    f32 m9B00;
    f32 m9B04;
} Rec_func_802FD654_arg0;

void func_802FD654(u8 *arg0) {
    s32 sp18;
    f32 temp_fv0;
    s32 temp_a0;

    temp_a0 = arg0 + 0x70;
    sp18 = temp_a0;
    func_802FFDC0(temp_a0);
    func_802AA418((((Rec_func_802FD654_arg0 *) arg0)->m14), sp18, 0);
    temp_fv0 = func_80318348((void *) temp_a0);
    (((Rec_func_802FD654_arg0 *) arg0)->m9B00) = temp_fv0;
    (((Rec_func_802FD654_arg0 *) arg0)->m9B04) = (f32) (temp_fv0 - 100.0f);
}

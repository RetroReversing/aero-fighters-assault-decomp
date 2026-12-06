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

void func_8022A0D0(void *, f32, f32, f32); /* matched callee */
void * func_802AAE40(s32, s32, s32, s32, f32, f32, s32, s32, s32); /* matched callee */
M2C_UNK func_802C5150(f32, M2C_UNK *);              /* extern */
M2C_UNK func_802CF948(M2C_UNK *);                   /* extern */
M2C_UNK func_802E9710(void *, M2C_UNK);             /* extern */

s32 func_802C2DF8(void *arg0, f32 arg1, M2C_UNK arg2) {
    M2C_UNK sp40;
    void *temp_v0;

    M2C_FIELD(arg0, s32 *, 0x18C) = (s32) (M2C_FIELD(arg0, s32 *, 0x18C) - 1);
    M2C_FIELD(arg0, f32 *, 0xF4) = arg1;
    func_802C5150(arg1, &sp40);
    func_802CF948(&sp40);
    func_8022A0D0(&sp40, 0.0f, 0.0f, -1.0f);
    temp_v0 = func_802AAE40(M2C_FIELD(arg0, s32 *, 0), (s32) &sp40, 0x44098000, 0x3F800000, 1.0f, 2.0f, M2C_FIELD(arg0, s32 *, 0x8C), 0x18, 3);
    if (temp_v0 != NULL) {
        func_802E9710(temp_v0, 0x65);
    }
    return 1;
}

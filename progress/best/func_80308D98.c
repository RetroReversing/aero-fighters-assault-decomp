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

void func_802C578C(void *, f32); /* matched callee */
void func_802C5798(void *, f32); /* matched callee */
void func_802C57A4(void *, f32); /* matched callee */
void func_802C57CC(void *, f32); /* matched callee */
void math_mtx4Identity(float *); /* matched callee */
M2C_UNK func_8022A0D0(f32 *, M2C_UNK, M2C_UNK, M2C_UNK); /* extern */
M2C_UNK func_802C49A0(void *, M2C_UNK, f32 *, M2C_UNK); /* extern */

void func_80308D98(s32 arg0) {
int *__repair_home0 = &arg0;

    f32 sp28;
    void *temp_s0;

    math_mtx4Identity(&sp28);
    func_8022A0D0(&sp28, 0, 0x42200000, 0x41200000);
    temp_s0 = (*__repair_home0) + 0x2F0;
    func_802C49A0(temp_s0, 0x30, &sp28, 5);
    func_802C578C(temp_s0, 180.0f);
    func_802C5798(temp_s0, 90.0f);
    func_802C57A4(temp_s0, 0.0f);
    func_802C57CC(temp_s0, 60.0f);
}

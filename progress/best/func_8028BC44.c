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

void func_80318BFC(void *, unsigned short); /* matched callee */
M2C_UNK func_8021BAE0(s32);                         /* extern */

void func_8028BC44(void *arg0, u8 arg1) {
    s32 temp_a0;
    s32 temp_a0_2;

    func_80318BFC(arg0, (u16) arg1);
    if (arg1 == 0) {
        temp_a0 = M2C_FIELD(arg0, s32 *, 4);
        if (temp_a0 != 0xFFFF) {
            func_8021BAE0(temp_a0);
            M2C_FIELD(arg0, s32 *, 4) = 0xFFFF;
        }
        temp_a0_2 = M2C_FIELD(arg0, s32 *, 0x2D4);
        if (temp_a0_2 != 0xFFFF) {
            func_8021BAE0(temp_a0_2);
            M2C_FIELD(arg0, s32 *, 0x2D4) = 0xFFFF;
        }
    }
}

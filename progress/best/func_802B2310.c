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
void func_802B21A4(void *, s32, f32, f32, f32); /* matched callee */
M2C_UNK func_802B1DE8(void *);                      /* extern */
M2C_UNK func_80318C1C(void *, M2C_UNK);             /* extern */

void func_802B2310(u8 *arg0) {
    void *temp_s0;

    temp_s0 = arg0 + 0x70;
    func_802B1DE8(temp_s0);
    func_80318C1C(temp_s0, 0);
    func_802B21A4(temp_s0, 0, 0.0f, 0.0f, 125.0f);
    func_802B21A4(temp_s0, 1, 0.0f, 2000.0f, -350.0f);
    func_802B21A4(temp_s0, 2, 0.0f, 3500.0f, -2000.0f);
    func_802AA418(M2C_FIELD(arg0, M2C_UNK **, 0x14), (s32) temp_s0, 0);
}

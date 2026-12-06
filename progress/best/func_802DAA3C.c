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

void func_8022ADA8(f32, f32); /* matched callee */
void *func_802AEDD4(s32, M2C_UNK);                  /* extern */
M2C_UNK func_802DA1B0(void *);                      /* extern */
extern s32 D_8032AA74;

void func_802DAA3C(u8 *arg0) {
    s32 sp6C;
    s32 sp70;
    f32 unset_f0;
    u8 sp3C[0x30];
    s32 temp_t0;
    s32 var_s0;
    u8 *temp_v0;
    void *temp_v1;

    temp_v0 = func_802AEDD4(D_8032AA74, 1);
    temp_v1 = M2C_FIELD(temp_v0, M2C_UNK **, 0x1A0);
    M2C_FIELD(temp_v1, M2C_UNK (**)(void *, M2C_UNK *), 0x64)(M2C_FIELD(temp_v1, s16 *, 0x60) + temp_v0, sp3C);
    func_8022ADA8(M2C_FIELD(arg0, f32 *, 8) - sp6C, M2C_FIELD(arg0, f32 *, 0xC) - sp70);
    if (!(unset_f0 >= 1000.0f)) {
        s32 temp;
        temp = (s32) M2C_FIELD(arg0, u8 *, 0);
        var_s0 = 0;
        if (temp > 0) {
            do {
                func_802DA1B0(arg0 + (var_s0 * 0x90) + 0x14);
                temp_t0 = (var_s0 + 1) & 0xFF;
                var_s0 = temp_t0;
            } while (temp_t0 < (s32) M2C_FIELD(arg0, u8 *, 0));
        }
    }
}

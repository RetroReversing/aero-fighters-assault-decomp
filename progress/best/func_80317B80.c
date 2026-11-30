/* machine draft (m2c) for ido-7.1 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul -woff 649,838,712, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_80317B80(u8 *arg0_in, f32 arg1, f32 arg2) {
  u8 * arg0;
    void *temp_v0;
    void *temp_v0_2;
    void *temp_v0_3;
  arg0 = arg0_in;
  arg0_in = 0;

    if (M2C_FIELD(arg0, u8 *, 0x1D) != 0) {
        temp_v0 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v0, M2C_UNK (**)(f32, f32, void *, f32, f32, void *), 0x2C)(arg1, arg2, M2C_FIELD(temp_v0, s16 *, 0x28) + arg0, arg1, arg2, arg0);
        return;
    }
    if ((M2C_FIELD(arg0, s32 *, 0xD8) != 0) || (temp_v0_2 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0), (M2C_FIELD(temp_v0_2, s32 (**)(f32, f32, void *, void *), 0x94)(arg1, arg2, M2C_FIELD(temp_v0_2, s16 *, 0x90) + arg0, arg0) == 0))) {
        temp_v0_3 = M2C_FIELD(arg0, M2C_UNK **, 0x1A0);
        M2C_FIELD(temp_v0_3, M2C_UNK (**)(f32, f32, void *, f32, f32, void *), 0x24)(arg1, arg2, M2C_FIELD(temp_v0_3, s16 *, 0x20) + arg0, arg1, arg2, arg0);
    }
}

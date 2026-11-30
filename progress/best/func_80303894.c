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

M2C_UNK func_80205640(u8);                          /* extern */
M2C_UNK func_80205708();                            /* extern */
M2C_UNK func_802057FC();                            /* extern */

void func_80303894(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    u32 temp_t6;

    temp_t6 = arg3 & 0xFF;
    switch (temp_t6) {
    case 0:
        if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
            func_802057FC();
        }
        M2C_FIELD(arg0, u8 *, 0x10) = 1U;
        M2C_FIELD(arg0, f32 *, 0xC) = 0.0f;
        func_80205640(M2C_FIELD(arg0, u8 *, 4));
        func_80205708();
        break;
    case 1:
        if (M2C_FIELD(arg0, u8 *, 0x10) != 0) {
            func_802057FC();
            M2C_FIELD(arg0, u8 *, 0x10) = 0U;
            M2C_FIELD(arg0, f32 *, 0xC) = 0.0f;
            M2C_FIELD(arg0, f32 *, 8) = 0.0f;
        }
        break;
    case 3:
        M2C_FIELD(arg0, f32 *, 0xC) = 0.5f;
        if (M2C_FIELD(arg0, u8 *, 0x10) == 0) {
            M2C_FIELD(arg0, f32 *, 8) = 0.0f;
            func_80205640(M2C_FIELD(arg0, u8 *, 4));
            func_80205708();
            M2C_FIELD(arg0, u8 *, 0x10) = 1U;
        }
        break;
    case 2:
        M2C_FIELD(arg0, f32 *, 0xC) = -0.5f;
        break;
    }
}

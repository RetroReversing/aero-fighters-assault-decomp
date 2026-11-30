/* Partial candidate from function #141733920819 in project #33; rechecked locally. */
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

void func_8022B780(s8 *arg0, u8 arg1, u32 arg2_in) {
  u32 arg2;
    s8 *var_v1;
    u32 var_v0;
    u8 temp;

    var_v0 = 0;
  arg2 = arg2_in;
  arg2_in = 0;
    if (arg2 != 0) {
        var_v1 = arg0;
        do {
            var_v0 += 1;
            temp = arg1;
            *var_v1 = temp;
            var_v1 += 1;
        } while (var_v0 < arg2);
    }
}

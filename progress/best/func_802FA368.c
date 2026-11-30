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

M2C_UNK func_80231A24(M2C_UNK *, s16, void *);      /* extern */
M2C_UNK func_802F9214(s32);                         /* extern */
extern M2C_UNK D_80328E3C;

void func_802FA368(u8 *arg0, s16 arg1) {
    s32 var_v0;
    u8 *var_v1;
    u8 *temp;

    var_v1 = arg0;
    var_v0 = 0;
loop_1:
    if (arg1 == M2C_FIELD(var_v1, s16 *, 8)) {
      s32 sp1C;
        sp1C = var_v0;
        func_80231A24(&D_80328E3C, arg1, arg0);
        temp = arg0 + (var_v0 * 4);
        func_802F9214(*temp);
        return;
    }
    var_v0 += 1;
    var_v1 += 2;
    if (var_v0 == 2) {
        return;
    }
    goto loop_1;
}

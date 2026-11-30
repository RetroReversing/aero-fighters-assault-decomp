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

f64 func_80207130(M2C_UNK);                         /* extern */
M2C_UNK func_80231A24(M2C_UNK *, s16, s16, void *); /* extern */
f32 func_802F91CC(s32, s16, s16, void *);           /* extern */
extern M2C_UNK D_80328E04;

f32 func_802FA2B8(u8 *arg0, s16 arg1) {
    s32 __repair_unused_frame_0;
    s32 __repair_unused_frame_1;
    f32 sp1C;
    s16 var_a2;
    s16 var_v0;
    u8 *var_v1;

    var_v1 = arg0;
    var_a2 = -1;
    var_v0 = 0;
loop_1:
    if (arg1 == M2C_FIELD(var_v1, s16 *, 8)) {
        var_a2 = var_v0;
    } else {
        var_v0 += 1;
        var_v1 += 2;
        if (var_v0 != 2) {
            goto loop_1;
        }
    }
    if (var_a2 == -1) {
        func_80231A24(&D_80328E04, arg1, var_a2, arg0);
        return -1.0f;
    }
    sp1C = func_802F91CC(*(arg0 + (var_a2 * 4)), arg1, var_a2, arg0);
    return (f32) (func_80207130(0) - (f64) sp1C);
}

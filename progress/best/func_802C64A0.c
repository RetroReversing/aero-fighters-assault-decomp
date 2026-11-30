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

M2C_UNK func_802C6574(void **);            /* extern */

void func_802C64A0(void **arg0) {
    void *temp_v0;
    u8 *var_v1;

    var_v1 = *arg0;
    if (var_v1 != NULL) {
loop_1:
        temp_v0 = M2C_FIELD(var_v1, M2C_UNK **, 8);
        if (((s32)temp_v0 != (s32)NULL) && ((s32)var_v1 != (s32)M2C_FIELD(temp_v0, s32 *, 0xC))) {
            func_802C6574(arg0);
            return;
        }
        if ((temp_v0 != NULL) && ((var_v1 + M2C_FIELD(var_v1, s32 *, 4) + 0x10) != temp_v0)) {
            func_802C6574(arg0);
            return;
        }
        if ((temp_v0 != NULL) && (M2C_FIELD(var_v1, s16 *, 2) != 0) && (M2C_FIELD(temp_v0, s16 *, 2) != 0)) {
            func_802C6574(arg0);
            return;
        }
        if (M2C_FIELD(var_v1, s16 *, 0) != 0x7373) {
            func_802C6574(arg0);
            return;
        }
        var_v1 = temp_v0;
        if (temp_v0 == NULL) {

        } else {
            goto loop_1;
        }
    }
}

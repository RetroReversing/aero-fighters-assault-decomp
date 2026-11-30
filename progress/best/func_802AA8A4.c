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

void *func_802A2FF0(void *, void *, M2C_UNK, void *, M2C_UNK *); /* extern */
M2C_UNK func_802B33C8(void *, M2C_UNK);             /* extern */
M2C_UNK func_802B344C(void *, M2C_UNK *);           /* extern */
f32 func_802CF8D4(M2C_UNK *, M2C_UNK);              /* extern */
extern M2C_UNK D_80326154;

void *func_802AA8A4(u8 *arg0, M2C_UNK arg1) {
    M2C_UNK sp54;
    s32 var_s0;
    u8 var_v1;
    void *temp_a0;
    void *temp_v0;
    u8 *var_s1;

    var_v1 = M2C_FIELD(arg0, u8 *, 0x67A8);
    var_s0 = 0;
    if ((s32) var_v1 > 0) {
        var_s1 = arg0;
loop_2:
        temp_a0 = M2C_FIELD(var_s1, M2C_UNK **, 0x6794);
        if ((temp_a0 != NULL) && (M2C_FIELD(temp_a0, u8 *, 0x1E1) == 1)) {
            func_802B344C(temp_a0, &sp54);
            if (func_802CF8D4(&sp54, arg1) < 30.0f) {
                return NULL;
            }
            var_v1 = M2C_FIELD(arg0, u8 *, 0x67A8);
            goto block_7;
        }
block_7:
        var_s0 += 1;
        var_s1 += 4;
        if (var_s0 >= (s32) var_v1) {
            goto block_8;
        }
        goto loop_2;
    }
block_8:
    temp_v0 = func_802A2FF0(arg0 + 0x6794, arg0 + 0x67A8, 5, arg0 + 0x67A9, &D_80326154);
    if (temp_v0 != NULL) {
        func_802B33C8(temp_v0, arg1);
        M2C_FIELD(temp_v0, s16 *, 0x1E0) = 1;
    }
    return temp_v0;
}

#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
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

void *func_802A2750(void *, void *, M2C_UNK, void *, M2C_UNK *); /* extern */
f32 func_802CF8D4(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK func_80320398(void *, M2C_UNK);             /* extern */
M2C_UNK func_80320498(void *, M2C_UNK *);           /* extern */
extern M2C_UNK D_80326198;

void *func_802AAB50(u8 *arg0, M2C_UNK arg1) {
    char sp54[0x4C];
    s32 var_s0;
    void *temp_a0;
    void *temp_v0;
    u8 *var_s1;

    var_s0 = 0;
    var_s1 = arg0;
loop_1:
    temp_a0 = M2C_FIELD(var_s1, M2C_UNK **, 0x6834);
    if ((temp_a0 != NULL) && (M2C_FIELD(temp_a0, u8 *, 0x30D) != 0)) {
        func_80320498(temp_a0, sp54);
        if (func_802CF8D4(sp54, arg1) < 30.0f) {
            return NULL;
        }
    }
    var_s0 += 4;
    var_s1 += 4;
    if (var_s0 == 0x1C) {
        temp_v0 = func_802A2750(arg0 + 0x6834, arg0 + 0x6850, 7, arg0 + 0x6851, &D_80326198);
        if (temp_v0 != NULL) {
            func_80320398(temp_v0, arg1);
            M2C_FIELD(temp_v0, s16 *, 0x30C) = 1;
        }
        return temp_v0;
    }
    goto loop_1;
}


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

M2C_UNK func_802001AC(); /* extern */
M2C_UNK resetSoundSlot(void *, s32);                 /* extern */
M2C_UNK math_mtx4Identity(void *);                  /* extern */
extern M2C_UNK D_80348B50;

void func_80301F1C(u8 *arg0) {
    M2C_UNK var_s0_2;
    s32 temp_t6;
    s32 var_s0;

    var_s0 = 0;
    do {
        resetSoundSlot(arg0, var_s0);
        temp_t6 = (var_s0 + 1) & 0xFF;
        var_s0 = temp_t6;
        temp_t6 = var_s0;
    } while (temp_t6 < 0xFF);
    M2C_FIELD(arg0, u8 *, 0x2020) = 0xFF;
    math_mtx4Identity(arg0 + 0x1FE0);
    if (M2C_FIELD(&D_80348B50, u8 *, 0x4E) == 0) {
        var_s0_2 = 2;
    } else if (M2C_FIELD(&D_80348B50, u8 *, 0x4E) == 1) {
        var_s0_2 = 1;
    } else {
        var_s0_2 = 2;
        if (M2C_FIELD(&D_80348B50, u8 *, 0x4E) != 0) {
            M2C_FIELD(&D_80348B50, u8 *, 0x4E) = 0U;
            func_802001AC(0, 8, 2, 0);
        }
    }
    func_802001AC(0, 8, var_s0_2, 1, 0.75, 0);
}


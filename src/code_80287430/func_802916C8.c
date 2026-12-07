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

M2C_UNK copy_matrix(s32, s32);                    /* extern */
M2C_UNK math_mtx4Identity(s32);                         /* extern */

void func_802916C8(s32 arg0, s32 arg1) {
    s32 temp_a0;
    s32 sp1C;


    temp_a0 = arg0 + 0x10;
    sp1C = temp_a0;
    math_mtx4Identity(temp_a0);
    copy_matrix(temp_a0, arg1);
}


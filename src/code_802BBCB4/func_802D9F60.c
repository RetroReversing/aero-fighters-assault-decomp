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

M2C_UNK getEntityPartMatrix(s32, M2C_UNK, M2C_UNK *);     /* extern */
M2C_UNK copy_matrix(M2C_UNK *, s32);              /* extern */
M2C_UNK mtxRotateAxis(M2C_UNK *, s32, M2C_UNK);     /* extern */

void func_802D9F60(u8 *arg0) {
    char sp18[0x40];

    copy_matrix(sp18, arg0 + 0x2C);
    mtxRotateAxis(sp18, M2C_FIELD(arg0, s32 *, 0x10), 0x7A);
    mtxRotateAxis(sp18, M2C_FIELD(arg0, s32 *, 0x14), 0x79);
    getEntityPartMatrix(M2C_FIELD(arg0, s32 *, 0x28), 0, sp18);
}


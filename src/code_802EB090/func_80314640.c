#include "decompdecomp_sync_012f82423897b01ea5e3.h"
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

M2C_UNK uvDobjGetPosm(s32, s32, M2C_UNK *);         /* extern */
M2C_UNK math_mtx4Identity(M2C_UNK *);                   /* extern */
M2C_UNK math_mtx4Mult(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */

/* Sets outMtx to the identity, then multiplies it by the posm of each of count dobjs starting at firstId, in order. */ void func_80314640(void *dobjSet, M2C_UNK *outMtx, s32 firstId, s32 count) {
int *__repair_home2 = &firstId;

    s32 posm[15];
    s32 i;
    s32 id;

    math_mtx4Identity(outMtx);
    math_mtx4Identity(posm);
    i = 0;
    if (count > 0) {
        id = (*__repair_home2);
        do {
            uvDobjGetPosm(M2C_FIELD(dobjSet, s32 *, 4), id, posm);
            math_mtx4Mult(outMtx, outMtx, posm);
            i += 1;
            id += 1;
        } while (i != count);
    }
}


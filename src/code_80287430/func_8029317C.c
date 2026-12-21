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

s32 SystemHeap_Free();
s32 destroyBaseObj();
extern char D_8033F3B0[];

/* Resets the object's handler table to the default, destroys its base state and frees the block when flag bit 0 is set. */ /* Clears the object's handler table, destroys its base state and frees the block when flag bit 0 is set. */ void func_8029317C(void *obj, s32 flags) {
    if (obj != NULL) {
        M2C_FIELD(obj, s32 **, 0x6C) = D_8033F3B0;
        destroyBaseObj(obj, 0);
        if (flags & 1) {
            SystemHeap_Free(obj);
        }
    }
}


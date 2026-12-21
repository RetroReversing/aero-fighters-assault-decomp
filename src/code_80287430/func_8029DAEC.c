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
s32 releaseBlockSubObjAndFree();

/* If block is non-null, calls releaseBlockSubObjAndFree(block, 2) to release its contents, then frees the block with SystemHeap_Free when flags bit 0 is set. */ void func_8029DAEC(s32 block, s32 flags) {
    if (block != 0) {
        releaseBlockSubObjAndFree(block, 2);
        if (flags & 1) {
            SystemHeap_Free(block);
        }
    }
}


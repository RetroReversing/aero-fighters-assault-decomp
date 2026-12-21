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

M2C_UNK SystemHeap_Free(void *);
M2C_UNK func_80320CB0();
extern M2C_UNK gSubObjBlockVtable;

/* Destroys a sub-object block: switches it to gSubObjBlockVtable, runs the common teardown, and frees the block when freeFlags bit 0 is set. */
void func_80320C08(void *block, s32 freeFlags) {
    if (block != NULL) {
        M2C_FIELD(block, M2C_UNK **, 0x7C) = &gSubObjBlockVtable;
        func_80320CB0();
        if (freeFlags & 1) {
            SystemHeap_Free(block);
        }
    }
}


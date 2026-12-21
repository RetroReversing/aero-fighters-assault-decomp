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
s32 baseObjDtor();
extern char gTurretPartVtable[];

/* Releases a turret part object: points its vtable at gTurretPartVtable, runs the base destructor, and frees the block when bit 0 of freeFlags is set. */ void func_802D6644(void *obj, s32 freeFlags) {
    if (obj != NULL) {
        M2C_FIELD(obj, s32 **, 0xD8) = gTurretPartVtable;
        baseObjDtor(obj, 0);
        if (freeFlags & 1) {
            SystemHeap_Free(obj);
        }
    }
}


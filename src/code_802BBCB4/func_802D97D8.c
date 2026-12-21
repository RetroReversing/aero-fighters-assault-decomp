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

M2C_UNK destroySubObject(void *, M2C_UNK);             /* extern */
M2C_UNK SystemHeap_Free(void *);                      /* extern */
M2C_UNK SystemHeap_RunBlockFunc1Reverse(void *, M2C_UNK, M2C_UNK, M2C_UNK (*)(void *, M2C_UNK), s32, s32); /* extern */
M2C_UNK releaseSubPartObj(void *, M2C_UNK);             /* extern */
M2C_UNK freeObjDrawIds();                            /* extern */
M2C_UNK teardownObjBase(void *, M2C_UNK);             /* extern */
extern M2C_UNK gObjectDestroyVtable;

/* Tears down an object's sub-objects and resets its vtable to the destroy table; frees the object itself when flags bit 0 is set. */ void func_802D97D8(u8 *obj, s32 flags) {
    if (obj != NULL) {
        M2C_FIELD(obj, M2C_UNK **, 0x1A0) = &gObjectDestroyVtable;
        freeObjDrawIds();
        destroySubObject(obj + 0x740, 2);
        SystemHeap_RunBlockFunc1Reverse(obj + 0x284, 3, 0x194, destroySubObject, 0, 0);
        releaseSubPartObj(obj + 0x1A4, 2);
        teardownObjBase(obj, 0);
        if (flags & 1) {
            SystemHeap_Free(obj);
        }
    }
}


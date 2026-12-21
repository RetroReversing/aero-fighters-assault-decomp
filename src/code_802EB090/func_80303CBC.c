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

M2C_UNK SystemHeap_Free(void *);                      /* extern */
M2C_UNK destroyBaseObj(void *, M2C_UNK);             /* extern */
M2C_UNK destroyActorObj(void *, M2C_UNK);             /* extern */
M2C_UNK destroyOwnedSubObjAndFree(void *, M2C_UNK);             /* extern */
extern M2C_UNK craftObjVtable;

/* Tears down a craft object: clears its vtable, frees its sub-object and embedded actor, then frees the craft block when bit 0 of flags is set. */ void func_80303CBC(u8 *craft, s32 flags) {
    void *subObj;

    if (craft != NULL) {
        subObj = M2C_FIELD(craft, M2C_UNK **, 0x14C0);
        M2C_FIELD(craft, M2C_UNK **, 0x6C) = &craftObjVtable;
        M2C_FIELD(subObj, M2C_UNK (**)(void *, f32), 0x54)(M2C_FIELD(subObj, s16 *, 0x50) + craft + 0x1410, 0.0f);
        destroyOwnedSubObjAndFree(craft + 0x1410, 2);
        destroyActorObj(craft + 0x70, 2);
        destroyBaseObj(craft, 0);
        if (flags & 1) {
            SystemHeap_Free(craft);
        }
    }
}


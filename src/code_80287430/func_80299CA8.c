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

M2C_UNK clearObjectLists(s32);                         /* extern */
M2C_UNK SystemHeap_Free(void *);                      /* extern */
M2C_UNK SystemHeap_RunBlockFunc1Reverse(void *, M2C_UNK, M2C_UNK, M2C_UNK *, s32, s32); /* extern */
M2C_UNK destroyVehicleSetBlocks(void *, M2C_UNK);             /* extern */
M2C_UNK destroyBaseObj(void *, M2C_UNK);             /* extern */
extern M2C_UNK vehicleSetVtable;
extern M2C_UNK destroyVehicle;

/* Tears down a vehicle set: resets its vtable, clears its object lists, destroys its vehicle array and sub-object, and frees the block when freeFlags bit 0 is set. */ void func_80299CA8(u8 *set, s32 freeFlags) {
    if (set != NULL) {
        M2C_FIELD(set, M2C_UNK **, 0x6C) = &vehicleSetVtable;
        clearObjectLists(M2C_FIELD(set, s32 *, 0x14));
        destroyVehicleSetBlocks(set + 0x4004, 2);
        SystemHeap_RunBlockFunc1Reverse(set + 0x70, 3, 0x152C, &destroyVehicle, 0, 0);
        destroyBaseObj(set, 0);
        if (freeFlags & 1) {
            SystemHeap_Free(set);
        }
    }
}


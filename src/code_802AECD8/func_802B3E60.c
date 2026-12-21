#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern s32 gVehicleBaseVtable;
void freeVehicleDobjId(void *);
void destroySubObject(s32, s32);
void destroyLinkedObject(void *, s32);
void teardownObjBase(void *, s32);
void SystemHeap_Free(s32);

/* Destroys a vehicle's base object: clears its vtable, tears down its sub-objects and linked object, and frees the block when freeFlags bit 0 is set. */ void func_802B3E60(void *vehicle, s32 freeFlags) {
    if (vehicle != NULL) {
        *(s32 **)((s8 *)vehicle + 0x1A0) = &gVehicleBaseVtable;
        freeVehicleDobjId(vehicle);
        destroySubObject((s32)((s8 *)vehicle + 0x4F8), 2);
        destroySubObject((s32)((s8 *)vehicle + 0x364), 2);
        destroyLinkedObject((void *)((s8 *)vehicle + 0x1A4), 2);
        teardownObjBase(vehicle, 0);
        if (freeFlags & 1) {
            SystemHeap_Free((s32)vehicle);
        }
    }
}


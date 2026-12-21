#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* identical to destroyVehicleBase (matched), with its names changed by decompdecomp */
extern s32 gVehiclePartVtable;
void freeVehiclePartDobjId(void *);
void destroySubObject(s32, s32);
void destroyLinkedObject(void *, s32);
void teardownObjBase(void *, s32);
void SystemHeap_Free(s32);

/* Destructor for a vehicle part: points it at gVehiclePartVtable, releases its three sub-objects and linked object, runs the base teardown, and frees the block when flags bit 0 is set. */ void func_8030D2D0(void *part, s32 flags) {
    if (part != NULL) {
        *(s32 **)((s8 *)part + 0x1A0) = &gVehiclePartVtable;
        freeVehiclePartDobjId(part);
        destroySubObject((s32)((s8 *)part + 0x4F8), 2);
        destroySubObject((s32)((s8 *)part + 0x364), 2);
        destroyLinkedObject((void *)((s8 *)part + 0x1A4), 2);
        teardownObjBase(part, 0);
        if (flags & 1) {
            SystemHeap_Free((s32)part);
        }
    }
}


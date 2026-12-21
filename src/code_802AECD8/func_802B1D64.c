#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* adapted from similar verified C in destroyVehiclePart in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
/* identical to destroyVehicleBase (matched), with its names changed by decompdecomp */
extern s32 D_80341000;
void releaseObjDobjState(void *);
void destroySubObj(s32, s32);
void destroyLinkedObject(void *, s32);
void teardownObjBase(void *, s32);
void SystemHeap_Free(s32);

/* Tears down an object and its sub-objects; frees the object itself when flags bit 0 is set. */ void func_802B1D64(void *obj, s32 flags) {
    if (obj != NULL) {
        *(s32 **)((s8 *)obj + 0x1A0) = &D_80341000;
        releaseObjDobjState(obj);
        destroySubObj((s32)((s8 *)obj + 1112), 2);
        destroySubObj((s32)((s8 *)obj + 872), 2);
        destroyLinkedObject((void *)((s8 *)obj + 0x1A4), 2);
        teardownObjBase(obj, 0);
        if (flags & 1) {
            SystemHeap_Free((s32)obj);
        }
    }
}


#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 initActorBase(void *);
extern s32 gVehicleSubObjVtable;

/* Initializes a 0xF8-byte vehicle sub-object: uses obj if given, otherwise allocates one. Runs the base actor init, then installs gVehicleSubObjVtable at +0xD8. Returns the object, or NULL if the allocation failed. */
void *func_802D50C0(void *obj)
{
    if ((obj != NULL) || (obj = SystemHeap_Malloc(0xF8))) {
        initActorBase(obj);
        *((s32 **)((char *)obj + 0xD8)) = &gVehicleSubObjVtable;
    }
    return obj;
}


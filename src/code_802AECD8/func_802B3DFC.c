#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* adapted from similar verified C in allocInitVehiclePart in AERO FIGHTERS ASSAUL (matched), with its names changed by decompdecomp */
extern s32 gVehicleBaseVtable;

s32 initObjectBase(void *obj);
void *SystemHeap_Malloc(s32 size);
s32 initActorSubObject(void *obj);
s32 initSubObjectSlot(void *obj);

/* Initialises a vehicle object, allocating a 1696-byte one from the system heap when obj is NULL. Sets the vehicle vtable and initialises the base object and the two sub-object slots. Returns the object. */
void *func_802B3DFC(void *obj)
{
    if ((obj != NULL) || ((obj = SystemHeap_Malloc(1696)) != NULL)) {
        initObjectBase(obj);
        *((s32 **)((s8 *)obj + 0x1A0)) = &gVehicleBaseVtable;
        initActorSubObject((s8 *)obj + 0x1A4);
        initSubObjectSlot((s8 *)obj + 0x364);
        initSubObjectSlot((s8 *)obj + 0x4F8);
    }
    return obj;
}


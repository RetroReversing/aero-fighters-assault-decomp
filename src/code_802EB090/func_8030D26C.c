#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern s32 gVehiclePartVtable;

s32 initObjectBase(void *obj);
void *SystemHeap_Malloc(s32 size);
s32 initActorSubObject(void *obj);
s32 initSubObjectSlot(void *obj);

/* Allocates a 0x68C-byte vehicle part object unless one is passed in, then sets up its base, vtable and three sub-objects. */
void *func_8030D26C(void *obj)
{
    if ((obj != NULL) || ((obj = SystemHeap_Malloc(0x68C)) != NULL)) {
        initObjectBase(obj);
        *((s32 **)((s8 *)obj + 0x1A0)) = &gVehiclePartVtable;
        initActorSubObject((s8 *)obj + 0x1A4);
        initSubObjectSlot((s8 *)obj + 0x364);
        initSubObjectSlot((s8 *)obj + 0x4F8);
    }
    return obj;
}

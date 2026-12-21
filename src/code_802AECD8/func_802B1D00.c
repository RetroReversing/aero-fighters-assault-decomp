#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern s32 D_80341000;

s32 initObjectBase(void *obj);
void *SystemHeap_Malloc(s32 size);
s32 initActorSubObject(void *sub);
s32 allocSubObjectDefaults(void *sub);

/* Initializes a vehicle object (0x558 bytes): uses obj when given, otherwise allocates one. Sets the vehicle vtable and initializes its sub-objects. Returns obj, or NULL if allocation failed. */
void *func_802B1D00(void *obj)
{
    if ((obj != NULL) || ((obj = SystemHeap_Malloc(0x558)) != NULL)) {
        initObjectBase(obj);
        *((s32 **)((s8 *)obj + 0x1A0)) = &D_80341000;
        initActorSubObject((s8 *)obj + 0x1A4);
        allocSubObjectDefaults((s8 *)obj + 0x368);
        allocSubObjectDefaults((s8 *)obj + 0x458);
    }
    return obj;
}


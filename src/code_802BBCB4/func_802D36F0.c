#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 initActorBase(void *);
extern s32 gDerivedObjVtable;
/* Returns obj, or a newly allocated 0x110-byte actor object when obj is null; initialises it and sets gDerivedObjVtable at +0xD8. */
void *func_802D36F0(void *obj)
{
    s32 *vtable;

    do {
        if ((obj != 0) || (obj = SystemHeap_Malloc(0x110))) {
            obj = obj;
            initActorBase(obj);
            obj = obj;
            vtable = &gDerivedObjVtable;
            *((s32 **)((char *)obj + 0xD8)) = vtable;
        }
        return obj;
    } while (0);
}

#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
void *initObjectBase(void *arg0);
void *initSubPartObj(void *arg0);
void initSubObjectSlot(void *arg0);
void initDerivedSubObject(void *arg0);
extern s32 poolObjectVtable;
/* Initializes a 0x6AC-byte pool object in place, or allocates one when obj is NULL: sets its vtable and sub-object slots, then returns it. */
void *func_802CD8F0(void *obj)
{
    if ((obj != NULL) || ((obj = SystemHeap_Malloc(0x6AC)) != NULL)) {
        initObjectBase(obj);
        *((s32 **)((s8 *)obj + 0x1A0)) = &poolObjectVtable;
        initSubPartObj((s8 *)obj + 0x1A4);
        initSubObjectSlot((s8 *)obj + 0x294);
        initSubObjectSlot((s8 *)obj + 0x428);
        initDerivedSubObject((s8 *)obj + 0x5BC);
        *((s32 *)((s8 *)obj + 4)) = 0xFFFF;
    }
    return obj;
}

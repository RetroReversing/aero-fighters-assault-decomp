#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 initSubObjectSlot(s32);
void *SystemHeap_Malloc(s32);
s32 initDerivedObj(void *);
extern s32 D_80346470;

/* Returns the given object, or allocates a 0x484-byte derived object from the system heap and runs its init, then sets its vtable slot and initializes the first sub-object slot. */
void *func_80308E24(void *obj)
{
    if ((obj != NULL) || ((obj = SystemHeap_Malloc(0x484)) != NULL)) {
        initDerivedObj(obj);
        *((s32 *)((s8 *)obj + 0x1A0)) = (s32)&D_80346470;
        initSubObjectSlot((s32)((s8 *)obj + 0x2F0));
    }
    return obj;
}

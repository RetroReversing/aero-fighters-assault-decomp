#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
void *initObjectBase(void *arg0);
void *initSubPartObj(void *arg0);
void initSubObjectSlot(void *arg0);
void *systemHeapForEachBlock(void *blk, u32 nBlk, u32 blkSize, void *arg3);
extern s32 gObjectDestroyVtable;

/* Initializes a 0x8D4-byte vehicle object in place, or allocates one when obj is NULL: sets its vtable, the three sub-object slots at 0x284 and one at 0x740, then returns it. */
void *func_802D9764(void *obj)
{
    if ((obj != NULL) || ((obj = SystemHeap_Malloc(0x8D4)) != NULL)) {
        initObjectBase(obj);
        *((s32 **)((s8 *)obj + 0x1A0)) = &gObjectDestroyVtable;
        initSubPartObj((s8 *)obj + 0x1A4);
        systemHeapForEachBlock((s8 *)obj + 0x284, 3, 0x194, &initSubObjectSlot);
        initSubObjectSlot((s8 *)obj + 0x740);
    }
    return obj;
}

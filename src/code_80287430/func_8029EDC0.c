#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void SystemHeap_Free(void *);
void SystemHeap_RunBlockFunc1Reverse(void *, s32, s32, void *, s32, s32);
void releaseSubObjAndFreeAlt2(void);

/* Runs the block-destroy callback over a block array in reverse order, then frees the array if flags bit 0 is set. */ void func_8029EDC0(void *blocks, s32 flags)
{
    if (blocks != NULL) {
        SystemHeap_RunBlockFunc1Reverse(blocks, 0xA, 0x1DC, releaseSubObjAndFreeAlt2, 0, 0);
        if (flags & 1) {
            SystemHeap_Free(blocks);
        }
    }
}

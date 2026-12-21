#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
s32 systemHeapForEachBlock(void *, s32, s32, s32 *);
extern void func_8028A440(void);
extern s32 func_8031FD00;

/* Uses the given block, or allocates a 0x1394-byte one, then runs the heap-block setup over its sub-blocks. */ void *func_8029ED40(void *block) {
    if ((block != NULL) || ((block = SystemHeap_Malloc(0x1394)) != NULL)) {
        systemHeapForEachBlock(block, 0xA, 0x1DC, &func_8031FD00);
        systemHeapForEachBlock((char *)block + 0x1298, 0xA, 0xC, (s32 *)func_8028A440);
        systemHeapForEachBlock((char *)block + 0x1310, 0xA, 0xC, (s32 *)func_8028A440);
    }
    return block;
}

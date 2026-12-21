#include "decompdecomp_sync_84ffcc36dfc246a27f78.h"
#line 1 "func.c"
/* Walks a block array from the last element back to the first, calling
   callback(block, 2) on each one. If freeArray is set, frees the whole array
   afterwards with SystemHeap_Free. Runs with interrupts disabled. */
void func_802C6980(void* blocks, u32 count, u32 stride, arg3_800FCA18 callback, s32 freeArray) {
    DECLARE_INTERRUPT_MASK
    u32 cur;
    u32 base;

    DISABLE_INTERRUPTS();

    if (blocks != NULL) {
        if (callback != NULL) {
            base = (u32)blocks;
            cur = (u32)base + (count * stride);

            while (cur > base) {
                cur -= (s32)(stride & ~0);
                callback((void*)cur, 2);
            }
        }

        if (freeArray != 0) {
            SystemHeap_Free(blocks);
        }
    }

    RESTORE_INTERRUPTS();
}


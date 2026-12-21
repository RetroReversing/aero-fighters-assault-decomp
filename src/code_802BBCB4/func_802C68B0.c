#include "decompdecomp_sync_c5e3aa8da088986dd0a7.h"
#line 1 "func.c"
/* Allocates a block array if none is given, then calls callback on each block with interrupts disabled. */ void* func_802C68B0(void* blockBase, u32 blockCount, u32 blockSize, arg3_800FC948 callback) {
    DECLARE_INTERRUPT_MASK
    u32 cursor;

    DISABLE_INTERRUPTS();

    if (blockBase == NULL) {
        blockBase = SystemHeap_Malloc(blockCount * blockSize);
    }

    if (blockBase != NULL && callback != NULL) {
        cursor = (u32)blockBase;
        while (cursor < (u32)blockBase + (blockCount * blockSize)) {
            callback((void*)cursor, 0, 0, 0, 0, 0, 0, 0, 0);
            cursor = (u32)cursor + (blockSize & ~0);
        }
    }

    RESTORE_INTERRUPTS();
    return blockBase;
}


#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void *SystemHeap_Malloc(s32);
void math_mtx4Identity(f32 *);
extern f32 D_8033F130;

/* Initialises a 0x58-byte transform block with an identity matrix at offset 0x10, allocating it from the system heap when block is NULL; returns the block. */ void *func_802915B0(void *block) {
    void *newBlock;

    if ((block != NULL) || ((newBlock = SystemHeap_Malloc(0x58)), block = newBlock, (newBlock != NULL))) {
        *((s8 *)((char *)block + 2)) = 0;
        *((s8 *)((char *)block + 0xC)) = 0;
        *((s32 *)((char *)block + 0x50)) = 0;
        *((f32 *)((char *)block + 4)) = 0.0f;
        *((f32 *)((char *)block + 8)) = 0.0f;
        *((f32 *)((char *)block + 0x54)) = D_8033F130;
        math_mtx4Identity((f32 *)((char *)block + 0x10));
    }
    return block;
}

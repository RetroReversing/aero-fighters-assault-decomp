#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct Blk {
    s16 magic;
    s16 used;
    u32 size;
    struct Blk *next;
    struct Blk *prev;
} Blk;

/* Marks the block at ptr free and coalesces it with the free blocks just before and after it in the heap list. */ void func_802C66AC(Blk **heapRoot, void *ptr) {
    Blk *block;

    block = (Blk *)ptr - 1;
    if (block->magic == 0x7373 && block->used == 0) {
        block->used = 1;
        if (block->next != NULL && block->next->used != 0) {
            block->size += block->next->size + sizeof(Blk);
            block->next = block->next->next;
            if (block->next != NULL) {
                block->next->prev = block;
            }
        }
        if (block->prev != NULL && block->prev->used != 0) {
            u32 *prevSize = &block->prev->size;
            *prevSize += block->size + sizeof(Blk);
            block->prev->next = block->next;
            if (block->next != NULL) {
                block->next->prev = block->prev;
            }
        }
    }
}


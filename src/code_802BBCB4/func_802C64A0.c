#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct Blk { s16 magic; s16 used; s32 size; struct Blk *next; struct Blk *prev; } Blk;
s32 func_802C6574(Blk **);
/* Walks the heap block list checking each block's magic, size link, and used flags; on any inconsistency it calls func_802C6574 and returns. */ void func_802C64A0(Blk **heap) {
    Blk *blk;
    blk = *heap;
    while (blk != NULL) {
        if (blk->next != NULL && blk != blk->next->prev) { func_802C6574(heap); return; }
        if (blk->next != NULL && blk->next != (Blk *)((u8 *)blk + blk->size + 0x10)) { func_802C6574(heap); return; }
        if (blk->next != NULL && blk->used != 0 && blk->next->used != 0) { func_802C6574(heap); return; }
        if (blk->magic != 0x7373) { func_802C6574(heap); return; }
        blk = blk->next;
    }
}


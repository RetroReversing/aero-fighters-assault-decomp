typedef struct Blk { s16 magic; s16 used; s32 size; struct Blk *next; struct Blk *prev; } Blk;
s32 haltOnHeapCorruption(Blk **);
/* Walks the heap block list checking each block's magic, size link, and used flags; on any inconsistency it calls haltOnHeapCorruption and returns. */ void checkHeapIntegrity(Blk **heap) {
    Blk *blk;
    blk = *heap;
    while (blk != NULL) {
        if (blk->next != NULL && blk != blk->next->prev) { haltOnHeapCorruption(heap); return; }
        if (blk->next != NULL && blk->next != (Blk *)((u8 *)blk + blk->size + 0x10)) { haltOnHeapCorruption(heap); return; }
        if (blk->next != NULL && blk->used != 0 && blk->next->used != 0) { haltOnHeapCorruption(heap); return; }
        if (blk->magic != 0x7373) { haltOnHeapCorruption(heap); return; }
        blk = blk->next;
    }
}

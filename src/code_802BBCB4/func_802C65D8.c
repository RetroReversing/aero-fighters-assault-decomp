#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct Blk {
    s16 magic;
    s16 used;
    u32 size;
    struct Blk *next;
    struct Blk *prev;
} Blk;

void func_802C64A0(Blk **arg0);

/* First-fit allocator: rounds size up to 16 bytes, splits the first free block that fits, and returns its payload or NULL. */
void *func_802C65D8(Blk **heap, u32 size) {
    Blk *blk;
    Blk *rest;
    void *result = NULL;

    size = (size + 0xF) & ~0xF;
    func_802C64A0(heap);
    blk = *heap;
    while (blk != NULL) {
        if (blk->used != 0 && (size + 0x10) < blk->size) {
            rest = (Blk *)((u8 *)blk + size + 0x10);
            rest->next = blk->next;
            rest->prev = blk;
            rest->size = blk->size - size - 0x10;
            rest->used = 1;
            rest->magic = 0x7373;
            if (rest->next != NULL) {
                rest->next->prev = rest;
            }
            blk->next = rest;
            blk->size = size;
            blk->used = 0;
            result = blk + 1;
            break;
        }
        blk = blk->next;
    }
    return result;
}

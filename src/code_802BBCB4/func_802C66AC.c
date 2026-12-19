#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct Blk {
    s16 magic;
    s16 used;
    u32 size;
    struct Blk *next;
    struct Blk *prev;
} Blk;

void func_802C66AC(Blk **arg0, void *arg1) {
    Blk *b;

    b = (Blk *)arg1 - 1;
    if (b->magic == 0x7373 && b->used == 0) {
        b->used = 1;
        if (b->next != NULL && b->next->used != 0) {
            b->size += b->next->size + sizeof(Blk);
            b->next = b->next->next;
            if (b->next != NULL) {
                b->next->prev = b;
            }
        }
        if (b->prev != NULL && b->prev->used != 0) {
            u32 *ps = &b->prev->size;
            *ps += b->size + sizeof(Blk);
            b->prev->next = b->next;
            if (b->next != NULL) {
                b->next->prev = b->prev;
            }
        }
    }
}


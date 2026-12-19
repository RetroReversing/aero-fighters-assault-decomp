#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct Blk {
    s16 magic;
    s16 used;
    u32 size;
    struct Blk *next;
    struct Blk *prev;
} Blk;

void func_802C64A0(Blk **arg0);

void *func_802C65D8(Blk **arg0, u32 arg1) {
    Blk *b;
    Blk *newBlk;
    void *ret = NULL;

    arg1 = (arg1 + 0xF) & ~0xF;
    func_802C64A0(arg0);
    b = *arg0;
    while (b != NULL) {
        if (b->used != 0 && (arg1 + 0x10) < b->size) {
            newBlk = (Blk *)((u8 *)b + arg1 + 0x10);
            newBlk->next = b->next;
            newBlk->prev = b;
            newBlk->size = b->size - arg1 - 0x10;
            newBlk->used = 1;
            newBlk->magic = 0x7373;
            if (newBlk->next != NULL) {
                newBlk->next->prev = newBlk;
            }
            b->next = newBlk;
            b->size = arg1;
            b->used = 0;
            ret = b + 1;
            break;
        }
        b = b->next;
    }
    return ret;
}


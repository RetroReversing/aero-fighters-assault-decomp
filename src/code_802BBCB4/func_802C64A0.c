#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct Blk { s16 magic; s16 used; s32 size; struct Blk *next; struct Blk *prev; } Blk;
s32 func_802C6574(Blk **);
void func_802C64A0(Blk **arg0) {
    Blk *b;
    b = *arg0;
    while (b != NULL) {
        if (b->next != NULL && b != b->next->prev) { func_802C6574(arg0); return; }
        if (b->next != NULL && b->next != (Blk *)((u8 *)b + b->size + 0x10)) { func_802C6574(arg0); return; }
        if (b->next != NULL && b->used != 0 && b->next->used != 0) { func_802C6574(arg0); return; }
        if (b->magic != 0x7373) { func_802C6574(arg0); return; }
        b = b->next;
    }
}


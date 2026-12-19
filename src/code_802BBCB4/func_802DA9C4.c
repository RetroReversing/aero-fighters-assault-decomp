#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void func_802DA16C(void *);

typedef struct {
    u8 pad[0x24];
    u8 unk24;
    u8 pad2[0x90 - 0x25];
} Elem;

typedef struct {
    u8 count;
    u8 pad[0x13];
    Elem elems[1];
} Obj;

void func_802DA9C4(Obj *arg0) {
    u8 i;
    Elem *p;
    s32 x = 0;

    for (i = 0; i < arg0->count; i++) {
        p = &arg0->elems[i];
        do {
            p->unk24 = 0;
            func_802DA16C(p);
        } while ((long long)0);
        if ((long long)0) {
            x++;
        }
    }
    if ((long long)0) {
        func_802DA16C((void *)x);
    }
}



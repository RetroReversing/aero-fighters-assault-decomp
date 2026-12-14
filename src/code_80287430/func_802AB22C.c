#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"

typedef struct {
    u8 pad[0x7050];
    s32 arr[40];
    u8 count;
} Foo;

void func_802AB22C(Foo *arg0, s32 arg1) {
    s32 i;
    for (i = 0; i < 40; i++) {
        if (arg0->arr[i] == 0) {
            arg0->arr[i] = arg1;
            arg0->count++;
            break;
        }
    }
}


#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
typedef struct { s32 w[6]; } Blk;
extern Blk D_80329020;

s32 func_802FB134(void *arg0, s32 arg1) {
    Blk sp8;
    s32 sp4;

    sp8 = D_80329020;
    if (arg1 == 1) {
        sp4 = sp8.w[*(s8 *)((s8 *)arg0 + 0xC)];
    } else if (arg1 == 2) {
        sp4 = sp8.w[*(s8 *)((s8 *)arg0 + 0xC)];
    }
    return sp4;
}


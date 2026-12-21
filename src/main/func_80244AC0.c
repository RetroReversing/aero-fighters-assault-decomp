#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
u16 func_80244AC0(u8 *ptr, s32 length) {
    s32 i;
    u32 sum;
    u8 *tmp;

    sum = 0;
    tmp = ptr;

    for (i = 0; i < length; i++) {
        sum += *tmp++;
        sum &= 0xffff;
    }
    return sum;
}


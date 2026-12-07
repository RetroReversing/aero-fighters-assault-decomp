#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 func_803116F0(s8 *arg0) {
  u32 __repair_loop_limit;
    f32 sum = 0.0f;
    s8 *ptr = arg0;
    s32 count = *(s32 *)(arg0 + 0x300);
    if (count > 0) {
        __repair_loop_limit = 0;
        do {
            sum += *(f32 *)(ptr + 0x2AC);
            ptr += 4;
        } while (__repair_loop_limit = (u32)(arg0 + count * 4), (u32)ptr < __repair_loop_limit);
    }
    sum += *(f32 *)(arg0 + 0x284);
    return sum;
}


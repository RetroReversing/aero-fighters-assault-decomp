#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8022B7B4(u8 *arg0, u8 *arg1, u32 arg2)
{
    u32 i; u8 c, d;
    if (arg2 != 0) {
        i = 0;
        for (;;) { if (arg0[i] != arg1[i]) { if (arg0[i] < arg1[i]) return -1; return 1; } if (++i >= arg2) break; }
    }
    return 0;
}


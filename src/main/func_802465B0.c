#include "decompdecomp_sync_b8412e5156d16da3eb94.h"
#line 1 "func.c"
s32 func_802465B0(s32 direction, void *dramAddr) {
    if (D_8024A710 ())
        return -1;

    if (direction == 1)
        D_8023CE80(dramAddr, 64);  

    *(volatile u32 *)0xA4800000 = D_802375F0 (dramAddr);

    if (direction == 0)
        *(volatile u32 *)0xA4800004 = 0x1FC007C0;
    else
        *(volatile u32 *)0xA4800010 = 0x1FC007C0;

    if (direction == 0)
        D_8023F020 (dramAddr, 64);

    return 0;
}


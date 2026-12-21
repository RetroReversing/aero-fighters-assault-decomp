#include "decompdecomp_sync_b8412e5156d16da3eb94.h"
#line 1 "func.c"
extern s32 __osSiDeviceBusy(void);
extern void osWritebackDCache(void *, s32);
extern u32 osVirtualToPhysical(void *);
extern void osInvalDCache(void *, s32);

/* Starts a 64-byte SI DMA between dramAddr and PIF RAM. direction 1 (write) writes the cache back first; direction 0 (read) invalidates it afterwards. Returns -1 if the SI is busy. */
s32 func_802465B0(s32 direction, void *dramAddr) {
    if (__osSiDeviceBusy())
        return -1;

    if (direction == 1)
        osWritebackDCache(dramAddr, 64);

    *(volatile u32 *)0xA4800000 = osVirtualToPhysical(dramAddr);

    if (direction == 0)
        *(volatile u32 *)0xA4800004 = 0x1FC007C0;
    else
        *(volatile u32 *)0xA4800010 = 0x1FC007C0;

    if (direction == 0)
        osInvalDCache(dramAddr, 64);

    return 0;
}

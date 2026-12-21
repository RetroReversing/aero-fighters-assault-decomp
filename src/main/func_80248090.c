#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Partial candidate from function #47244642723 in project #11; rechecked locally. */
/* identical to __osSpRawWriteIo in 1080-decomp (matched), with its names changed by decompdecomp */
/* Writes value to an SI device address through the uncached KSEG1 window; returns -1 without writing if the SI is busy, else 0. */ s32 func_80248090(s32 devAddr, s32 value) {
    extern s32 __osSiDeviceBusy(void);
    if (__osSiDeviceBusy() != 0) {
        return -1;
    }
    *(volatile s32*)(0xA0000000 | devAddr) = value;
    return 0;
}


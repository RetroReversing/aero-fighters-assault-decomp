#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Partial candidate from function #47244642619 in project #11; rechecked locally. */
/* identical to __osSiRawReadIo in 1080-decomp (matched), with its names changed by decompdecomp */
/* Reads one 32-bit word from an SI device address through the uncached segment, failing with -1 if the SI bus is busy. */ s32 func_80248040(s32 devAddr, s32* data) {
    if (__osSiDeviceBusy() != 0) {
        return -1;
    }
    *data = *(volatile s32*)(0xA0000000 | devAddr);
    return 0;
}


#include "decompdecomp_sync_b3764fcd07996573bc51.h"
#line 1 "func.c"
/* Starts a raw PI DMA: waits until the PI is idle, sets the DRAM address and cartridge address (osRomBase | devAddr), then the length register for direction 0 (read) or 1 (write); returns -1 for any other direction. */ s32 func_80248B70(s32 direction, u32 devAddr, s32 dramAddr, u32 size) {
    register u32 piStatus;

    while ((piStatus = *(volatile u32*)0xA4600010) & 3) ;

    *(volatile u32*)0xA4600000 = osVirtualToPhysical(dramAddr);
    *(volatile u32*)0xA4600004 = (osRomBase | devAddr) & 0x1FFFFFFF;

    switch (direction) {
        case 0:
            *(volatile u32*)0xA460000C = size - 1;
            break;
        case 1:
            *(volatile u32*)0xA4600008 = size - 1;
            break;
        default:
            return -1;
    }

    return 0;
}


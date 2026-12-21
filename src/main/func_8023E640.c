#include "decompdecomp_sync_2679ea609d698dac7045.h"
#line 1 "func.c"
/* Waits for the PI controller to go idle, then reads one 32-bit word from cartridge address devAddr into out. */ s32 func_8023E640(u32 devAddr, u32* out) {
    char pad[4];
    register u32 status;
    status = (*(volatile u32*)0xA4600010) ;
    if (status & 3) {
        do { status = (*(volatile u32*)0xA4600010) ; } while (status & 3);
    }
    *out = *(u32*)((osRomBase | devAddr) | 0xA0000000);
    return 0;
}

 


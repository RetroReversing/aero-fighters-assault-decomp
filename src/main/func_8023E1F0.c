#include "decompdecomp_sync_5d274e4a29068ca9a2cd.h"
#line 1 "func.c"
/* Reads length bytes from EEPROM in 8-byte blocks from block onward, waiting on a timer after each block. Fails with -1 past block 0x40. */ s32 func_8023E1F0(OSMesgQueue* mq, u8 block, u8* data, int remaining) {
    s32 result = 0;

    if (block >= 0x41) {
        return -1;
    }

    while (remaining > 0) {
        result = osEepromRead(mq, block, data);         if (result != 0)         return result ;
        remaining -= 8 ;
        block++;
        data += 8 ;

        osSetTimer(&__osContWaitTimer, (0x2EE0 * gTimerScaleFactor) / 0xF4240, 0, &__osContTimerQueue, &__osContTimerMsg);
        osRecvMesg(&__osContTimerQueue, 0, 1);
    }

    return result;
}


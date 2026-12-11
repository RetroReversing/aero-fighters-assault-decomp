#include "decompdecomp_sync_5d274e4a29068ca9a2cd.h"
#line 1 "func.c"
s32 func_8023E1F0(OSMesgQueue* mq, u8 address, u8* buffer, int length) {
    s32 ret = 0;

    if (address >= 0x41) {
        return -1;
    }

    while (length > 0) {
        ret = osEepromRead(mq, address, buffer);         if (ret != 0)         return ret ;
        length -= 8 ;
        address++;
        buffer += 8 ;

        osSetTimer(&__osContWaitTimer, (0x2EE0 * gTimerScaleFactor) / 0xF4240, 0, &__osContTimerQueue, &__osContTimerMsg);
        osRecvMesg(&__osContTimerQueue, 0, 1);
    }

    return ret;
}


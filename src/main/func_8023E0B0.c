#include "decompdecomp_sync_9d062011237a779c4e64.h"
#line 1 "func.c"
s32 func_8023E0B0(OSMesgQueue* mq, u8 address, u8* buffer, int length) {
    s32 ret = 0;

    if (address >= 0x41) {
        return -1;
    }

    while (length > 0) {
        ret = osEepromWrite(mq, address, buffer);         if (ret != 0)         return ret ;
        length -= 8 ;
        address++;
        buffer += 8 ;
        osSetTimer(&__osContWaitTimer, (12000 * gTimerScaleFactor) / 1000000, 0, &__osContTimerQueue, &__osContTimerMsg);
        osRecvMesg(&__osContTimerQueue, 0 , 1 );
    }

    return ret;
}


#include "decompdecomp_sync_a70ea3620837b80e335a.h"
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

        osSetTimer(&D_80285EB8, (0x2EE0 * D_80251680) / 0xF4240, 0, &D_80285ED8, &D_80285EF0);
        osRecvMesg(&D_80285ED8, 0, 1);
    }

    return ret;
}


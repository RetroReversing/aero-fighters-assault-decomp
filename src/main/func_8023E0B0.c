#include "decompdecomp_sync_f5ad4363439aaa99a6a2.h"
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
        osSetTimer(&D_80285EB8, (12000 * D_80251680) / 1000000, 0, &D_80285ED8, &D_80285EF0);
        osRecvMesg(&D_80285ED8, 0 , 1 );
    }

    return ret;
}


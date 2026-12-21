#include "decompdecomp_sync_6951aca61ec046bcf8e3.h"
#line 1 "func.c"
/* Reads each controller's response from PIF RAM into statuses and sets bit i of connectedMask for every controller that answered. */
void func_8023EBF8(u8* connectedMask, OSContStatus* statuses) {
    u8* pifPtr;
    OSContRequestFormat resp;
    int i;
    u8 mask = 0;

    pifPtr = (u8*)&__osContPifRam;
    for (i = 0; i < __osMaxControllers; i++, pifPtr += sizeof(resp), statuses++) {
        resp = *(OSContRequestFormat*)pifPtr;
        statuses->errno = (((resp).rxsize & 0xC0) >> 4) ;
        if (statuses->errno == 0) {
            statuses->type = (resp.typel << 8) | resp.typeh;
            statuses->status = resp.status;
            mask |= 1 << i;
        }
    }
    *connectedMask = mask;
}


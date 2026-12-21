#include "decompdecomp_sync_866774d5cb0177b7fe33.h"
#line 1 "func.c"
/* libultra controller init: runs once, waits out the PIF boot delay, requests controller status over SI DMA and records the connected pattern. */
s32 func_8023EA00(OSMesgQueue* mq, u8* bitpattern, OSContStatus* data) {
    OSMesg dummyMsg;
    s32 ret = 0;
    OSTime now;
    OSTimer delayTimer;
    OSMesgQueue delayQueue;

    if (__osContinitialized != 0) {
        return 0;
    }

    __osContinitialized = 1;

    now = D_802490E0();
    if (now < OS_USEC_TO_CYCLES(500000)) {
        osCreateMesgQueue(&delayQueue, &dummyMsg, 1);
        osSetTimer(&delayTimer, OS_USEC_TO_CYCLES(500000) - now, 0, &delayQueue, &dummyMsg);
        osRecvMesg(&delayQueue, &dummyMsg, OS_MESG_BLOCK);
    }

    __osMaxControllers = 4;

    __osPackRequestData(CONT_CMD_REQUEST_STATUS);

    ret = __osSiRawStartDma(OS_WRITE, __osContPifRam.ramarray);
    osRecvMesg(mq, &dummyMsg, OS_MESG_BLOCK);

    ret = __osSiRawStartDma(OS_READ, __osContPifRam.ramarray);
    osRecvMesg(mq, &dummyMsg, OS_MESG_BLOCK);

    D_8023EBF8(bitpattern, data);
    __osContLastCmd = CONT_CMD_REQUEST_STATUS;
    D_80245A80();
    osCreateMesgQueue(&__osEepromTimerQ, &__osEepromTimerMsg, 1);

    return ret;
}

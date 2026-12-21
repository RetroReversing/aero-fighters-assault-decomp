#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 osContInit(s32 *, u8 *, s32 *);
s32 osCreateMesgQueue(s32 *, s32 *, s32);
s32 osRecvMesg(s32 *, s32 *, s32);
s32 osSetEventMesg(s32, s32 *, s32);
s32 osSetTimer(s32 *, u64, u64, s32 *, s32 *);
extern s32 gSiMesgBuf;
extern s32 gSiMesgQueue;
extern s32 gContStatus;
extern u8 gContBitPattern;

/* Waits on a short timer, creates the SI message queue, initializes the controllers and returns the connected-controller bit pattern. */ /* Waits about 5 ms on a timer, creates the SI message queue, initializes the controllers and returns the connected-controller bit pattern. */ u8 func_80231790(void) {
    s32 timerMsgBuf[2];
    s32 timerQueue[6];
    s32 timer[8];
    s32 timerMsg;
    u8 bitPattern;

    osCreateMesgQueue(timerQueue, timerMsgBuf, 2);
    osSetTimer(timer, 0x1388, 0, timerQueue, timerMsgBuf);
    osRecvMesg(timerQueue, &timerMsg, 1);
    osCreateMesgQueue(&gSiMesgQueue, &gSiMesgBuf, 3);
    osSetEventMesg(5, &gSiMesgQueue, 0x33333333);
    osContInit(&gSiMesgQueue, &gContBitPattern, &gContStatus);
    bitPattern = gContBitPattern;
    return bitPattern;
}


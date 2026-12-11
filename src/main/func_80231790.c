#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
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

u8 func_80231790(void) {
    s32 sp68[2];
    s32 sp50[6];
    s32 sp30[8];
    s32 sp2C;
    u8 r;

    osCreateMesgQueue(sp50, sp68, 2);
    osSetTimer(sp30, 0x1388, 0, sp50, sp68);
    osRecvMesg(sp50, &sp2C, 1);
    osCreateMesgQueue(&gSiMesgQueue, &gSiMesgBuf, 3);
    osSetEventMesg(5, &gSiMesgQueue, 0x33333333);
    osContInit(&gSiMesgQueue, &gContBitPattern, &gContStatus);
    r = gContBitPattern;
    return r;
}


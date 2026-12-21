#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
f64 getTimerSeconds(s32);
void debugPrintf(void *, ...);
extern s32 gActiveIterations;
extern s32 gActiveMinutes;
extern s32 D_80326604;
extern s32 sActiveTimerInit;
extern f32 sMinuteStartSec;
extern f32 sMinuteElapsedSec;

/* Counts active play time: called every frame, it bumps the iteration counter and, once a full 60 seconds have passed since the last minute mark, bumps the minute counter, logs both counters, and restarts the minute. */ void func_802AFC48(s32 unusedArg)
{
    f32 nowSec;

    if (sActiveTimerInit == 0)
    {
        sActiveTimerInit = 1;
        sMinuteStartSec = (f32) getTimerSeconds(0);
    }
    nowSec = (f32) getTimerSeconds(0);
    sMinuteElapsedSec = nowSec - sMinuteStartSec;
    if (sMinuteElapsedSec >= 60.0f)
    {
        gActiveMinutes += 1;
        sMinuteElapsedSec -= 60.0f;
        debugPrintf(&D_80326604, gActiveMinutes, gActiveIterations);
        sMinuteStartSec = nowSec;
    }
    gActiveIterations += 1;
}


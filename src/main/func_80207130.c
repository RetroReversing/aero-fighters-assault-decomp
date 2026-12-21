#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
void *getClockRecord();
s32 sampleTimerCount();
extern f64 sTimerSecondsPerWrap;
extern f64 sTimerTicksPerSecond;
extern u32 gTimerLastSampleLo;
extern u32 gTimerWrapCount;

/* Returns seconds elapsed since a clock record was started, from the wrap count and the last CPU count sample; 0.0 if the clock slot is invalid. */ f64 func_80207130(void)
{
    void *record;
    f64 wrapSeconds;
    f64 sampleSeconds;

    record = getClockRecord();
    if (record == NULL)
    {
        return 0.0;
    }
    sampleTimerCount();
    wrapSeconds = ((f64)(u32)(gTimerWrapCount - *((u32 *)record)));
    wrapSeconds *= sTimerSecondsPerWrap;
    sampleSeconds = (((f64)gTimerLastSampleLo) - ((f64)*((u32 *)((s8 *)record + 4)))) / sTimerTicksPerSecond;
    return wrapSeconds + sampleSeconds;
}


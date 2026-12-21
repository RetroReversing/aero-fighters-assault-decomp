f64 getTimerSeconds(s32, s32 *);
extern f64 gRspLogTimestamps[];
extern s32 gRspLogCountsB[];
extern s32 gRspLogCountsA[];
extern s32 gRspLogIndex;
/* Advances the 5-entry RSP log ring: stamps the new slot with the current timer and clears its two counters. */ void advanceRspLog(void)
{
    gRspLogIndex++;
    if (gRspLogIndex >= 5) {
        gRspLogIndex = 0;
    }
    gRspLogTimestamps[gRspLogIndex] = getTimerSeconds(0x69, &gRspLogIndex);
    gRspLogCountsB[gRspLogIndex] = 0;
    gRspLogCountsA[gRspLogIndex] = 0;
}

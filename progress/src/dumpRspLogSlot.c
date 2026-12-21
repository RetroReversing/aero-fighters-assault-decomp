typedef struct {
    f64 time;
    s32 eventId;
    u32 flags;
} RspLogEntry;

extern char sUvScCpuEventsHeaderMsg[];
extern char sUvScEventTimeFmt[];
extern char sUvScEventLabelGfxStart[];
extern char sUvScEventLabelGfxDone[];
extern char sUvScEventLabelGfxSched[];
extern char sUvScEventLabelKernelWakeup[];
extern char sUvScEventLabelAudioStart[];
extern char sUvScEventLabelAudioDone[];
extern char sUvScEventLabelAudioSched[];
extern char sUvScEventLabelUser1[];
extern char sUvScEventLabelUser2[];
extern char sUvScEventLabelUser3[];
extern char sUvScUnknownTypeFmt[];
extern char sUvScRspEventsHeader[];
extern char sUvScTaskStatusFmt[];
extern char sUvScEventLabelGfxTaskStart[];
extern char sUvScEventLabelGfxRspDone[];
extern char sUvScEventLabelGfxYield[];
extern char sUvScEventLabelYieldRequest[];
extern char sUvScEventLabelGfxRdpDone[];
extern char sUvScEventLabelAudioTaskStart[];
extern char sUvScEventLabelAudioTaskDone[];
extern char sUvScRspEventLabelUser1[];
extern char sUvScRspEventLabelUser2[];
extern char sUvScRspEventLabelUser3[];
extern char sUvScRspEventUnknownTypeFmt[];
extern RspLogEntry gRspLogEntriesA[][0x3C];
extern RspLogEntry gRspLogEntriesB[][0x3C];
extern s32 gRspLogCountsA[];
extern s32 gRspLogCountsB[];
extern f64 gRspLogTimestamps[];
extern s32 gRspLogIndex;
extern s32 gRspLogEnabled;
void debugPrintf(const char *, ...);

/* Prints the CPU and RSP event logs for one saved log slot, with times relative to the slot's base timestamp. */ void dumpRspLogSlot(s32 slot) {
    s32 entryIdx;
    f64 baseTime;
    u8 spChar;
    u8 dpChar;

    baseTime = gRspLogTimestamps[(gRspLogIndex + 1) % 5];
    if (gRspLogEnabled != 0) {
        debugPrintf(sUvScCpuEventsHeaderMsg);
        for (entryIdx = 0; entryIdx < gRspLogCountsA[slot]; entryIdx++) {
            debugPrintf(sUvScEventTimeFmt, entryIdx + 1, gRspLogCountsA[slot], gRspLogEntriesA[slot][entryIdx].time - baseTime);
            switch (gRspLogEntriesA[slot][entryIdx].eventId) {
            case 0x2A: debugPrintf(sUvScEventLabelGfxStart); break;
            case 0x2B: debugPrintf(sUvScEventLabelGfxDone); break;
            case 0x2E: debugPrintf(sUvScEventLabelGfxSched); break;
            case 0x32: debugPrintf(sUvScEventLabelKernelWakeup); break;
            case 0x29: debugPrintf(sUvScEventLabelAudioStart); break;
            case 0x2C: debugPrintf(sUvScEventLabelAudioDone); break;
            case 0x2F: debugPrintf(sUvScEventLabelAudioSched); break;
            case 0x33: debugPrintf(sUvScEventLabelUser1); break;
            case 0x34: debugPrintf(sUvScEventLabelUser2); break;
            case 0x35: debugPrintf(sUvScEventLabelUser3); break;
            default: debugPrintf(sUvScUnknownTypeFmt, gRspLogEntriesA[slot][entryIdx].eventId); break;
            }
        }
        debugPrintf(sUvScRspEventsHeader);
        for (entryIdx = 0; entryIdx < gRspLogCountsB[slot]; entryIdx++) {
            spChar = (gRspLogEntriesB[slot][entryIdx].flags >> 24) & 0xFF;
            if (!spChar) {
                spChar = ' ';
            }
            dpChar = (gRspLogEntriesB[slot][entryIdx].flags >> 16) & 0xFF;
            if (!dpChar) {
                dpChar = ' ';
            }
            debugPrintf(sUvScTaskStatusFmt, entryIdx + 1, gRspLogCountsB[slot], gRspLogEntriesB[slot][entryIdx].time - baseTime, spChar, dpChar, gRspLogEntriesB[slot][entryIdx].flags & 0xF);
            switch (gRspLogEntriesB[slot][entryIdx].eventId) {
            case 0x2A: debugPrintf(sUvScEventLabelGfxTaskStart); break;
            case 0x2B: debugPrintf(sUvScEventLabelGfxRspDone); break;
            case 0x2D: debugPrintf(sUvScEventLabelGfxYield); break;
            case 0x31: debugPrintf(sUvScEventLabelYieldRequest); break;
            case 0x30: debugPrintf(sUvScEventLabelGfxRdpDone); break;
            case 0x29: debugPrintf(sUvScEventLabelAudioTaskStart); break;
            case 0x2C: debugPrintf(sUvScEventLabelAudioTaskDone); break;
            case 0x33: debugPrintf(sUvScRspEventLabelUser1); break;
            case 0x34: debugPrintf(sUvScRspEventLabelUser2); break;
            case 0x35: debugPrintf(sUvScRspEventLabelUser3); break;
            default: debugPrintf(sUvScRspEventUnknownTypeFmt, gRspLogEntriesB[slot][entryIdx].eventId); break;
            }
        }
    }
}

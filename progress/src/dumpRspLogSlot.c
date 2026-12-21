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

void dumpRspLogSlot(s32 arg0) {
    s32 i;
    f64 base;
    u8 sp;
    u8 dp;

    base = gRspLogTimestamps[(gRspLogIndex + 1) % 5];
    if (gRspLogEnabled != 0) {
        debugPrintf(sUvScCpuEventsHeaderMsg);
        for (i = 0; i < gRspLogCountsA[arg0]; i++) {
            debugPrintf(sUvScEventTimeFmt, i + 1, gRspLogCountsA[arg0], gRspLogEntriesA[arg0][i].time - base);
            switch (gRspLogEntriesA[arg0][i].eventId) {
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
            default: debugPrintf(sUvScUnknownTypeFmt, gRspLogEntriesA[arg0][i].eventId); break;
            }
        }
        debugPrintf(sUvScRspEventsHeader);
        for (i = 0; i < gRspLogCountsB[arg0]; i++) {
            sp = (gRspLogEntriesB[arg0][i].flags >> 24) & 0xFF;
            if (!sp) {
                sp = ' ';
            }
            dp = (gRspLogEntriesB[arg0][i].flags >> 16) & 0xFF;
            if (!dp) {
                dp = ' ';
            }
            debugPrintf(sUvScTaskStatusFmt, i + 1, gRspLogCountsB[arg0], gRspLogEntriesB[arg0][i].time - base, sp, dp, gRspLogEntriesB[arg0][i].flags & 0xF);
            switch (gRspLogEntriesB[arg0][i].eventId) {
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
            default: debugPrintf(sUvScRspEventUnknownTypeFmt, gRspLogEntriesB[arg0][i].eventId); break;
            }
        }
    }
}

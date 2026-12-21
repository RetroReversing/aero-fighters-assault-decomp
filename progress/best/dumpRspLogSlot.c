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
extern char gRspLogEntriesA[];
extern char gRspLogEntriesB[];
extern char gRspLogCountsA[];
extern char gRspLogCountsB[];
extern char gRspLogTimestamps[];
extern s32 gRspLogIndex;
extern s32 gRspLogEnabled;
s32 debugPrintf();

void dumpRspLogSlot(s32 arg0) {
    s32 *cnt;
    s32 *p;
    s32 s1;
    s32 a1;
    f64 base;

    base = *(f64 *)((s8 *)gRspLogTimestamps + (((gRspLogIndex + 1) % 5) * 8));
    {
      s32 i;
      s32 n;
      if (gRspLogEnabled != 0) {
          debugPrintf(sUvScCpuEventsHeaderMsg);
          cnt = (s32 *)((s8 *)gRspLogCountsA + (arg0 * 4));
          n = *cnt;
          i = 0;
          if (n > 0) {
              p = (s32 *)((s8 *)gRspLogEntriesA + (((arg0 << 4) - arg0) << 6));
              do {
                  debugPrintf(sUvScEventTimeFmt, (s1 = i + 1), n, *(f64 *)p - base);
                  a1 = p[2];
                  switch (a1) {
                  case 0x2A: debugPrintf(sUvScEventLabelGfxStart, a1); break;
                  case 0x2B: debugPrintf(sUvScEventLabelGfxDone, a1); break;
                  case 0x2E: debugPrintf(sUvScEventLabelGfxSched, a1); break;
                  case 0x32: debugPrintf(sUvScEventLabelKernelWakeup, a1); break;
                  case 0x29: debugPrintf(sUvScEventLabelAudioStart, a1); break;
                  case 0x2C: debugPrintf(sUvScEventLabelAudioDone, a1); break;
                  case 0x2F: debugPrintf(sUvScEventLabelAudioSched, a1); break;
                  case 0x33: debugPrintf(sUvScEventLabelUser1, a1); break;
                  case 0x34: debugPrintf(sUvScEventLabelUser2, a1); break;
                  case 0x35: debugPrintf(sUvScEventLabelUser3, a1); break;
                  default: debugPrintf(sUvScUnknownTypeFmt, a1); break;
                  }
                  i = s1;
                  p = (s32 *)((s8 *)p + 0x10);
                  n = *cnt;
              } while (s1 < n);
          }
          debugPrintf(sUvScRspEventsHeader);
          cnt = (s32 *)((s8 *)gRspLogCountsB + (arg0 * 4));
          n = *cnt;
          if (n > 0) {
              p = (s32 *)((s8 *)gRspLogEntriesB + arg0 * 0x3C0);
              do {
                  u32 w;
                  s32 sp;
                  s32 dp;
                  w = *(u32 *)((s8 *)p + 0xC);
                  sp = (w >> 24) & 0xFF;
                  if (sp == 0) {
                      sp = 0x20;
                  }
                  do { dp = (w >> 16) & 0xFF; } while (0);
                  s1 = i + 1;
                  if (dp == 0) {
                      do { do { dp = 0x20; } while (0); } while (0);
                  }
                  do { debugPrintf(sUvScTaskStatusFmt, s1, n, *(f64 *)p - base, sp, dp, w & 0xF); } while (0);
                  a1 = p[2];
                  switch (a1) {
                  case 0x2A: debugPrintf(sUvScEventLabelGfxTaskStart, a1); break;
                  case 0x2B: debugPrintf(sUvScEventLabelGfxRspDone, a1); break;
                  case 0x2D: debugPrintf(sUvScEventLabelGfxYield, a1); break;
                  case 0x31: debugPrintf(sUvScEventLabelYieldRequest, a1); break;
                  case 0x30: debugPrintf(sUvScEventLabelGfxRdpDone, a1); break;
                  case 0x29: debugPrintf(sUvScEventLabelAudioTaskStart, a1); break;
                  case 0x2C: debugPrintf(sUvScEventLabelAudioTaskDone, a1); break;
                  case 0x33: debugPrintf(sUvScRspEventLabelUser1, a1); break;
                  case 0x34: debugPrintf(sUvScRspEventLabelUser2, a1); break;
                  case 0x35: debugPrintf(sUvScRspEventLabelUser3, a1); break;
                  default: debugPrintf(sUvScRspEventUnknownTypeFmt, a1); break;
                  }
                  i = s1;
                  p = (s32 *)((s8 *)p + 0x10);
                  n = *cnt;
              } while (s1 < n);
          }
      }
    }
}

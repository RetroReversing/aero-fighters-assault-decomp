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
s32 func_80231A24();

void func_8022D04C(s32 arg0) {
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
          func_80231A24(sUvScCpuEventsHeaderMsg);
          cnt = (s32 *)((s8 *)gRspLogCountsA + (arg0 * 4));
          n = *cnt;
          i = 0;
          if (n > 0) {
              p = (s32 *)((s8 *)gRspLogEntriesA + (((arg0 << 4) - arg0) << 6));
              do {
                  func_80231A24(sUvScEventTimeFmt, (s1 = i + 1), n, *(f64 *)p - base);
                  a1 = p[2];
                  switch (a1) {
                  case 0x2A: func_80231A24(sUvScEventLabelGfxStart, a1); break;
                  case 0x2B: func_80231A24(sUvScEventLabelGfxDone, a1); break;
                  case 0x2E: func_80231A24(sUvScEventLabelGfxSched, a1); break;
                  case 0x32: func_80231A24(sUvScEventLabelKernelWakeup, a1); break;
                  case 0x29: func_80231A24(sUvScEventLabelAudioStart, a1); break;
                  case 0x2C: func_80231A24(sUvScEventLabelAudioDone, a1); break;
                  case 0x2F: func_80231A24(sUvScEventLabelAudioSched, a1); break;
                  case 0x33: func_80231A24(sUvScEventLabelUser1, a1); break;
                  case 0x34: func_80231A24(sUvScEventLabelUser2, a1); break;
                  case 0x35: func_80231A24(sUvScEventLabelUser3, a1); break;
                  default: func_80231A24(sUvScUnknownTypeFmt, a1); break;
                  }
                  i = s1;
                  p = (s32 *)((s8 *)p + 0x10);
                  n = *cnt;
              } while (s1 < n);
          }
          func_80231A24(sUvScRspEventsHeader);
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
                  do { func_80231A24(sUvScTaskStatusFmt, s1, n, *(f64 *)p - base, sp, dp, w & 0xF); } while (0);
                  a1 = p[2];
                  switch (a1) {
                  case 0x2A: func_80231A24(sUvScEventLabelGfxTaskStart, a1); break;
                  case 0x2B: func_80231A24(sUvScEventLabelGfxRspDone, a1); break;
                  case 0x2D: func_80231A24(sUvScEventLabelGfxYield, a1); break;
                  case 0x31: func_80231A24(sUvScEventLabelYieldRequest, a1); break;
                  case 0x30: func_80231A24(sUvScEventLabelGfxRdpDone, a1); break;
                  case 0x29: func_80231A24(sUvScEventLabelAudioTaskStart, a1); break;
                  case 0x2C: func_80231A24(sUvScEventLabelAudioTaskDone, a1); break;
                  case 0x33: func_80231A24(sUvScRspEventLabelUser1, a1); break;
                  case 0x34: func_80231A24(sUvScRspEventLabelUser2, a1); break;
                  case 0x35: func_80231A24(sUvScRspEventLabelUser3, a1); break;
                  default: func_80231A24(sUvScRspEventUnknownTypeFmt, a1); break;
                  }
                  i = s1;
                  p = (s32 *)((s8 *)p + 0x10);
                  n = *cnt;
              } while (s1 < n);
          }
      }
    }
}

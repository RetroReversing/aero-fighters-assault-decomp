#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_8022C838(s32 *, s32 *, s32, s32, s32);
s32 func_8022CA14(s32 *, s32 *, s32 *);
s32 func_80231A24(s32 *, s32);
s32 osCreateMesgQueue(s32 *, s32 *, s32);
extern s32 D_80000300;
extern s32 sVideoModeLabelPalLan1;
extern s32 sVideoModeLabelMpalLan1;
extern s32 sVideoModeLabelNtscLan1;
extern s32 sUvCreateSchedulerUnknownTvTypeFmt;
extern s32 gSysCtx;
extern s32 gSysCtxSyncMesgQueue;
extern s32 gFrameDoneMesgBuf;
extern s32 gFrameDoneMesgQueue;
extern s32 gSysCtxListNode;
void func_80230FF8(void)
{
  s32 var_s0;
  s32 v;
  osCreateMesgQueue(&gFrameDoneMesgQueue, &gFrameDoneMesgBuf, 0xA);
  v = D_80000300;
  var_s0 = 0x10;
  switch (v)
  {
  case 0:
    var_s0 = 0x10;
    func_80231A24(&sVideoModeLabelPalLan1, v);
    break;
  case 1:
    var_s0 = 2;
    func_80231A24(&sVideoModeLabelNtscLan1, v);
    break;
  case 2:
    var_s0 = 0x1E;
    func_80231A24(&sVideoModeLabelMpalLan1, v);
    break;
  default:
    var_s0 = 0x1E;
    func_80231A24(&sUvCreateSchedulerUnknownTvTypeFmt, v);
    var_s0 = 0x10;
    break;
  }
  func_8022C838(&gSysCtx, &gSysCtxListNode, 0x7F, var_s0 & 0xFF, 1);
  func_8022CA14(&gSysCtx, &gSysCtxListNode, &gSysCtxSyncMesgQueue);
}

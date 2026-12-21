#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 initGfxSystem(s32 *, s32 *, s32, s32, s32);
s32 func_8022CA14(s32 *, s32 *, s32 *);
s32 debugPrintf(s32 *, s32);
s32 osCreateMesgQueue(s32 *, s32 *, s32);
extern s32 osTvType;
extern s32 sVideoModeLabelPalLan1;
extern s32 sVideoModeLabelMpalLan1;
extern s32 sVideoModeLabelNtscLan1;
extern s32 sUvCreateSchedulerUnknownTvTypeFmt;
extern s32 gSysCtx;
extern s32 gSysCtxSyncMesgQueue;
extern s32 gFrameDoneMesgBuf;
extern s32 gFrameDoneMesgQueue;
extern s32 gSysCtxListNode;
/* Sets up the frame-done message queue and the graphics system for the console's TV standard (PAL, NTSC or MPAL), logging unknown TV types. */ void func_80230FF8(void)
{
  s32 gfxParam;
  s32 tvType;
  osCreateMesgQueue(&gFrameDoneMesgQueue, &gFrameDoneMesgBuf, 0xA);
  tvType = osTvType;
  gfxParam = 0x10;
  switch (tvType)
  {
  case 0:
    gfxParam = 0x10;
    debugPrintf(&sVideoModeLabelPalLan1, tvType);
    break;
  case 1:
    gfxParam = 2;
    debugPrintf(&sVideoModeLabelNtscLan1, tvType);
    break;
  case 2:
    gfxParam = 0x1E;
    debugPrintf(&sVideoModeLabelMpalLan1, tvType);
    break;
  default:
    gfxParam = 0x1E;
    debugPrintf(&sUvCreateSchedulerUnknownTvTypeFmt, tvType);
    gfxParam = 0x10;
    break;
  }
  initGfxSystem(&gSysCtx, &gSysCtxListNode, 0x7F, gfxParam & 0xFF, 1);
  func_8022CA14(&gSysCtx, &gSysCtxListNode, &gSysCtxSyncMesgQueue);
}

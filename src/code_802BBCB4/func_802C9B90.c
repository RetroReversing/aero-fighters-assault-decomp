#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 resetGameMemory();
s32 initBootSystem(s32);
s32 func_80230F60(s32);
s32 uvSysProps(s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_802A9F70(s32 *);
s32 destroyGame(s32 *, s32);
s32 createGameState(s32 *);
s32 runStageLoop(s32 *);
extern s32 *gSlotBase;
/* Boot-time setup: applies system properties, starts the boot system, then carves the 0x71E8-byte heap that gSlotBase points at and initialises the subsystems on it. */ void func_802C9B90(void)
{
  u8 heap[0x71E8];
  uvSysProps((char) 0x18, 0xFF, 0x19, 0x30, 0x17, 0x960, 0x20, 0x14, 0x16, 2, 0x23, (0, 0x64), 0x24, 0x20D, 0xF, 0x1F4, 0xE, 0x2336, 0x10, 0xFB2, 0x1F, 0x32, 0x11, 0x6E, 0x12, 0x2D, 0x13, 0x1F4, 0x15, 0x3C, 0x14, 0x41, 0x21, 5, 0);
  initBootSystem(0);
  resetGameMemory();
  func_802A9F70(heap);
  gSlotBase = heap;
  createGameState(heap);
  runStageLoop(heap);
  func_80230F60(0);
  destroyGame(heap, 2);
}



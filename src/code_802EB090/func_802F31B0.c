#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 setTextRgba();
s32 drawTextAt();
s32 flushSpriteDrawRequests();
s32 strLen();
s32 func_8023072C();
s32 uvSprtDraw();
s32 applySpriteProps();
extern s32 sExtraBonusCounter;
extern s32 sBestFighterCounter;
extern char D_80328770[];
extern char D_80328774[];
extern char D_80328780[];
extern char D_80328784[];
/* Draws the results panel: six stat values with threshold icons, plus the EXTRA BONUS and BEST FIGHTER counters, right-aligned. */ void func_802F31B0(void *results)
{
  int __repair_constant = 0x457;
  volatile unsigned long long numBuf;
  s32 rightPad;
  
  s32 bestCounter;
  s32 bestCap;
  applySpriteProps(*((s32 *) (((char *) results) + 0xC)), 9, 0x13, 0xB, 1, 2, 0x7F, 0x4D, 0);
  applySpriteProps(*((s32 *) (((char *) results) + 0x10)), 9, 0x13, 0xB, 1, 2, 0x97, 0x4D, 0);
  applySpriteProps(*((s32 *) (((char *) results) + 0x14)), 9, 0x13, 0xB, 1, 2, 0xAF, 0x4D, 0);
  applySpriteProps(*((s32 *) (((char *) results) + 0x18)), 9, 0x13, 0xB, 1, 2, 0x7F, 0xB5, 0);
  applySpriteProps(*((s32 *) (((char *) results) + 0x1C)), 9, 0x13, 0xB, 1, 2, 0x97, 0xB5, 0);
  applySpriteProps(*((s32 *) (((char *) results) + 0x20)), 9, 0x13, 0xB, 1, 2, 0xAF, 0xB5, 0);
  if ((*((s32 *) (((char *) results) + 0x90))) == 0x4E20)
  {
    applySpriteProps(*((s32 *) (((char *) results) + 0x14)), 9, 0, 2, 0xAF, 0x4D, 0);
  }
  if ((*((s32 *) (((char *) results) + 0x8C))) == 0x2710)
  {
    applySpriteProps(*((s32 *) (((char *) results) + 0x10)), 9, 0, 2, 0x97, 0x4D, 0);
  }
  if ((*((s32 *) (((char *) results) + 0x88))) == 0xC350)
  {
    applySpriteProps(*((s32 *) (((char *) results) + 0xC)), 9, 0, 2, 0x7F, 0x4D, 0);
  }
  if ((*((s32 *) (((char *) results) + 0x6C))) == 0x4E20)
  {
    applySpriteProps(*((s32 *) (((char *) results) + 0x20)), 9, 0, 2, 0xAF, 0xB5, 0);
  }
  if ((*((s32 *) (((char *) results) + 0x68))) == 0x2710)
  {
    applySpriteProps(*((s32 *) (((char *) results) + 0x1C)), 9, 0, 2, 0x97, 0xB5, 0);
  }
  if ((*((s32 *) (((char *) results) + 0x64))) == 0xC350)
  {
    applySpriteProps(*((s32 *) (((char *) results) + 0x18)), 9, 0, 2, 0x7F, 0xB5, 0);
  }
  uvSprtDraw(*((s32 *) (((char *) results) + 0xC)));
  uvSprtDraw(*((s32 *) (((char *) results) + 0x10)));
  uvSprtDraw(*((s32 *) (((char *) results) + 0x14)));
  uvSprtDraw(*((0, (s32 *) (((char *) results) + 0x18))));
  uvSprtDraw(*((s32 *) (((char *) results) + 0x1C)));
  uvSprtDraw(*((s32 *) (((char *) results) + 0x20)));
  sExtraBonusCounter += __repair_constant; do {
  rightPad = *((s32 *) (((char *) results) + 0xB4)); if (rightPad < sExtraBonusCounter) {
    sExtraBonusCounter = rightPad;
  } } while (0);
  rightPad = 8 - (strLen(&numBuf) % 8);
  func_8023072C(&numBuf, D_80328770, sExtraBonusCounter);
  setTextRgba(0xFF, 0xFF, 0xFF, 0xFF);
  drawTextAt((rightPad * 8) + 0xC8, 0x59, &numBuf);
  setTextRgba(0x58, 0x80, 0xF8, 0xFF);
  do
  {
    drawTextAt(0x28, 0xC1, D_80328774);
  }
  while (0);
  sBestFighterCounter += __repair_constant;
  bestCounter = sBestFighterCounter;
  bestCap = *((s32 *) (((char *) results) + 0x1D0));
  if (bestCap < bestCounter)
  {
    sBestFighterCounter = bestCap;
    bestCounter = bestCap;
  }
  func_8023072C(&numBuf, D_80328780, bestCounter);
  rightPad = 8 - (strLen(&numBuf) % 8);
  setTextRgba(0x58, 0x80, 0xF8, 0xFF);
  drawTextAt(0x28, 0x59, D_80328784);
  setTextRgba(0xFF, 0xFF, 0xFF, 0xFF);
  drawTextAt((rightPad * 8) + 0xC8, 0xC1, &numBuf);
  flushSpriteDrawRequests();
}


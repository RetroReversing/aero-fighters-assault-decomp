#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 setTextFontIndex();
s32 setTextRgba();
s32 getCurFontTextWidth();
s32 drawTextAt();
s32 geomVtxRecAppend();
s32 uvVtxSavePos();
s32 uvVtxEndPoly();
/* Draws a horizontal quad band (x 25..294, y 202..220) and then two text strings side by side, centred horizontally at x=320. */ /* Draws a dark panel strip across the screen and then two text strings side by side, centred horizontally at x=320. */ void func_8028C9D0(s32 unused, s32 leftText, s32 rightText)
{
  s32 leftWidth;
  s32 rightWidth;
  s32 pad;
  s32 startX;
  s32 totalWidth;
  uvVtxSavePos();
  geomVtxRecAppend(0x19, 0xCA, 0, 0, 0, 0xFF, 0xCA, 7, 0xFF);
  geomVtxRecAppend(0x126, 0xCA, 0, 0, 0, 0xFF, 0xCA, 7, 0xFF);
  geomVtxRecAppend(0x126, 0xDC, 0, 0, 0, 0xFF, 0xCA, 7, 0xFF);
  geomVtxRecAppend(0x19, 0xDC, 0, 0, 0, 0xFF, 0xCA, 7, 0xFF);
  uvVtxEndPoly();
  setTextRgba(0, 0, 0, 0xFF);
  setTextFontIndex(0);
  leftWidth = getCurFontTextWidth(leftText);
  rightWidth = getCurFontTextWidth(rightText);
  totalWidth = leftWidth + rightWidth;
  startX = (0x140 - totalWidth) / 2;
  drawTextAt(startX, 0xCE, leftText);
  drawTextAt(startX + leftWidth, 0xCE, rightText);
}


#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 setTextFontIndex();
s32 update_rgba();
s32 func_8021E83C();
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
  update_rgba(0, 0, 0, 0xFF);
  setTextFontIndex(0);
  leftWidth = func_8021E83C(leftText);
  rightWidth = func_8021E83C(rightText);
  totalWidth = leftWidth + rightWidth;
  startX = (0x140 - totalWidth) / 2;
  drawTextAt(startX, 0xCE, leftText);
  drawTextAt(startX + leftWidth, 0xCE, rightText);
}


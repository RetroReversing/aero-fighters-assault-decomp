#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 setTextFontIndex(s32);
s32 update_rgba(s32, s32, s32, s32);
s32 drawTextAt(s32, s32, s32 *);
s32 flushSpriteDrawRequests();
s32 strLen(s32 *);
s32 func_8023072C(s32 *, s32 *, s32);
extern s32 D_80328790;
/* Formats a clamped count with the %d format and draws it in font 7 at (x, y), offset by the text length. */ void func_802F3634(s32 arg0, u8 x, u8 y, s32 count, s32 countCap, s32 divisor, s32 limit)
{
  register s32 shownCount;
  s32 scaledCount;
  register s32 labelValue;
  s32 text;
  setTextFontIndex(7);
  update_rgba(0xFF, 0xCA, 7, 0xFF);
  shownCount = countCap;
  if (count < shownCount)
  {
    shownCount = count;
    if (1)
    {
    }
  }
  scaledCount = (0, shownCount / divisor);
  labelValue = scaledCount;
  if ((limit / divisor) < scaledCount)
  {
    labelValue = count / divisor;
  }
  func_8023072C(&text, &D_80328790, labelValue);
{u8 shift = 6 - strLen(&text) % 6; drawTextAt(x + shift * 8, y + 8, &text);}
  flushSpriteDrawRequests();
}




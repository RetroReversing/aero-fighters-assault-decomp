#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 isButtonJustPressed(s32, s32);
s32 playMenuClickSound(s32);
s32 setSelectorState(s16, s32, s32, s32, s32);
/* Advances or rewinds a selector slot's step on Start/A (forward) and B (back); returns 0 when the selector closes. */ u8 func_802FBAE0(void *menu, s32 slot, s16 *step, s16 *otherStep)
{
  u8 active;
  s16 curStep;
  register s16 curStep2;
  active = 1;
  if ((isButtonJustPressed(slot, 0x1000) != 0) || (isButtonJustPressed(slot, 0x8000) != 0))
  {
    if (!slot)
    {
      playMenuClickSound(*((s32 *) (((char *) menu) + 0)));
    }
    else
    {
      playMenuClickSound(*((s32 *) (((char *) menu) + 0)));
    }
    do
    {
      curStep = *step;
    }
    while (0);
    if (((u32) curStep) == 1)
    {
      *step = 2;
 ;
      setSelectorState(2, 0, 1, slot, 1);
    }
    else
      if (((unsigned) curStep) == 2)
    {
      *step = 3;
      if ((*otherStep) == 3)
      {
        active = 0;
        *((s32 *) (((char *) menu) + 8)) = 1;
      }
    }
 dummy_label_349242: ;
  }
  if (isButtonJustPressed(slot, 0x4000) != 0)
  {
    do { playMenuClickSound(*((s32 *) (((char *) menu) + 0))); } while (0);
    curStep2 = *step;
    if (curStep2 == 3)
    {
      *step = 2;
      setSelectorState(2, 0, 1, slot, 1);
    }
    else
      if (curStep2 == 2)
    {
      *step = 1;
      setSelectorState(*((s16 *) (((char *) menu) + 0xB6)), 0, 1, slot, 1);
    }
    else
      if (curStep2 == 1)
    {
      active = 0;
      *((s32 *) (((char *) menu) + 8)) = 0;
    }
  }
  return active;
}


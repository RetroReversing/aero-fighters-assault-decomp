#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
f32 randomUnitFloat();
/* Stores the enabled flag; when enabled, clears two counters and sets a random signed timer of 5 to 9 steps, negated half the time. */ void func_802D1854(void *obj, u8 enabled)
{
  *((s8 *) (((char *) obj) + 0x1B0)) = enabled;
  if ((enabled & 0xFFFFu) & 0xFF)
  {
    *((s32 *) (((char *) obj) + 0x1B4)) = 0;
    *((s32 *) (((char *) obj) + 0x1B8)) = 0;
    *((s32 *) (((char *) obj) + 0x1BC)) = (s32) (((s32) (randomUnitFloat() * 5.0f)) + 5);
    if (randomUnitFloat(obj) > 0.5f)
    {
      *((s32 *) (((char *) obj) + 0x1BC)) = (s32) (-(*((s32 *) (((char *) obj) + 0x1BC))));
    }
  }
}



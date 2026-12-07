#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80225424(u16 *, s32 *, s32);
void *func_8022B948(s32, s32);
void *func_802271C4(s32 arg0)
{
  void *temp_s2;
  u16 i;
  u16 sp30;
  func_80225424(&sp30, &arg0, 2);
  temp_s2 = func_8022B948(0xC, 4);
  *((s32 **) (((char *) temp_s2) + 4)) = func_8022B948(sp30 * 2, 4);
  *((s32 **) (((char *) temp_s2) + 8)) = func_8022B948(sp30 * 2, 4);
  i = 0;
  if (sp30 > 0)
  {
    do
    {
      func_80225424((u16 *)(*((s32 **) (((char *) temp_s2) + 4))) + i, &arg0, 2);
      func_80225424((u16 *)(*((s32 **) (((char *) temp_s2) + 8))) + i, &arg0, 2);
      i++;
    }
    while (i < sp30);
  }
  *((u16 *) (((char *) temp_s2) + 0)) = sp30;
  return temp_s2;
}

#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 copyStreamData(void *, s32);
u64 readStreamValue(s32, u32);
void func_80225424(void *arg0, s32 *arg1, u32 arg2)
{
  u64 temp_ret;
  if (arg2 < 9U)
  {
    temp_ret = readStreamValue(*arg1, arg2);
    *arg1 += arg2;
    switch (arg2)
    {
      case 1:
        *((u8 *) arg0) = (u8) temp_ret;
        return;

      case 2:
        *((u16 *) arg0) = (u16) temp_ret;
        return;

      case 4:
        *((u32 *) arg0) = (u32) temp_ret;
        return;

      case 8:
        *((u64 *) arg0) = temp_ret;
        return;
    }
  }
  else
  {
    copyStreamData(arg0, *arg1);
    *arg1 += arg2;
  }
}


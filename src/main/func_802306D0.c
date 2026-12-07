#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_802306D0(u16 arg0)
{
  s32 temp_t6;
  unsigned long long temp;
  temp = ((u16)arg0) & 0xFFFFFFFFFFFFFFFF;
  temp_t6 = temp;
  if (temp_t6 < 0xA)
  {
    return (temp_t6 + 0x30) & 0xFF;
  }
  return 0x20;
}



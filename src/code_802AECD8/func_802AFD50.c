#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern u8 sGameMode;
s32 func_802AFD50(s32 arg0)
{
  s32 ret;
  if (((s32) sGameMode) < 0xF)
  {
    ret = 1 & 0xFF;
  }
  else
  {
    ret = 0 & 0xFF;
  }
 ;
  return (char) ret;
}


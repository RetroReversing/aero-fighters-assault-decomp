#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
extern char selectorCount[];
extern char selectorIndex[];
extern char selectorWraps[];
extern char selectorReverse[];
void func_802D00F8(u16 arg0, u16 arg1, char arg2, s32 arg3, u8 arg4)
{
  s32 temp_v0;
  temp_v0 = arg3 * 2;
  *((s16 *) (selectorCount + temp_v0)) = arg0;
  *((s16 *) (selectorIndex + temp_v0)) = arg1;
  *(selectorWraps + arg3) = arg2;
  *(selectorReverse + arg3) = ((((arg4 & 0xFF) & 0xFF) & 0xFF) & 0xFF) & 0xFF;
}



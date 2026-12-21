#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Calls blockFunc on each of count blocks of stride bytes, starting at start. */
void func_802C67D0(u32 start, s32 count, s32 stride, s32 (*blockFunc)(u32))
{
  u32 end;
  u32 block;
  block = start;
  end = start; end += count * stride;
  if (start < end)
  {
    do
    {
      blockFunc(block);
      block += stride ^ 0;
    }
    while (block < end);
  }
}


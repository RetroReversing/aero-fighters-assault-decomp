#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
/* Calls callback(block, 2) on each of count blocks spaced stride bytes apart, starting at blockStart. */
void func_802C6840(u32 blockStart, s32 count, s32 stride, s32 (*callback)(u32, s32))
{
  u32 blockEnd;
  u32 block;
  block = blockStart;
  blockEnd = blockStart; blockEnd += count * stride;
  if (blockStart < blockEnd)
  {
    do
    {
      callback(block, 2);
      block += stride ^ 0;
    }
    while (block < blockEnd);
  }
}

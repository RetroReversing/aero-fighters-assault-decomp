#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 debugPrintf();
extern char sJumpHeapTxtImgMsg[];
extern s32 gMemBlockCount;
extern char gMemBlockRanges[];
extern s32 gHeapOverflowBytes;
/* If the address stored in *ptr falls inside a known memory block, moves it to that block's end (heap jump); returns 0 when a jump happened, else 1. */ s32 func_8022B374(u32 *arg0)
{
  s32 blockIdx;
  s32 result;
  u32 unusedTmp;
  u32 addr;
  void *range;
  result = 1;
  blockIdx = 0;
  if (gMemBlockCount > 0)
  {
    do
    {
      range = gMemBlockRanges + (blockIdx * 8);
      if (((addr = *arg0) >= ((u32) (*((u32 *) (((char *) range) + 0))))) && (addr < ((u32) (*((u32 *) (((char *) range) + 4))))))
      {
        blockIdx = 0;
        result = 0;
        *arg0 = (*((u32 *) (((char *) range) + 4)));
        if (gHeapOverflowBytes != 0)
        {
          debugPrintf(sJumpHeapTxtImgMsg, *arg0);
        }
      }
      blockIdx += 1;
    }
    while (blockIdx < gMemBlockCount);
  }
  return result;
}




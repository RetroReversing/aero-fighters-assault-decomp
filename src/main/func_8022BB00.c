#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 debugPrintf(s32 *, u32);
extern s32 sScratchTooBigMsg;
extern s32 sScratchFullMsg;
extern s32 gScratchBufInUse;
/* Claims a free fixed scratch buffer (three slots) for a request under 0x25800 bytes; returns its address, or 0 if the size is too big or no slot is free. */ /* Hands out one of the fixed scratch buffers (large one for size up to 0x25800, two smaller ones after that); returns its address or 0 if none fit or are free. */ s32 func_8022BB00(u32 size)
{
  if (size >= 0x25800U)
  {
    debugPrintf(&sScratchTooBigMsg, size);
    goto block_9;
  }
 do { if ((*((s32 *) (((char *) (&gScratchBufInUse)) + 0))) == 0) { *((s32 *) (((char *) (&gScratchBufInUse)) + 0)) = 1; return 0x803DA800; } if ((*((s32 *) (((char *) (&gScratchBufInUse)) + 4))) == 0) { *((s32 *) (((char *) (&gScratchBufInUse)) + 4)) = 1; return 0x800DA800; } } while (0);
  if ((*((s32 *) (((char *) (&gScratchBufInUse)) + 8))) == 0)
  {
    *((s32 *) (((char *) (&gScratchBufInUse)) + 8)) = 1;
    return 0x80100000;
  }
  debugPrintf(&sScratchFullMsg, size);
  block_9:
  return 0;

}


#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80231A24(s32 *, u32);
extern s32 sMemGetScratchTooBigMsg;
extern s32 sMemGetScratchFullMsg;
extern s32 gFixedBufSlot0InUse;
s32 func_8022BB00(u32 arg0)
{
  if (arg0 >= 0x25800U)
  {
    func_80231A24(&sMemGetScratchTooBigMsg, arg0);
    goto block_9;
  }
 do { if ((*((s32 *) (((char *) (&gFixedBufSlot0InUse)) + 0))) == 0) { *((s32 *) (((char *) (&gFixedBufSlot0InUse)) + 0)) = 1; return 0x803DA800; } if ((*((s32 *) (((char *) (&gFixedBufSlot0InUse)) + 4))) == 0) { *((s32 *) (((char *) (&gFixedBufSlot0InUse)) + 4)) = 1; return 0x800DA800; } } while (0);
  if ((*((s32 *) (((char *) (&gFixedBufSlot0InUse)) + 8))) == 0)
  {
    *((s32 *) (((char *) (&gFixedBufSlot0InUse)) + 8)) = 1;
    return 0x80100000;
  }
  func_80231A24(&sMemGetScratchFullMsg, arg0);
  block_9:
  return 0;

}


#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 func_802E830C();
s32 queueAnimClip(s32, s32, s32, s32);
extern s32 gSlotBase;
/* When the defeat flag at +0x968 is set, runs its update and queues the three defeat clips (skipping unused 0xFF slots); returns 1 if it did. */ s32 func_802E83EC(void *obj)
{
  
  s32 slotBase;
  s32 clipId;
  s32 clipIdC;
  do
  {
    if ((*((u8 *) (((char *) obj) + 0x968))) != ((*((s32 *) (((char *) obj) + 0x948))) * 0))
    {
      slotBase = gSlotBase;
      func_802E830C();
      clipId = *((s32 *) (((char *) obj) + 0x944));
      if (clipId != 0xFF)
      {
        queueAnimClip(slotBase + 0x8F4, clipId, 0x3D4CCCCD, 0x3F800000);
      }
      clipId = *((s32 *) (((char *) obj) + 0x948));
      if (clipId != 0xFF)
      {
        queueAnimClip(slotBase + 0x8F4, clipId, 0x3D4CCCCD, 0x3F800000);
      }
      clipIdC = *((s32 *) (((char *) obj) + 0x94C));
      if (clipIdC != 0xFF)
      {
        queueAnimClip(slotBase + 0x8F4, clipIdC, 0x3D4CCCCD, 0x3F800000);
      }
      return 1;
    }
    return 0;
  }
  while (0);
}



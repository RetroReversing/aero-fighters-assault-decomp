#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 queueAnimClip(s32, s32, s32, s32);
extern s32 gSlotBase;
/* If the object's active flag is set, queues its two stored animation clips (slots 0x944 and 0x948; 0xFF means none) and returns 1; otherwise returns 0. */ s32 func_802E84A0(void *obj)
{
  s32 slotBase;
  s32 sp1C;
  s32 clipB;
  s32 __repair_result_temp_a1;
  s32 clipB2;
  if ((*((u8 *) (((char *) obj) + 0x968))) != 0)
  {
    __repair_result_temp_a1 = *((s32 *) (((char *) obj) + 0x944));
    slotBase = gSlotBase;
    if (__repair_result_temp_a1 != 0xFF)
    {
      sp1C = slotBase;
      queueAnimClip(slotBase + 0x8F4, __repair_result_temp_a1, 0x3D4CCCCD, 0x3F800000);
    }
    clipB = *((s32 *) (((char *) obj) + 0x948));
    if (clipB != 0xFF)
    {
      queueAnimClip(slotBase + 0x8F4, clipB, 0x3D4CCCCD, 0x3F800000);
    }
    return 1;
  }
  return 0;
}



#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
extern void *gSlotBase;
extern u8 sGameMode;
s32 func_80309D2C(void)
{
  s32 *temp;
  do { if (((*((s32 *) (((char *) gSlotBase) + 0x7168))) == 4) && (sGameMode != 1))
  {
    return 1;
  }
  temp = (s32 *) (((char *) gSlotBase) + 0x7168); } while (0);
  return (*temp) * ((*((s32 *) (((char *) gSlotBase) + 0x7168))) * 0);
}


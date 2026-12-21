#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 loadLevelDs(s32);
u8 getCraftSideFlagBit(s32);
extern u8 gCraftSideFlag;

/* Loads the level datasets for the craft side: the side-specific set, plus the extra sets for the flag bits 0x10 and 0x20. */
void func_8030A92C(void)
{
  u8 hasBit10;
  u8 hasBit20;

  if (gCraftSideFlag == 0)
  {
    loadLevelDs(0x1D);
  }
  else
  {
    loadLevelDs(0x1E);
  }
  hasBit10 = getCraftSideFlagBit(0xA);
  hasBit20 = getCraftSideFlagBit(0xB);
  if (hasBit10 != (hasBit20 * 0))
  {
    loadLevelDs(0x2C);
  }
  if (hasBit20 != 0)
  {
    loadLevelDs(0x2B);
  }
}


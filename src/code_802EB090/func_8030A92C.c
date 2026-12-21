#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 loadLevelDs(s32);
u8 func_8030A814(s32);
extern u8 gCraftSideFlag;
void func_8030A92C(void)
{
  u8 sp1F;
  u8 temp_v1;
  u8 sp1E;
  if (gCraftSideFlag == 0)
  {
    loadLevelDs(0x1D);
  }
  else
  {
    loadLevelDs(0x1E);
  }
  sp1F = func_8030A814(0xA);
  temp_v1 = func_8030A814(0xB);
  if (sp1F != (temp_v1 * 0))
  {
    sp1E = temp_v1;
    loadLevelDs(0x2C);
  }
  if (temp_v1 != 0)
  {
    loadLevelDs(0x2B);
  }
}


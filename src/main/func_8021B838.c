#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80231A24();
extern char sDobjStateInvalidIdMsg[];
extern s32 gEntityTable;
extern u16 *gActiveEntityIds;
extern u16 gActiveEntityCount;
extern u16 gEntityCount;
void func_8021B838(s32 arg0, s32 arg1)
{
  s32 i;
  s32 j;
  if (((s32) gEntityCount) < arg0)
  {
    func_80231A24(sDobjStateInvalidIdMsg, arg0);
    return;
  }
  if (arg1 & 4)
  {
    for (i = 0; i < gActiveEntityCount; i++)
    {
      if (arg0 == gActiveEntityIds[i])
      {
        break;
      }
    }
    if (i == gActiveEntityCount)
    {
      gActiveEntityIds[i] = arg0;
      gActiveEntityCount++;
    }
  }
  else
  {
    for (i = 0; i < gActiveEntityCount; i++)
    {
      if (arg0 == gActiveEntityIds[i])
      {
        for (j = i; j < gActiveEntityCount; j++)
        {
          gActiveEntityIds[j] = gActiveEntityIds[j + 1];
        }
        gActiveEntityCount--;
      }
    }
  }
  *((s8 *) ((((char *) gEntityTable) + (arg0 * 0x24)) + 8)) = (s8) arg1;
}


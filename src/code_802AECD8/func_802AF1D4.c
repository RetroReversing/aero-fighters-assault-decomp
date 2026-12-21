#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 spawnPartModel(void *, s32, s32, s32);
/* Looks for an unspawned part with partId in the object's part list. If doSpawn is set, spawns it and marks the object; returns 1 if found, 0 if not, and 8 when mode is 1. */ s32 func_802AF1D4(void *obj, s32 partId, s32 mode, s32 spawnParam, s32 spawnKind, volatile char doSpawn)
{
  s16 partCount;
  s32 entryId;
  s32 i;
  void *entry;
  if (mode == (1 & 0xFFu))
  {
    if (1)
    {
    }
    return 8;
  }
  partCount = *((s16 *) (((char *) obj) + 0x6C38));
  i = 0;
  entry = obj;
  if (partCount > 0)
  {
    for (;;)
    {
      entryId = *((s32 *) (((char *) entry) + 0x68B4));
      i += 1;
      if ((partId == entryId) && ((*((s32 *) (((char *) entry) + 0x6B0C))) == 0))
      {
        if (doSpawn != 0)
        {
          *((s32 *) (((char *) entry) + 0x6B0C)) = 1;
          spawnPartModel(obj, spawnParam, entryId, *((s32 *) (((char *) entry) + 0x69E0)));
          *((s8 *) (((char *) obj) + 0x8A8)) = 1;
          if (spawnKind == 4)
          {
            *((s32 *) (((char *) obj) + 0x8CC)) = (s32) ((*((s32 *) (((char *) obj) + 0x8CC))) + 1);
          }
        }
        return 1;
      }
      entry = ((unsigned char *) entry) + 4;
      if (i >= partCount)
      {
        goto block_10;
      }
      continue;
      break;
    }

  }
  block_10:
  return 0;

}



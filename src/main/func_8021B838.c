#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 debugPrintf();
extern char sDobjStateInvalidIdMsg[];
extern s32 gEntityTable;
extern u16 *gActiveEntityIds;
extern u16 gActiveEntityCount;
extern u16 gEntityCount;
/* Stores flags in entity entityId's flags byte, then adds the entity to the active list when flag bit 4 is set and removes it otherwise. */ void func_8021B838(s32 entityId, s32 flags)
{
  s32 slot;
  s32 shiftIdx;
  if (((s32) gEntityCount) < entityId)
  {
    debugPrintf(sDobjStateInvalidIdMsg, entityId);
    return;
  }
  if (flags & 4)
  {
    for (slot = 0; slot < gActiveEntityCount; slot++)
    {
      if (entityId == gActiveEntityIds[slot])
      {
        break;
      }
    }
    if (slot == gActiveEntityCount)
    {
      gActiveEntityIds[slot] = entityId;
      gActiveEntityCount++;
    }
  }
  else
  {
    for (slot = 0; slot < gActiveEntityCount; slot++)
    {
      if (entityId == gActiveEntityIds[slot])
      {
        for (shiftIdx = slot; shiftIdx < gActiveEntityCount; shiftIdx++)
        {
          gActiveEntityIds[shiftIdx] = gActiveEntityIds[shiftIdx + 1];
        }
        gActiveEntityCount--;
      }
    }
  }
  *((s8 *) ((((char *) gEntityTable) + (entityId * 0x24)) + 8)) = (s8) flags;
}


#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
f32 getApproxActorDistance(void *, s32);
extern s32 gVehicleManager;
extern f32 D_80347620;
/* Returns the id of the active vehicle nearest to the actor (0 if none), and clears the actor's field at 0xEC when one is found. */ s32 func_803198D0(void *actor)
{
  f32 dist;
  f32 nearestDist;
  s32 vehicleId;
  s32 offset;
  s32 nearest;
  nearest = 0;
  nearestDist = D_80347620;
 offset = 0; do {
    vehicleId = *((s32 *) (((char *) (gVehicleManager + offset)) + 0x7050));
    if (vehicleId != 0)
    {
      dist = getApproxActorDistance(actor, vehicleId);
      if (dist < nearestDist)
      {
        nearestDist = dist;
        nearest = *((s32 *) (((char *) (gVehicleManager + offset)) + 0x7050));
      }
    }
    offset += 4;
  }
  while (offset != 0xA0);
  if (nearest != 0)
  {
    *((s8 *) (((char *) actor) + 0xEC)) = 0;
    if (0 ^ 0)
    {
    }
  }
  return nearest;
}


s32 updateVehicleBounds(void *, f32, s32);
s32 updateVehicleCombat(void *, f32, s32);
s32 updateSubObjectFire(void *, f32, s32);
s32 releaseObjectResources(void *, s32);
s32 getVehicleActive(void *);
s32 isObjField0F4Set(void *);
s32 getObjByteF9(void *);
extern u8 gSubCycleStarted;
extern u8 gSubObjectCycleDone;

/* Per-frame update of an actor's two sub-objects (at +0x365C and +0x4E3C): fires the primary one while its timer is below its limit, tracks the shared cycle flags and resets a sub-object that stops keeping its state. */
void updateSubObjectPair(u8 *actor)
{
  s32 keepSecondary;
  if ((getVehicleActive((actor + 0x365C)) != 0) && ((*(s32 *)((s8 *)actor + 0x4E18)) != 0xD))
  {
    if ((*(f32 *)((s8 *)actor + 0x32B4)) < ((*(f32 *)((s8 *)actor + 0x32A8))))
    {
      updateVehicleBounds((actor + 0x365C), ((*(f32 *)((s8 *)actor + 0x32A8))), (*(s32 *)((s8 *)actor + 0x32B0)));
    }
    updateSubObjectFire((actor + 0x365C), (*(f32 *)((s8 *)actor + 0x32A8)), (*(s32 *)((s8 *)actor + 0x32B0)));
    if (isObjField0F4Set((actor + 0x365C)) == 1)
    {
      gSubCycleStarted = 1;
    }
    if ((gSubCycleStarted != 0) && (getObjByteF9((actor + 0x365C)) == 1))
    {
      gSubObjectCycleDone = 1;
    }
    if ((gSubCycleStarted != 0) && (gSubObjectCycleDone != 0))
    {
      gSubCycleStarted = 0;
      gSubObjectCycleDone = 0;
    }
    if (!(updateVehicleCombat((actor + 0x365C), (*(f32 *)((s8 *)actor + 0x32A8)), (*(s32 *)((s8 *)actor + 0x32B0))) & 0xFF))
    {
      releaseObjectResources((actor + 0x365C), 0);
    }
  }
  if (getVehicleActive((actor + 0x4E3C)) != 0)
  {
    keepSecondary = 1;
    if ((*(s32 *)((s8 *)actor + 0x65B4)) != 0xD)
    {
      updateVehicleBounds((actor + 0x4E3C), (*(f32 *)((s8 *)actor + 0x32A8)), (*(s32 *)((s8 *)actor + 0x32B0)));
      keepSecondary = updateVehicleCombat((actor + 0x4E3C), (*(f32 *)((s8 *)actor + 0x32A8)), (*(s32 *)((s8 *)actor + 0x32B0))) & 0xFF;
    }
    if (keepSecondary == 0)
    {
      releaseObjectResources((actor + 0x4E3C), 0);
    }
  }
}

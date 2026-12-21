#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void func_802AFEC8(u8 *, s32, s32);
unsigned short func_803096C0(f32);
void setModeFlagBit(s32);
u8 getVehicleActive(void *);
s32 getObjectSlot(u8 *, s32);
s32 setupDefaultStageSlot(u8 *, s32);
s32 updateNearbyItems(s32);
s32 func_802F6BA4(u8 *, s32);
s32 func_802F71A0(u8 *, s32);
extern u8 sGameMode;

/* Runs the vehicle setup once none of the four vehicle slots (at obj+0x3FF4) is active. progress is stored into the vehicle's timer. Always returns 1. */
s32 func_80299FE4(u8 *obj, f32 progress, s32 unk2)
{
  s32 i;
  s32 allIdle;
  u8 *slot;
  u8 *v1;
  allIdle = 1;
  updateNearbyItems((s32) (obj + 0x4004));
  i = 0;
  slot = obj;
  do
  {
    if (getVehicleActive(*((void **) (slot + 0x3FF4))) != 0)
    {
      allIdle = 0;
    }
    i += 4;
    slot += 4;
  }
  while (i != 0x10);
  if (allIdle != 0)
  {
    func_802AFEC8(*((u8 **) (obj + 0x14)), getObjectSlot(*((u8 **) (obj + 0x14)), 1), 5);
    func_803096C0(progress);
    v1 = (*((u8 **) (obj + 0x14))) + 0x6D0;
    {
      f32 f = *((f32 *) ((*((u8 **) (obj + 0x14))) + 0x32AC));
      *((f32 *) (v1 + 0x170)) = f - progress;
    }
    func_802F71A0((*((u8 **) (obj + 0x14))) + 0x6D0, 1);
    func_802F6BA4((*((u8 **) (obj + 0x14))) + 0x6D0, (*((s32 *) ((*((u8 **) (obj + 0x14))) + 0x89C))) + ((*((s32 *) ((*((u8 **) (obj + 0x14))) + 0x8A0))) + (*((s32 *) ((*((u8 **) (obj + 0x14))) + 0x8A4)))));
    {
      u8 t = sGameMode;
      setModeFlagBit((s32) t);
    }
    setupDefaultStageSlot(*((u8 **) (obj + 0x14)), 1);
  }
  return 1;
}

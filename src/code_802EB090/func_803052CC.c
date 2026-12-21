#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 applyAnimLine(s32, s32, f32);
s32 getEntityPartMatrix(s32, s32, s32);
s32 mtxCopy(s32 *, s32);
s32 mtxTranslateBy(s32 *, f32, f32, f32);
f32 randomUnitFloat();
s32 vehicleAllocSecondarySlot(s32, s32 *);
f32 getSlotBaseFloat(s32);
f32 getVehicleFrameTime(s32);
s32 updateProximityWarningSound(void *, s32, s32);
s32 func_80317114(void *, s32, s32, s32, s32);
extern s32 gSlotBase;
extern s32 gVehicleManager;
extern f32 D_803460F0;
extern f32 D_803460F4;
extern f64 D_803460F8;

/* Per-frame vehicle proximity warning: while the watched value is in the
   110-120 band the warning sound gets louder as the value nears 110 and then
   latches off. Once the timer at +0xC58 passes 5 it sometimes spawns an
   effect near the vehicle and resets the timer. */
void func_803052CC(u8 *vehicle, s32 baseMtx, s32 unusedArg2, s32 unusedArg3)
{
  f32 watchedValue;
  f32 watchRate;
  char effectMtx[0x44];
  f32 offsetX;
  f32 offsetY;
  f32 volume;

  watchedValue = getSlotBaseFloat(gSlotBase);
  watchRate = getVehicleFrameTime(gSlotBase);
  getEntityPartMatrix(*((s32 *) (vehicle + 4)), 0, baseMtx);
  func_80317114(vehicle, 0x24, 0x3F800000, 0xFF, 0xFF);
  if (((vehicle[0xC55] == 0) && (watchedValue > 110.0f)) && (watchedValue < 120.0f))
  {
    volume = (120.0f - watchedValue) * D_803460F0;
    *((f32 *) (vehicle + 0xC3C)) = volume;
    applyAnimLine(*((s32 *) (vehicle + 4)), 0x37, volume);
    updateProximityWarningSound(vehicle, 1, baseMtx);
    if ((*((f32 *) (vehicle + 0xC3C))) < D_803460F4)
    {
      vehicle[0xC55] = 1U;
    }
  }
  else
  {
    updateProximityWarningSound(vehicle, 0, baseMtx);
  }
  if (vehicle[0xC56] != 0)
  {
    *((f32 *) (vehicle + 0xC58)) = (f32) ((*((f32 *) (vehicle + 0xC58))) + watchRate);
    if (((*((f32 *) (vehicle + 0xC58))) > 5.0f) && (((f64) randomUnitFloat()) < D_803460F8))
    {
      mtxCopy(effectMtx, baseMtx);
      offsetX = ((randomUnitFloat() - 0.5f) * 2) * 75.0f;
      offsetY = randomUnitFloat() * 50.0f;
      mtxTranslateBy(effectMtx, offsetX, offsetY, randomUnitFloat() * 15.0f);
      vehicleAllocSecondarySlot(gVehicleManager, effectMtx);
      *((f32 *) (vehicle + 0xC58)) = 0.0f;
    }
  }
}

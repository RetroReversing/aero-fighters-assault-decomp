#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 uvDobjSetModel(s32, s32);
s32 getEntityPartMatrix(s32, s32, s32 *);
s32 func_8028AD9C(s32, s32);
s32 vehicleAllocSecondarySlot(s32, s32 *);
f32 scaleByLevelGap(u8 *, s32, f32, f32);
extern s32 gVehicleManager;
extern f32 D_8033F3A4;
extern f32 D_8033F3A8;
/* Counts a vehicle's death timer down; when it expires, shows the wreck model, resets the part matrices and clears the vehicle's state, returning the previous state. */ s32 func_80292F0C(u8 *vehicle, f32 dt, f32 rate, s32 arg3)
{
  s32 result;
  s32 mgrResult;
  s32 partBuf[17];
  s32 *partObj;
  result = 0;
  if (D_8033F3A4 != (*((f32 *) (vehicle + 0x4C))))
  {
    *((f32 *) (vehicle + 0x4C)) = (*((f32 *) (vehicle + 0x4C))) - scaleByLevelGap(vehicle, *((s32 *) (vehicle + 0x44)), rate, dt);
  }
  if ((*((f32 *) (vehicle + 0x4C))) <= 0.0f)
  {
    uvDobjSetModel(*((s32 *) (vehicle + 4)), 0x109);
    do
    {
      partObj = *((s32 **) (vehicle + 0x1A0));
      ((void (*)(void *, s32 *)) (*((s32 *) (((s8 *) partObj) + 0x64))))(vehicle + (*((s16 *) (((s8 *) partObj) + 0x60))), partBuf);
      getEntityPartMatrix(*((s32 *) (vehicle + 4)), 0, partBuf);
    }
    while (0);
    *((f32 *) (vehicle + 0x4C)) = D_8033F3A8;
    mgrResult = vehicleAllocSecondarySlot(gVehicleManager, partBuf);
    if (mgrResult != 0)
    {
      func_8028AD9C(mgrResult, 0x41700000);
    }
    result = *((s32 *) vehicle);
    *((s32 *) vehicle) = 0;
  }
  return result;
}


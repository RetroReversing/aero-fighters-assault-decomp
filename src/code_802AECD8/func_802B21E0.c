#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
f32 scaleByLevelGap(void *, s32, f32, f32);
s32 randomizeVehicleJitter(s32, s32);
s32 func_80289DF8(s32, f32, s32, f32, f32, f32, f32);
s32 vehicleAllocSlot(s32, void *);
s32 math_mtx4Identity(void *);
extern s32 gVehicleManager;
extern f32 D_80341128;
extern f32 D_8034112C;
extern f32 D_80341130;
/* Per-frame vehicle timer: drains the value at +0x4C by a level-gap scaled step; once it falls under 2.0 it clamps it and, the first time (flag at +0x555 clear), sets the flag, zeroes the two per-slot counters and re-seeds the vehicle with a new slot. */ s32 func_802B21E0(u8 *vehicleIn, f32 speed, f32 gapScale, s32 unused)
{
  u8 *vehicle;
  u8 *p;
  s32 slotCopy;
  s32 slot;
  f32 mtx[16];
  s32 i;
  f32 temp;
  vehicle = vehicleIn;
  *((f32 *) (vehicle + 0x4C)) = (*((f32 *) (vehicle + 0x4C))) - scaleByLevelGap(vehicle, *((s32 *) (vehicle + 0x44)), gapScale, speed);
  if ((*((f32 *) (vehicle + 0x4C))) < 2.0f)
  {
    *((f32 *) (vehicle + 0x4C)) = 2.0f;
    i = 0;
    if ((*((u8 *) (vehicle + 0x555))) == 0)
    {
      *((u8 *) (vehicle + 0x555)) = 1;
      *((s8 *) (vehicle + 0x554)) = 0;
      *((f32 *) (vehicle + 0x548)) = 0.0f;
      i = 0;
      p = vehicle;
      do
      {
        i += 1;
        *((s32 *) (p + 0x54C)) = 0;
        p += 4;
      }
      while (i != 2);
      math_mtx4Identity(mtx);
      mtx[14] = 0.0f;
      slot = vehicleAllocSlot(gVehicleManager, mtx);
      randomizeVehicleJitter(slot, 0x41F00000);
      slotCopy = slot;
      func_80289DF8(slotCopy, D_80341128, 0x3ECCCCCD, 0.0f, D_80341128, D_8034112C, D_80341130);
    }
  }
  return 0;
}



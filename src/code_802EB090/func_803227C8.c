#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80205AA0(s32, s32);
s32 func_80205E0C(s32, s32);
s32 func_80205EBC(s32, s32);
s32 loadLevelDs(s32);
s32 func_802AFFF8(void *, s32);
s32 func_8030888C(void *, s32, s32, s32, s32, s32, f32, s32);
s32 fillTileMap(s32, s32, s32);
s32 func_8030A92C(void);
extern s8 D_8032AA04;
extern f32 D_80348BA8;
/* Initialises a vehicle actor like initVehicleActor, choosing actor mode 6 or 7 from the stage value D_80348BA8 (1400 threshold). */ s32 func_803227C8(void *vehicle, void *parent, f32 startValue)
{
  void *parentObj;
  *((void **) (((s8 *) vehicle) + 0x14)) = parent;
  *((s32 *) (((s8 *) vehicle) + 0x24)) = 0xA;
  *((s8 *) (((s8 *) vehicle) + 0x5458)) = 0;
  *((f32 *) (((s8 *) vehicle) + 0x18)) = startValue;
  *((f32 *) (((s8 *) vehicle) + 0x1C)) = 0.0f;
  loadLevelDs(0x45);
  loadLevelDs(0x49);
  loadLevelDs(0x1B);
  func_8030A92C();
  loadLevelDs(0x15);
  loadLevelDs(0x20);
  loadLevelDs(0x13);
  loadLevelDs(0x11);
  loadLevelDs(0x3F);
  loadLevelDs(0x23);
  func_80205AA0(0, 3);
  func_80205EBC(0, *((s32 *) (((s8 *) vehicle) + 0x24)));
  if (D_80348BA8 < 1400.0f)
  {
    loadLevelDs(0x30);
    func_80205E0C(0, 6);
    parentObj = *((void **) (((s8 *) vehicle) + 0x14));
    *((s32 *) (((s8 *) parentObj) + 0x7168)) = 6;
    func_80205E0C(0, 6);
    D_8032AA04 = 0;
  }
  else
  {
    loadLevelDs(0x31);
    func_80205E0C(0, 7);
    parentObj = *((void **) (((s8 *) vehicle) + 0x14));
    *((s32 *) (((s8 *) parentObj) + 0x7168)) = 7;
    func_80205E0C(0, 7);
    D_8032AA04 = 1;
  }
  func_802AFFF8(*((void **) (((s8 *) vehicle) + 0x14)), 0x44160000);
  parentObj = *((void **) (((s8 *) vehicle) + 0x14));
  *((s8 *) (((s8 *) parentObj) + 0x716C)) = 1;
  parentObj = *((void **) (((s8 *) vehicle) + 0x14));
  *((s8 *) (((s8 *) parentObj) + 0x716D)) = 0x64;
  func_8030888C(vehicle, 0, 0, 0, 0xFF, 0, -7.0f, 0);
  *((f32 *) (((s8 *) ((0, *((void **) (((s8 *) vehicle) + 0x14))))) + 0x7160)) = 8.0f;
  fillTileMap(0, 0, 0);
  return 1;
}



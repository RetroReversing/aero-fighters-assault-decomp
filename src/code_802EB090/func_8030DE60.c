#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
s32 setPartPosition(s32, s32, f32, f32, f32, f32, f32);
void *spawnVehiclePart(void *, s32, s32, s32, s32, s32, s32, f32, f32, f32, f32);
unsigned short setObjectAngle(void *, f32);
extern f32 D_80346994;
extern f32 D_80346998;
extern f32 D_8034699C;
extern f32 D_803469A0;
extern f32 D_803469A4;
extern f32 D_803469A8;
extern f32 D_803469AC;
extern f32 D_803469B0;
extern f32 D_803469B4;
extern f32 D_803469B8;
/* Creates the four select-screen objects in state slots 0x70-0x7C and attaches their parts; returns 1. */ s32 func_8030DE60(void *state)
{
  void *obj0;
  void *obj1;
  void *obj2;
  void *obj3;
  do { obj0 = spawnVehiclePart(state, 4, 2, 0, 2, 1, 2, 0.0f, -2000.0f, 1200.0f, 0.0f);
  *((void **) (((char *) state) + 0x70)) = obj0;
  *((f32 *) (((char *) obj0) + 0x7DC)) = D_80346994;
  setPartPosition(*((void **) (((char *) state) + 0x70)), 0, 0.0f, -4000.0f, D_80346998, 150.0f, 1.0f);
  setPartPosition(*((void **) (((char *) state) + 0x70)), 1, 0.0f, 4000.0f, D_8034699C, 150.0f, 1.0f);
  setObjectAngle(*((void **) (((char *) state) + 0x70)), 0.0f);
  obj1 = spawnVehiclePart(state, 1, 2, 0, 2, 1, 2, 0.0f, -2000.0f, 1200.0f, 0.0f);
  *((void **) (((char *) state) + 0x74)) = obj1;
  *((f32 *) (((char *) obj1) + 0x7DC)) = 2.0f; } while (0);
  setPartPosition(*((void **) (((char *) state) + 0x74)), 0, -15.0f, -3700.0f, D_803469A0, 200.0f, 1.0f);
  setPartPosition(*((void **) (((char *) state) + 0x74)), 1, -15.0f, -2000.0f, D_803469A4, 150.0f, 1.0f);
  setPartPosition(*((void **) (((char *) state) + 0x74)), 2, -15.0f, -1000.0f, 800.0f, 150.0f, 1.0f);
  setPartPosition(*((void **) (((char *) state) + 0x74)), 3, -15.0f, 0.0f, 800.0f, 150.0f, 1.0f);
  setPartPosition(*((void **) (((char *) state) + 0x74)), 4, -15.0f, 4000.0f, 800.0f, 150.0f, 1.0f);
  setObjectAngle(*((void **) (((char *) state) + 0x74)), 0.0f);
  obj2 = spawnVehiclePart(state, 2, 2, 0, 2, 1, 2, 0.0f, -2000.0f, 1200.0f, 0.0f);
  *((void **) (((char *) state) + 0x78)) = obj2;
  *((f32 *) (((char *) obj2) + 0x7DC)) = 3.0f;
  setPartPosition(*((void **) (((char *) state) + 0x78)), 0, 25.0f, -3690.0f, D_803469A8, 200.0f, 1.0f);
  setPartPosition(*((void **) (((char *) state) + 0x78)), 1, 25.0f, -2000.0f, 800.0f, 150.0f, 1.0f);
  setPartPosition(*((void **) (((char *) state) + 0x78)), 2, 25.0f, -1000.0f, 800.0f, 150.0f, 1.0f);
  setPartPosition(*((void **) (((char *) state) + 0x78)), 3, 25.0f, 0.0f, D_803469AC, 150.0f, 1.0f);
  setPartPosition(*((void **) (((char *) state) + 0x78)), 4, 25.0f, 4000.0f, D_803469B0, 150.0f, 1.0f);
  setObjectAngle(*((void **) (((char *) state) + 0x78)), 0.0f);
  obj3 = spawnVehiclePart(state, 3, 2, 0, 2, 1, 2, 0.0f, -2000.0f, 1200.0f, 0.0f);
  *((void **) (((char *) state) + 0x7C)) = obj3;
  *((f32 *) (((char *) obj3) + 0x7DC)) = D_803469B4;
  setPartPosition(*((void **) (((char *) state) + 0x7C)), 0, 5.0f, -4000.0f, D_803469B8, 200.0f, 1.0f);
  setPartPosition(*((void **) (((char *) state) + 0x7C)), 1, 5.0f, -3000.0f, 820.0f, 150.0f, 1.0f);
  do { do { setPartPosition(*((void **) (((char *) state) + 0x7C)), 2, 5.0f, 0.0f, 820.0f, 150.0f, 1.0f); } while (0); } while (0);
  do { do { setObjectAngle(*((void **) (((char *) state) + 0x7C)), 0.0f); } while (0); } while (0);
  return 1;
}

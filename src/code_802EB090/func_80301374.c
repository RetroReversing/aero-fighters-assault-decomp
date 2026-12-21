#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
void setChanRecordState();
void setChanEnvId();
void setChanTerraId();
void loadLevelDs(s32);
s32 getObjectSlot();
void func_802AFFF8();
void func_8030888C(void *, s32, s32, s32, s32, s32, f32, s32);
void fillTileMap();
void loadCraftSideLevels();
/* Starts a stage session for the given slot: sets the session timers and fade values, loads the stage resources, and sets the slot display state. */ s32 func_80301374(void *game, void *slot, f32 startValue)
{
  void *temp;
  *((void **) (((char *) game) + 0x14)) = slot;
  *((s32 *) (((char *) game) + 0x24)) = 7;
  *((s8 *) (((char *) game) + 0x70)) = 0;
  *((s8 *) (((char *) game) + 0x71)) = 0;
  *((s8 *) (((char *) game) + 0x72)) = 0;
  *((f32 *) (((char *) game) + 0x18)) = startValue;
  *((s16 *) (((char *) game) + 0x78)) = 0;
  *((f32 *) (((char *) game) + 0x74)) = 0.0f;
  loadLevelDs(0x41);
  loadLevelDs(0x25);
  loadLevelDs(0x2E);
  loadCraftSideLevels();
  loadLevelDs(0x19);
  loadLevelDs(0x11);
  loadLevelDs(0x13);
  loadLevelDs(0x15);
  loadLevelDs(0x3F);
  loadLevelDs(0x23);
  setChanRecordState(0, 3);
  setChanTerraId(0, *((s32 *) (((char *) game) + 0x24)));
  *((s32 *) (((char *) slot) + 0x7168)) = 4;
  setChanEnvId(0, 4);
  *((s32 *) (((char *) game) + 0x4170)) = getObjectSlot(slot, 1);
  func_802AFFF8(*((void **) (((char *) game) + 0x14)), 0x44160000);
  do { temp = *((void **) (((char *) game) + 0x14)); } while (0);
  *((s8 *) (((char *) temp) + 0x716C)) = 1;
  temp = *((void **) (((char *) game) + 0x14));
  *((s8 *) (((char *) temp) + 0x716D)) = 0x32;
  func_8030888C(game, 0, 0, 0, 0xFF, 0, -7.0f, 0);
  *((f32 *) (((char *) ((0, *((void **) (((char *) game) + 0x14))))) + 0x7160)) = 8.0f;
  fillTileMap(0, 0, 0);
  return 1;
}


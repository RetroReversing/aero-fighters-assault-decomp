#include "decompdecomp_sync_9153a7a720d33b53d9fb.h"
#line 1 "func.c"
s32 func_80205AA0(s32, s32);
s32 func_80205E0C(s32, s32);
s32 func_80205EBC(s32, s32);
s32 func_8021CEF8(s32, ...);
s32 loadLevelDs(s32);
s32 func_802AFFF8(void *, s32);
s32 func_8030888C(void *, s32, s32, s32, s32, s32, f32, s32);
s32 fillTileMap(s32, s32, s32);
s32 func_8030A92C(void);
extern void *gSlotBase;
/* Starts a stage session: stores the slot and timers in the game struct, loads the stage's resource IDs, and sets up the camera and display values. */ s32 func_802D8898(void *game, void *slot, f32 startValue)
{
  void *temp;
  *((void **) (((char *) game) + 0x14)) = slot;
  *((void **) (((char *) game) + 0x14)) = (void *) gSlotBase;
  *((s32 *) (((char *) game) + 0x24)) = 2;
  *((s8 *) (((char *) game) + 0x7FC4)) = 0;
  *((f32 *) (((char *) game) + 0x18)) = startValue;
  *((s8 *) (((char *) game) + 0x7FC5)) = 0;
  *((s8 *) (((char *) game) + 0x7FC6)) = 0;
  *((f32 *) (((char *) game) + 0x1C)) = 0.0f;
  *((f32 *) (((char *) game) + 0x7FC0)) = 25.0f;
  func_8030A92C();
  loadLevelDs(0x36);
  loadLevelDs(0x39);
  loadLevelDs(0x30);
  loadLevelDs(0x1A);
  loadLevelDs(0x15);
  loadLevelDs(0x3F);
  loadLevelDs(0x11);
  loadLevelDs(0x13);
  loadLevelDs(0x23);
  func_80205AA0(0, 3);
  func_80205EBC(0, *((s32 *) (((char *) game) + 0x24)));
  temp = *((void **) (((char *) game) + 0x14));
  *((s32 *) (((char *) temp) + 0x7168)) = 6;
  func_80205E0C(0, 6);
  func_8021CEF8(6, 3, 0.995, 0);
  func_802AFFF8(*((void **) (((char *) game) + 0x14)), 0x45610000);
  temp = *((void **) (((char *) game) + 0x14));
  *((s8 *) (((char *) temp) + 0x716C)) = 1;
  temp = *((void **) (((char *) game) + 0x14));
  *((s8 *) (((char *) temp) + 0x716D)) = 0x64;
  func_8030888C(game, 0, 0, 0, 0xFF, 0, -7, 0);
  fillTileMap(0, 0, 0);
  return 1;
}


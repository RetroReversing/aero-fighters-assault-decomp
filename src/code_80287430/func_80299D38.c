#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct 
{
  s32 w[7];
} Blk7;
extern Blk7 D_80324498;
extern u8 sTuningIndex;
s32 loadLevelDs(s32);
s32 loadCraftSideLevels(void);
s32 setChanRecordState(s32, s32);
s32 setChanTerraId(s32, s32);
s32 setChanEnvId(s32, s32);
s32 func_802AFFF8(void *, f32);
s32 func_8030888C(void *, s32, s32, s32, s32, s32, f32, s32);
s32 playMusicTrack(void *, s32, f32);
s32 func_802DA744(void *, s32, f32, f32, f32);
s32 fillTileMap(s32, s32, s32);
/* Stage setup: stores the vehicle pointer and initial value in stage, loads the stage's resources, picks a table value by an index byte, and initializes the vehicle and stage sub-systems. */ s32 func_80299D38(u8 *stage, void *vehicle, f32 initialValue)
{
  f32 tableValue;
  u8 *vehicleData;
  Blk7 table;
  *((void **) (stage + 0x14)) = vehicle;
  *((s32 *) (stage + 0x24)) = 4;
  *((f32 *) (stage + 0x18)) = initialValue;
  *((f32 *) (stage + 0x1C)) = 0.0f;
  loadLevelDs(0x36);
  loadLevelDs(0x2F);
  loadLevelDs(0x38);
  loadLevelDs(0x17);
  loadCraftSideLevels();
  loadLevelDs(0x27);
  loadLevelDs(0x11);
  loadLevelDs(0x13);
  loadLevelDs(0x15);
  loadLevelDs(0x3F);
  loadLevelDs(0x23);
  setChanRecordState(0, 3);
  setChanTerraId(0, *((s32 *) (stage + 0x24)));
  vehicleData = *((u8 **) (stage + 0x14));
  *((s32 *) (vehicleData + 0x7168)) = 5;
  setChanEnvId(0, 5);
  func_802AFFF8(*((void **) (stage + 0x14)), 3600.0f);
  vehicleData = *((u8 **) (stage + 0x14));
  *((s8 *) (vehicleData + 0x716C)) = 1;
  vehicleData = *((u8 **) (stage + 0x14));
  *((s8 *) (vehicleData + 0x716D)) = 0x64;
  func_8030888C(stage, 0, 0, 0, 0xFF, 0, -7.0f, 0);
  *((f32 *) (((0, *((u8 **) (stage + 0x14)))) + 0x7160)) = 8.0f;
  table = D_80324498;
  tableValue = *((f32 *) (((u8 *) (&table)) + (sTuningIndex * 4)));
  playMusicTrack(*((u8 **) (stage + 0x14)) + 0x6B8, 0xA, tableValue);
  func_802DA744(stage + 0x4004, 0xA, 1504.86f, 2350.03f, 65.0f);
  fillTileMap(0, 0, 0);
  return 1;
}


#include "decompdecomp_sync_012f82423897b01ea5e3.h"
#line 1 "func.c"
typedef struct { s32 w[7]; } Blk7;
extern Blk7 D_8032A674;
extern u8 sTuningIndex;

s32 setChanRecordState();
s32 setChanEnvId();
s32 setChanTerraId();
s32 loadLevelDs();
s32 func_802AFFF8();
s32 playMusicTrack(void *, s32, f32);
s32 func_8030888C(void *, s32, s32, s32, s32, s32, f32, s32);
s32 fillTileMap();
s32 loadCraftSideLevels();

/* Stage sub-state setup, the same shape as initStageState: stores the vehicle and initial value, loads the stage's resources, and picks a table value by an index byte. */ s32 func_80303D4C(u8 *stage, void *vehicle, f32 initialValue) {
    f32 tableValue;
    u8 *vehicleData;
    Blk7 table;
    *((void **)(stage + 0x14)) = vehicle;
    *((s32 *)(stage + 0x24)) = 0x10;
    *((s8 *)(stage + 0x1404)) = 0;
    *((f32 *)(stage + 0x18)) = initialValue;
    *((f32 *)(stage + 0x1C)) = 0.0f;
    loadLevelDs(0x51);
    loadLevelDs(0x36);
    loadCraftSideLevels();
    loadLevelDs(0x15);
    loadLevelDs(0x13);
    loadLevelDs(0x11);
    loadLevelDs(0x3F);
    loadLevelDs(0x23);
    loadLevelDs(0x27);
    setChanRecordState(0, 3);
    setChanTerraId(0, *((s32 *)(stage + 0x24)));
    vehicleData = *((u8 **)(stage + 0x14));
    *((s32 *)(vehicleData + 0x7168)) = 0xD;
    setChanEnvId(0, 0xD);
    func_802AFFF8(*((void **)(stage + 0x14)), 0x43AA0000);
    vehicleData = *((u8 **)(stage + 0x14));
    *((s8 *)(vehicleData + 0x716C)) = 1;
    vehicleData = *((u8 **)(stage + 0x14));
    *((s8 *)(vehicleData + 0x716D)) = 0x32;
    func_8030888C(stage, 0, 0, 0, 0xFF, 0, -7.0f, 0);
    *((f32 *)(((0, *((u8 **)(stage + 0x14)))) + 0x7160)) = 3.0f;
    table = D_8032A674;
    tableValue = *((f32 *)(((u8 *)(&table)) + (sTuningIndex * 4)));
    playMusicTrack(*((u8 **)(stage + 0x14)) + 0x6B8, 0x11, tableValue);
    fillTileMap(0, 0, 0);
    return 1;
}

